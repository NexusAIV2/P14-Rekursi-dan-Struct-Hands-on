# Lembar Jawaban Latihan Pertemuan 14: Rekursi dan Struct
**Mata Kuliah:** IF25-11002 Praktikum Pemrograman (Sejajar IF25-11001 Algoritma Pemrograman)  
**Program Studi:** Teknik Informatika - Institut Teknologi Sumatera  

---

## Identitas Mahasiswa
* **Nama:** M Ikhsan Candra Putra
* **NIM:** 126140138

---

## Capaian Pembelajaran (Sub-CPMK)
* **Sub-CPMK 14.1 (CPMK0607 - Menerapkan):** Menulis fungsi rekursif dengan kasus basis dan langkah rekursif yang tepat, serta mendefinisikan `struct` dan memproses *array of struct*.
* **Sub-CPMK 14.2 (CPMK0608 - Menjelaskan):** Menelusuri pemanggilan rekursif dengan pohon pemanggilan atau tumpukan panggilan, dan menjelaskan peran kasus basis serta akses anggota `struct`.

---

## Ringkasan Konsep Dasar Rekursi & Struct

| Konsep | Rekursi Linear | Rekursi Bercabang | `struct` & *Array of Struct* |
|---|---|---|---|
| **Sintaksis / Bentuk** | Memanggil dirinya sendiri $1\times$ per langkah (`f(n - 1)`) | Memanggil dirinya sendiri $\ge 2\times$ per langkah (`f(n - 1) + f(n - 2)`) | `struct Nama { tipe field; };` diikuti `Nama arr[N];` |
| **Syarat Berhenti / Akses** | Wajib punya **kasus basis** dan langkah yang mendekati basis | Wajib punya kasus basis di tiap cabang agar pohon pemanggilan berhenti | Akses elemen dengan indeks dulu lalu titik: `arr[i].field` |
| **Kelebihan** | Definisi matematis bersih dan ringkas (mis. faktorial, pangkat) | Alami untuk masalah bercabang seperti Fibonacci dan Menara Hanoi | Mengelompokkan data beda tipe dalam satu entitas sehingga indeks tidak terpisah |
| **Catatan Penting** | Tanpa basis memicu *infinite recursion* / *stack overflow* | Nilai yang sama sering dihitung berulang jika tanpa memoization | Definisi `struct` wajib ditutup titik koma (`;`); indeks $n$ elemen adalah $0 \dots n-1$ |

---

## 1. Hands-on 1 (Dasar): Dua Fungsi Rekursif (`handson1-rekursi.cpp`)

### Deskripsi Masalah
Mengimplementasikan dua fungsi rekursif tanpa perulangan (`for`/`while`):
1. `long long pangkat(int b, int e)`: Menghitung nilai $b^e$ dengan kasus basis $e = 0 \rightarrow 1$ dan langkah rekursif $b \times \text{pangkat}(b, e - 1)$.
2. `int jumlahDigit(int n)`: Menjumlahkan seluruh digit bilangan bulat $n$ dengan kasus basis $n < 10 \rightarrow n$ dan langkah rekursif $(n \bmod 10) + \text{jumlahDigit}(n / 10)$.

Program menguji `pangkat(2, 10)`, `pangkat(3, 5)`, `jumlahDigit(4096)`, dan `jumlahDigit(7)` serta menampilkan hasilnya satu per baris.

### Kode Solusi
```cpp
#include <iostream>
using namespace std;

long long pangkat(int b, int e) {
    if (e == 0) return 1;
    return b * pangkat(b, e - 1);
}

int jumlahDigit(int n) {
    if (n < 0) n = -n;
    if (n < 10) return n;
    return (n % 10) + jumlahDigit(n / 10);
}

int main() {
    cout << "2^10 = " << pangkat(2, 10) << endl;
    cout << "3^5 = " << pangkat(3, 5) << endl;
    cout << "jumlahDigit(4096) = " << jumlahDigit(4096) << endl;
    cout << "jumlahDigit(7) = " << jumlahDigit(7) << endl;

    return 0;
}
```

### Keluaran Program
```text
2^10 = 1024
3^5 = 243
jumlahDigit(4096) = 19
jumlahDigit(7) = 7
```

---

## 2. Hands-on 2 (Menengah): Array of Struct Mahasiswa (`handson2-struct.cpp`)

### Deskripsi Masalah
Mendefinisikan `struct Mahasiswa` dengan anggota `nama` (`string`), `nim` (`string`), dan `ipk` (`double`). Program membaca $n$ data mahasiswa ke dalam *array of struct*, menampilkan seluruh data dalam bentuk tabel rapi, mencari mahasiswa dengan IPK tertinggi, dan menghitung banyaknya mahasiswa yang memiliki $\text{IPK} \ge 3.5$.

### Kode Solusi
```cpp
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    double ipk;
};

int main() {
    int n;
    if (!(cin >> n) || n <= 0) return 0;

    const int MAX_MHS = 100;
    if (n > MAX_MHS) n = MAX_MHS;
    Mahasiswa mhs[MAX_MHS];

    for (int i = 0; i < n; i++) {
        cin >> mhs[i].nama >> mhs[i].nim >> mhs[i].ipk;
    }

    cout << left << setw(15) << "Nama"
         << setw(15) << "NIM"
         << "IPK" << endl;
    cout << string(36, '-') << endl;
    cout << fixed << setprecision(2);

    int idxTertinggi = 0;
    int banyakCumlaude = 0;
    for (int i = 0; i < n; i++) {
        cout << left << setw(15) << mhs[i].nama
             << setw(15) << mhs[i].nim
             << mhs[i].ipk << endl;
        if (mhs[i].ipk > mhs[idxTertinggi].ipk) {
            idxTertinggi = i;
        }
        if (mhs[i].ipk >= 3.5) {
            banyakCumlaude++;
        }
    }

    cout << endl;
    cout << "IPK tertinggi: " << mhs[idxTertinggi].nama
         << " (" << mhs[idxTertinggi].nim << ") - "
         << mhs[idxTertinggi].ipk << endl;
    cout << "Banyak mahasiswa IPK >= 3.5: " << banyakCumlaude << endl;

    return 0;
}
```

### Keluaran Pengujian
**Masukan:**
```text
4 Rani 126140001 3.72 Budi 126140002 3.10 Siti 126140003 3.88 Andi 126140004 3.50
```
**Keluaran:**
```text
Nama           NIM            IPK
------------------------------------
Rani           126140001      3.72
Budi           126140002      3.10
Siti           126140003      3.88
Andi           126140004      3.50

IPK tertinggi: Siti (126140003) - 3.88
Banyak mahasiswa IPK >= 3.5: 3
```

---

## 3. Hands-on 3 (Tantangan): Perbaiki Rekursi dan Struct (`handson3-basis.cpp`)

### Analisis Tiga Kesalahan Program
Program awal memiliki tiga kesalahan yang menyebabkan luaran salah dan berpotensi *undefined behavior*:
1. **Kesalahan 1 (Fungsi `faktorial`) — Kasus Basis Mengembalikan `0`:**
   * *Masalah:* Baris `if (n == 0) return 0;` keliru karena definisi matematis $0! = 1$. Akibatnya setiap rantai perkalian $n \times \text{faktorial}(n - 1)$ selalu dikalikan $0$ dan menghasilkan `0`.
   * *Solusi:* Ubah kasus basis menjadi `if (n == 0) return 1;`.
2. **Kesalahan 2 (Fungsi `fib`) — Langkah Rekursif Salah (`n - 3`):**
   * *Masalah:* Baris `return fib(n - 1) + fib(n - 3);` tidak sesuai definisi deret Fibonacci ($F_n = F_{n-1} + F_{n-2}$). Selain hasilnya salah, `fib(2)` memanggil `fib(-1)` yang langsung mengembalikan `-1` dari `if (n <= 1) return n;`.
   * *Solusi:* Perbaiki langkah rekursif menjadi `return fib(n - 1) + fib(n - 2);`.
3. **Kesalahan 3 (Fungsi `totalStok`) — Akses Indeks di Luar Batas Array:**
   * *Masalah:* Untuk $n$ elemen pada array `b`, indeks yang valid adalah $0$ sampai $n - 1$. Ekspresi `b[n].stok` membaca memori di luar batas array (*out-of-bounds* / *undefined behavior*).
   * *Solusi:* Akses elemen terakhir menggunakan indeks `n - 1`: `return b[n - 1].stok + totalStok(b, n - 1);`.

### Pohon Pemanggilan (`faktorial(5)` dan `fib(4)`)

**Pohon pemanggilan `faktorial(5)`:**
```text
faktorial(5) -> 5 * faktorial(4) = 5 * 24 = 120
  -> faktorial(4) -> 4 * faktorial(3) = 4 * 6 = 24
    -> faktorial(3) -> 3 * faktorial(2) = 3 * 2 = 6
      -> faktorial(2) -> 2 * faktorial(1) = 2 * 1 = 2
        -> faktorial(1) -> 1 * faktorial(0) = 1 * 1 = 1
          -> faktorial(0) -> 1 (kasus basis)
```

**Pohon pemanggilan `fib(4)`:**
```text
fib(4) -> fib(3) + fib(2) = 2 + 1 = 3
  |-- fib(3) -> fib(2) + fib(1) = 1 + 1 = 2
  |     |-- fib(2) -> fib(1) + fib(0) = 1 + 0 = 1
  |     |     |-- fib(1) -> 1 (kasus basis)
  |     |     +-- fib(0) -> 0 (kasus basis)
  |     +-- fib(1) -> 1 (kasus basis)
  +-- fib(2) -> fib(1) + fib(0) = 1 + 0 = 1
        |-- fib(1) -> 1 (kasus basis)
        +-- fib(0) -> 0 (kasus basis)
```

### Penelusuran Eksekusi (*Trace Table*)

| Pemanggilan Fungsi | Kasus Basis / Langkah Rekursif | Penjabaran Nilai | Nilai Kembali |
|---|---|---|---|
| `faktorial(5)` | `5 * faktorial(4)` | $5 \times 4 \times 3 \times 2 \times 1 \times 1$ | **$120$** |
| `fib(7)` | `fib(6) + fib(5)` | $8 + 5$ | **$13$** |
| `totalStok(rak, 3)` | `rak[2].stok + totalStok(rak, 2)` | $10 + 8 + 5 + 0$ | **$23$** |

### Kode Solusi Lengkap
```cpp
#include <iostream>
#include <string>
using namespace std;

struct Buku {
    string judul;
    int stok;
};

int faktorial(int n) {
    if (n == 0) return 1;
    return n * faktorial(n - 1);
}

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int totalStok(Buku b[], int n) {
    if (n == 0) return 0;
    return b[n - 1].stok + totalStok(b, n - 1);
}

int main() {
    Buku rak[3] = {{"Algoritma", 5}, {"C++ Dasar", 8}, {"Struktur Data", 10}};
    cout << "5! = " << faktorial(5) << endl;
    cout << "fib(7) = " << fib(7) << endl;
    cout << "Total stok = " << totalStok(rak, 3) << endl;
    return 0;
}
```

### Keluaran Program
```text
5! = 120
fib(7) = 13
Total stok = 23
```

---

## 4. Bonus (Pengayaan): Menara Hanoi (`bonus-hanoi.cpp`)

### Deskripsi Masalah
Mengimplementasikan fungsi rekursif bercabang `void hanoi(int n, char asal, char tujuan, char bantu)` untuk memindahkan $n = 3$ cakram dari tiang `A` ke tiang `C` menggunakan tiang bantu `B`:
1. Pindahkan $n - 1$ cakram teratas dari `asal` ke `bantu` lewat `tujuan`.
2. Pindahkan cakram ke-$n$ dari `asal` ke `tujuan`, cetak langkah, dan tambahkan penghitung global `langkah`.
3. Pindahkan $n - 1$ cakram dari `bantu` ke `tujuan` lewat `asal`.

### Kode Solusi
```cpp
#include <iostream>
using namespace std;

int langkah = 0;

void hanoi(int n, char asal, char tujuan, char bantu) {
    if (n == 0) return;
    hanoi(n - 1, asal, bantu, tujuan);
    cout << "Pindah cakram " << n << " dari " << asal << " ke " << tujuan << endl;
    langkah++;
    hanoi(n - 1, bantu, tujuan, asal);
}

int main() {
    hanoi(3, 'A', 'C', 'B');
    cout << "Total langkah: " << langkah << endl;
    return 0;
}
```

### Keluaran Program
```text
Pindah cakram 1 dari A ke C
Pindah cakram 2 dari A ke B
Pindah cakram 1 dari C ke B
Pindah cakram 3 dari A ke C
Pindah cakram 1 dari B ke A
Pindah cakram 2 dari B ke C
Pindah cakram 1 dari A ke C
Total langkah: 7
```
