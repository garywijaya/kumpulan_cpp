#include <iostream>
using namespace std;
int main() {
    cout << "PROGRAM DERET MENURUN oleh Gary 555305" << endl;    
    int pilihan;
    cout << "\nPilih jenis deret:" << endl;
    cout << "1. Deret standar (3 2 1 0 -1 -2 -3)" << endl;
    cout << "2. Deret custom" << endl;
    cout << "Masukkan pilihan (1 atau 2): ";
    cin >> pilihan;
    if (pilihan == 1) {
        // Deret standar - 7 angka
        const int n = 7;
        int deret[n];
        
        for (int i = 0; i < n; i++) {
            deret[i] = 3 - i;
        }
        cout << "Deret standar: ";
        for (int i = 0; i < n; i++) {
            cout << deret[i];
            if (i < n - 1) cout << " ";
        }
        cout << endl;
    } else if (pilihan == 2) {
        // Deret custom - hanya input jumlah angka
        int n;
        cout << "Masukkan jumlah angka yang diperlukan: ";
        cin >> n;
        
        if (n <= 0) {
            cout << "Error: Jumlah angka harus lebih dari 0!" << endl;
            return 1;
        }
        int deret[n];
        // Isi array dengan deret menurun dimulai dari 3
        for (int i = 0; i < n; i++) {
            deret[i] = 3 - i;
        }
        cout << "Deret custom: ";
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
