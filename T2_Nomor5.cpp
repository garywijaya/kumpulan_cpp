#include <iostream>
using namespace std;
void buatSegitiga(int height) {
    int width = (2 * height - 1) + (2 * height - 2);
    // Buat array 2D
    char** matrix = new char*[height];
    for (int i = 0; i < height; i++) {
        matrix[i] = new char[width];
    }
    // Inisialisasi array dengan spasi
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            matrix[i][j] = ' ';
        }
    }
    
    // Mengisi array dengan pola segitiga sama kaki
    for (int i = 0; i < height; i++) {
        int jumlahBintang = 2 * i + 1;
        int spasiKiri = (width - (2 * jumlahBintang - 1)) / 2;
        // Mengisi bintang dengan spasi di antaranya
        for (int j = 0; j < jumlahBintang; j++) {
            int posisi = spasiKiri + j * 2;
            matrix[i][posisi] = '*';
        }
    }
    cout << "Segitiga sama kaki dengan tinggi " << height << ":\n";
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            cout << matrix[i][j];
        }
        cout << endl;
    }
    for (int i = 0; i < height; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main() {
    int pilihan, tinggi;
 cout << "PROGRAM SEGITIGA SAMA KAKI oleh Gary 555305\n==========================";
    cout << "\n1. Segitiga standar (4 baris)\n";
    cout << "2. Segitiga custom\n";
    cout << "Pilih opsi (1/2): ";
    cin >> pilihan;
    switch(pilihan) {
        case 1:
            buatSegitiga(4);
            break;
        case 2:
            cout << "Masukkan tinggi segitiga: ";
            cin >> tinggi;
            if (tinggi > 0) {
                buatSegitiga(tinggi);
            } else {
                cout << "Tinggi harus lebih dari 0!\n";
            }
            break;
        default:
            cout << "Pilihan tidak valid!\n";
    }
    return 0;
}
