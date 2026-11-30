// Hands-on 3 (Tantangan): Perbaiki Rekursi dan Struct
// Sub-CPMK 14.2, CPMK0608
//
// Keluaran yang benar:
//   5! = 120
//   fib(7) = 13
//   Total stok = 23
// Ada tiga kesalahan. Gambar pohon pemanggilan faktorial(5) dan fib(4)
// (cukup panah pemanggilan dan nilai kembalinya), perbaiki, lalu isi PENJELASAN.
//
// POHON PEMANGGILAN
//
// faktorial(5):
//   faktorial(5) -> 5 * faktorial(4) = 5 * 24 = 120
//     -> faktorial(4) -> 4 * faktorial(3) = 4 * 6 = 24
//       -> faktorial(3) -> 3 * faktorial(2) = 3 * 2 = 6
//         -> faktorial(2) -> 2 * faktorial(1) = 2 * 1 = 2
//           -> faktorial(1) -> 1 * faktorial(0) = 1 * 1 = 1
//             -> faktorial(0) -> 1 (kasus basis)
//
// fib(4):
//   fib(4) -> fib(3) + fib(2) = 2 + 1 = 3
//     |-- fib(3) -> fib(2) + fib(1) = 1 + 1 = 2
//     |     |-- fib(2) -> fib(1) + fib(0) = 1 + 0 = 1
//     |     |     |-- fib(1) -> 1 (kasus basis)
//     |     |     +-- fib(0) -> 0 (kasus basis)
//     |     +-- fib(1) -> 1 (kasus basis)
//     +-- fib(2) -> fib(1) + fib(0) = 1 + 0 = 1
//           |-- fib(1) -> 1 (kasus basis)
//           +-- fib(0) -> 0 (kasus basis)
//
// PENJELASAN
// Kesalahan 1: Pada faktorial(n), kasus basis `if (n == 0) return 0;` salah karena 0! = 1.
//              Mengembalikan 0 membuat seluruh perkalian bernilai 0; harusnya `return 1;`.
// Kesalahan 2: Pada fib(n), langkah rekursif `fib(n - 1) + fib(n - 3)` keliru karena definisi
//              Fibonacci adalah `fib(n - 1) + fib(n - 2)` (selain itu n - 3 bisa memicu
//              pemanggilan negatif seperti fib(-1) dari fib(2)).
// Kesalahan 3: Pada totalStok(b, n), akses `b[n].stok` melebihi batas array (indeks valid
//              0 sampai n - 1), sehingga memicu pembacaan di luar batas (undefined behavior);
//              harusnya `b[n - 1].stok`.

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
