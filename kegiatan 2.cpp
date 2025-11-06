//Buat fungsi rekursif maksimumRekursif(int arr[], int n) untuk mencari nilai maksimum dalam array.
#include<iostream>
#include<fstream>
using namespace std;
//fungsi baca data
int bacaData(int data[], int jumlahData){
    //const int jumlahData = 100; ini salah ya, karena udah di declare di baris sebelumnya
    //Data data[jumlahData]; ini salah karena bakal ngerusak arrayyang diawal
    ifstream inputFile("angka_input.txt");
    if (!inputFile) {
        cerr << "Tidak dapat membuka file!" << endl;
        return -1; // ini bukan return 1 ya, kalau error tu pakai -1 atau 0. better -1
    }
    int value;
    int count = 0;
    while (inputFile >> value && count < jumlahData) {
        data[count] = value;
        count++;
    }
    inputFile.close();
    return count;
}

int maksimumRekursif(int arr[], int n) {
    if (n == 1) return arr[0];
    int maxSubarray = maksimumRekursif(arr, n - 1);
    return (arr[n - 1] > maxSubarray) ? arr[n - 1] : maxSubarray;
}

int main() {
    const int MAX = 100;
    int data[MAX];
    int x = bacaData (data, MAX);
    if (x == 0) {
        cout << "Tidak ada data yang dibaca atau file tidak ditemukan." << endl;
        system ("pause");
        return 0;
    }
    cout << "Data terbaca: " << x << " elemen." << endl;
    for (int i = 0; i < x; ++i) cout << data[i] << " ";
    cout << endl;

    // panggil fungsi maksimumRekursif(arr, n) setelah ini
    int maks = maksimumRekursif(data, x);
    cout << "Nilai maksimum dalam array: " << maks << endl;
    system ("pause");
    return 0;
}