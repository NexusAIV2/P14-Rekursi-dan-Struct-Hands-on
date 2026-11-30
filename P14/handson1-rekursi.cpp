// Hands-on 1 (Dasar): Dua Fungsi Rekursif
// Sub-CPMK 14.1, CPMK0607
//
// Lengkapi tanpa perulangan (wajib rekursif):
//   long long pangkat(int b, int e)   // b^e; basis: e == 0 -> 1
//   int jumlahDigit(int n)            // basis: n < 10 -> n
// Uji: pangkat(2, 10), pangkat(3, 5), jumlahDigit(4096), jumlahDigit(7)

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
