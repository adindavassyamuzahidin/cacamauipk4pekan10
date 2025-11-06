/*
Menghitung Pangkat Bilangan Secara Rekursif
*/

#include <iostream>
using namespace std;

// Fungsi rekursif untuk menghitung pangkat
long long pangkatRekursif(int x, int y) {
    if (y == 0)               // basis rekursi
        return 1;
    else                      // langkah rekursif
        return x * pangkatRekursif(x, y - 1);
}

int main() {
    int x, y;
    cout << "Masukkan nilai basis (x): ";
    cin >> x;
    cout << "Masukkan nilai eksponen (y): ";
    cin >> y;

    cout << x << "^" << y << " = " << pangkatRekursif(x, y) << endl;
    system ("pause");
    return 0;
}

/*
Hasil pengamatan menunjukkan bahwa fungsi rekursif pangkat bekerja baik untuk eksponen kecil (misalnya y < 1000).
Namun, untuk nilai eksponen besar, rekursi menjadi tidak efisien karena jumlah pemanggilan fungsi meningkat secara linear (O(y)) dan dapat menyebabkan stack overflow.
Selain itu, hasil perhitungan dapat melampaui batas tipe data int atau long long, sehingga menimbulkan overflow numerik.
Oleh karena itu, metode ini hanya efektif untuk eksponen kecil.
Untuk eksponen besar, disarankan menggunakan metode iteratif atau pangkat cepat (divide and conquer).
*/
