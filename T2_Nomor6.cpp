#include <iostream>
using namespace std;
int main() {
    int pilihan, baris;
 cout << "PROGRAM FLOYD'S TRIANGLE oleh Gary 555305\n==========================";
    cout << "\n1. Segitiga standar (4 baris)\n";
    cout << "2. Segitiga custom\n";
    cout << "Pilih opsi (1/2): ";
    cin >> pilihan;
    if (pilihan == 1) {
        baris = 4;
    } else if (pilihan == 2) {
        cout << "Masukkan jumlah baris: ";
        cin >> baris;
        if (baris <= 0) {
            cout << "Jumlah baris harus lebih dari 0!\n";
            return 0;
        }
    } else {
        cout << "Pilihan tidak valid!\n";
        return 0;
    }
    // Buat array 2D statis (maksimal 20 baris)
    const int MAX_BARIS = 20;
    int matrix[MAX_BARIS][MAX_BARIS] = {0};
    // Isi array dengan angka Floyd
    int angka = 1;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j <= i; j++) {
            matrix[i][j] = angka++;
        }
    }
    // Tampilkan hasil
    cout << "\nFloyd's Triangle dengan " << baris << " baris:\n";
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j <= i; j++) {
            // Format output agar rapi
            if (matrix[i][j] < 10) {
                cout << " " << matrix[i][j] << " ";
            } else {
                cout << matrix[i][j] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}
