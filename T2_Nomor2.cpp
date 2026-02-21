#include <iostream>
using namespace std;
int main() {
    cout << "PROGRAM DERET ARITMATIKA oleh Gary 555305" << endl;
    int pilihan;
    cout << "\nPilih jenis deret:" << endl;
    cout << "1. Deret standar (11 angka)" << endl;
    cout << "2. Deret custom" << endl;
    cout << "Masukkan pilihan (1 atau 2): ";
    cin >> pilihan;
    if (pilihan == 1) {
        // Deret standar(Persis sesuai output pada soal)
        const int n = 11;
        int deret[n];
        for (int i = 0; i < n; i++) {
            deret[i] = 3 + i * 2;
        }
        cout << "\nDeret standar: ";
        for (int i = 0; i < n; i++) {
            cout << deret[i];
            if (i < n - 1) cout << " ";
        }
        cout << endl;
    } else if (pilihan == 2) {
      // Deret custom(Pola sama namun bisa memasukan jumlah deret sesuai keinginan)
        int n;
        cout << "Masukkan jumlah deret yang diinginkan: ";
        cin >> n;
        if (n <= 0) {
            cout << "Error: Jumlah deret harus lebih dari 0!" << endl;
            return 1;
        }
        int deret[n];
        for (int i = 0; i < n; i++) {
            deret[i] = 3 + i * 2;
        }
        cout << "\nDeret custom: ";
        for (int i = 0; i < n; i++) {
            cout << deret[i];
            if (i < n - 1) cout << " ";
        }
        cout << endl;
        
    } else {
        cout << "Error: Pilihan tidak valid!" << endl;
        return 1;
    }
    return 0;
}
