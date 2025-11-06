#include <iostream>
using namespace std;

// ✅ Versi aman (rekursi berhenti dengan benar)
void contohRekursiAman(int n) {
    cout << "Nilai n: " << n << endl;
    if (n == 0) {
        cout << "Selesai (rekursi berhenti dengan benar)" << endl;
    } else {
        contohRekursiAman(n - 2); // berkurang menuju 0
    }
}

// ⚠️ Versi berisiko (tanpa kondisi dasar — bisa infinite recursion)
void contohRekursiBerisiko(int n) {
    cout << "Nilai n: " << n << endl;
    // tidak ada if (n == 0) → tidak ada penghentian!
    contohRekursiBerisiko(n + 1); // malah bertambah terus
}

int main() {
    int pilih;
    cout << "=== Contoh Rekursi Aman dan Berisiko ===" << endl;
    cout << "1. Jalankan versi aman" << endl;
    cout << "2. Jalankan versi berisiko (hati-hati!)" << endl;
    cout << "Pilih (1/2): ";
    cin >> pilih;

    if (pilih == 1) {
        contohRekursiAman(10);
    } else if (pilih == 2) {
        cout << "Peringatan: Ini bisa menyebabkan infinite recursion!" << endl;
        contohRekursiBerisiko(1); // akan crash jika dijalankan terlalu lama
    } else {
        cout << "Pilihan tidak valid." << endl;
    }
    system ("pause");
    return 0;
}
