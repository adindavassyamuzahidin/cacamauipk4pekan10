/*
3.1. Buat fungsi rekursif fibonacci(int n) untuk menghitung bilangan Fibonacci ke-n,
dengan menerapkan fungsi sesuai model matematika yang disajikan.

3.2. Diskusikan efisiensi solusi ini dan batas rekursi yang mungkin terjadi pada input
besar.
*/
#include <iostream>
using namespace std;

int fibonacci (int x){
    if(x == 0) return 0;
    else if (x == 1) return 1;
    else return fibonacci (x - 1) + fibonacci (x - 2);
}

int main(){
    char ulang;
    do {
        int n;
        cout << "mau cek fibonacci di suku ke berapa? : ";
        cin >> n;
        cout << "fibonacci disuku ke-" << n << " : " << fibonacci(n) << endl;
        system ("pause");
        cout << "ulg gk ? y/t :";
        cin >> ulang;
    }
    while (ulang =='y'||ulang=='Y');

    return 0;
}
