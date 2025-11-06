#include<iostream>
using namespace std;

double faktorial(double n) {
    if (n <= 1) return 1;
    return n * faktorial(n - 1);
}

int main() {
double angka;
    cout << "Masukkan angka untuk faktorial: ";
    cin >> angka;
    cout << "Faktorial dari " << angka << " adalah " << faktorial(angka) << endl;
    system ("pause");
    return 0;
}