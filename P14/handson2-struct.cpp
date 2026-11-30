// Hands-on 2 (Menengah): Array of Struct Mahasiswa
// Sub-CPMK 14.1, CPMK0607
//
// Definisikan struct Mahasiswa { string nama; string nim; double ipk; }.
// Baca n mahasiswa ke array of struct. Tampilkan tabel, mahasiswa dengan
// IPK tertinggi, dan banyak mahasiswa dengan IPK >= 3.5.
// Masukan uji: 4  Rani 126140001 3.72  Budi 126140002 3.10
//                 Siti 126140003 3.88  Andi 126140004 3.50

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
