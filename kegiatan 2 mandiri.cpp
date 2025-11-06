//ini kegiatan 2 tapi versi sendiri
#include<iostream>
#include<fstream>
using namespace std;
//fungsi baca data
int bacaData(int data[], int jumlah){
    ifstream inputFile ("angka.txt");
    if (!inputFile){
        cerr << "File tidak terdeteksi/tidak ada." << endl;
        return -1;
    }
    int value = 0;
    int count = 0;
    while(inputFile >> value && jumlah > count){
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
    // arr[n-1] nilai yang diberikan jika benar dan maxSubarray adalah nilai yang diberikan jika salah
//? itu kaya if..else


int main() {
const int x = 100;
int data [x];
int A = bacaData (data, x);
int maks = maksimumRekursif (data, A);
//int n = sizeof(arr) / sizeof(arr[0]);
if (A == 0) {
        cout << "Tidak ada data yang dibaca atau file tidak ditemukan." << endl;
        system ("pause");
        return 0;
    }
    cout << "Data terbaca: " << A << " elemen." << endl;
    for (int i = 0; i < A; ++i) cout << data[i] << " ";
    cout << endl;
cout << "Nilai maksimum dalam array: " << maks << endl;
system ("pause");
return 0;
}