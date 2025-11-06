#include<iostream>
using namespace std;

void contohRekursiBerisiko(int n) {
cout << "Nilai n: " << n << endl;
if (n == 0) {
cout << "Selesai" << endl;
}else
contohRekursiBerisiko(n - 2);
}

int main() {
   int n = 10;
cout << "Memulai rekursi :" << endl;
contohRekursiBerisiko(n);
system ("pause");
return 0;
}

/*
Fungsi contohRekursiBerisiko() pada dasarnya sudah memiliki kondisi dasar (if (n == 0)), sehingga rekursinya akan berhenti ketika nilai n mencapai nol. Namun, infinite recursion (rekursi tak berujung) dapat terjadi jika kondisi dasar tidak pernah terpenuhi.
Misalnya, jika fungsi ditulis seperti ini:

void contohRekursiBerisiko(int n) {
    cout << "Nilai n: " << n << endl;
    contohRekursiBerisiko(n - 1);  // tanpa kondisi dasar
}


atau jika pengurangannya tidak menuju kondisi dasar yang benar, seperti:

void contohRekursiBerisiko(int n) {
    cout << "Nilai n: " << n << endl;
    if (n == 0)
        cout << "Selesai" << endl;
    else
        contohRekursiBerisiko(n + 1); // malah bertambah, tidak pernah mencapai 0
*/

/*
5.5. Pengamatan Hasil

Jika kamu menjalankan fungsi tanpa kondisi dasar yang benar, maka:

Program akan mencetak nilai n terus menerus tanpa berhenti.

Setelah beberapa waktu, program akan berhenti secara tiba-tiba atau menampilkan pesan kesalahan seperti “Segmentation fault” atau “Stack overflow”, tergantung pada sistem operasi.
Hal ini terjadi karena setiap pemanggilan fungsi rekursif menyimpan data sementara di memori stack. Tanpa penghentian, stack akan penuh, dan program tidak dapat melanjutkan eksekusi.

5.6. Diskusi: Pentingnya Kondisi Dasar dalam Rekursi

Kondisi dasar (base case) adalah syarat penghentian dalam rekursi — yaitu titik di mana fungsi berhenti memanggil dirinya sendiri. Tanpa kondisi dasar yang benar, fungsi akan terus berjalan tanpa akhir dan menyebabkan program crash karena kehabisan memori stack.

Kondisi dasar sangat penting karena berfungsi sebagai batas logis dari proses rekursi dan memastikan algoritma tidak masuk ke infinite recursion. Selain itu, kondisi dasar membantu program mengembalikan hasil dengan benar — misalnya, dalam perhitungan faktorial, faktorial(0) = 1 adalah kondisi dasar yang menjadi awal perhitungan.

Dengan kata lain, rekursi tanpa kondisi dasar yang tepat sama seperti perulangan tanpa “stop”, yang tidak akan pernah selesai. Karena itu, dalam setiap fungsi rekursif, programmer harus memastikan ada syarat penghentian yang selalu bisa tercapai, dan jalur rekursi memang bergerak menuju kondisi tersebut.
 */