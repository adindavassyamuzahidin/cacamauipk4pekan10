//1.2
#include<iostream>
using namespace std;

int faktorial(int n) {
    if (n <= 1) return 1;
    return n * faktorial(n - 1);
}

int main() {
int angka;
    cout << "Masukkan angka untuk faktorial: ";
    cin >> angka;
    cout << "Faktorial dari " << angka << " adalah " << faktorial(angka) << endl;
    system ("pause");
    return 0;
}

//1.3
//1.3. Diskusikan hasil dan amati jika ada batas input yang menyebabkan kesalahan.
/*
Hasil akan sesuai dengan perhitungan jika n yang dimauskkan maksimal adalah 13
Hal ini berkaitan dengan batas tipe data int.
Jika n yang dimasukkan 14 atau lebih, maka outputnya adalah angka sampah atau random.
Contoh, n = 14, seharusnya outputnya 6.227.020.800, tetapi yang keluar adalah 1278945280.

Jika data diganti tipenya jadi double, bisa dilihat di file coba1. Bisa sampai 20, 30, tapi dilakukan pembulatan.
*/