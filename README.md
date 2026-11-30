# 📚 P14: Rekursi dan Struct (Hands-on)

Solusi latihan Pertemuan 14 mata kuliah **IF25-11002 Praktikum Pemrograman** (Teknik Informatika, Institut Teknologi Sumatera), disusun mengikuti format repositori [C-Learn](https://github.com/Snzy09/C-Learn).

## 📁 Struktur Repositori

```text
.
├── P14/
│   ├── answer.md               # Lembar jawaban lengkap, analisis, pohon pemanggilan, & keluaran
│   ├── handson1-rekursi.cpp    # Fungsi rekursif pangkat & jumlahDigit
│   ├── handson2-struct.cpp     # Struct Mahasiswa, array of struct, nilai maksimum, & filter IPK
│   ├── handson3-basis.cpp      # Perbaikan 3 bug rekursi & struct beserta penjelasan
│   └── bonus-hanoi.cpp         # Menara Hanoi 3 cakram (rekursi bercabang)
├── input/
│   └── handson2-struct.txt     # Data uji untuk handson2-struct.cpp
└── README.md
```

## ⚙️ Kompilasi dan Pengujian

```bash
g++ -std=c++17 -Wall -Werror P14/handson1-rekursi.cpp -o /tmp/handson1 && /tmp/handson1
g++ -std=c++17 -Wall -Werror P14/handson2-struct.cpp -o /tmp/handson2 && /tmp/handson2 < input/handson2-struct.txt
g++ -std=c++17 -Wall -Werror P14/handson3-basis.cpp -o /tmp/handson3 && /tmp/handson3
g++ -std=c++17 -Wall -Werror P14/bonus-hanoi.cpp -o /tmp/bonus && /tmp/bonus
```
