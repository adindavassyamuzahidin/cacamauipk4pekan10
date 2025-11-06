#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n == 0) return 0;          // basis 1
    else if (n == 1) return 1;     // basis 2
    else return fibonacci(n - 1) + fibonacci(n - 2); // rekursif
}

int main() {
    char ulang;
    do {
    int n;
    cout << "Masukkan nilai n: ";
    cin >> n;

    cout << "Fibonacci ke-" << n << " adalah: " << fibonacci(n) << endl;
    cout << "mau cek lagi? (y/t)";
    cin >> ulang;
    system ("pause");
    }
    while (ulang == 'y' || ulang == 'Y');

    return 0;
}
