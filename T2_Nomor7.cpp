#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    // Inisialisasi random seed
    srand(time(0));
    // Daftar kata rahasia 
    string kataRahasia[] = {"komputer", "pemrograman", "algoritma", "data", "memori", "teknologi"};
    int jumlahKata = 6;
    // Pilih kata secara acak
    int indeksKata = rand() % jumlahKata; // Sekarang memilih secara acak
    string kata = kataRahasia[indeksKata];
    int panjangKata = kata.length();
    string tebakan(panjangKata, '_'); 
    int kesalahan = 0;
    const int MAX_KESALAHAN = 6;
    string hurufTebakan = ""; // Menyimpan semua huruf yang sudah ditebak
    cout << "PERMAINAN TEBAK KATA oleh Gary 555305" << endl;
    cout << "==========================\nTebak kata berikut dengan menebak huruf per huruf!\nClue: Semua kata yang anda akan tebak berhubungan dengan jurusan ini, yaitu Teknologi Informasi!\n" << endl;
    cout << "Kesalahan maksimal: " << MAX_KESALAHAN << endl << endl;
    // Game loop
    while (kesalahan < MAX_KESALAHAN && tebakan != kata) {
        // Tampilkan status saat ini
        cout << "Kata: ";
        for (int i = 0; i < panjangKata; i++) {
            cout << tebakan[i] << " ";
        }
        cout << endl;
        cout << "Kesalahan: " << kesalahan << "/" << MAX_KESALAHAN << endl;
        cout << "Huruf yang sudah ditebak: " << (hurufTebakan.empty() ? "-" : hurufTebakan) << endl;
        // Input huruf tebakan
        char huruf;
        cout << "Masukkan huruf: ";
        cin >> huruf;
        huruf = tolower(huruf); // Konversi ke huruf kecil
        // Cek apakah huruf sudah pernah ditebak
        if (hurufTebakan.find(huruf) != string::npos) {
            cout << "Anda sudah menebak huruf '" << huruf << "' sebelumnya! Cari huruf lainnya" << endl << endl;
            continue;
        }
        // Tambahkan ke daftar huruf yang sudah ditebak
        hurufTebakan += huruf;
        hurufTebakan += " ";
        // Cek apakah huruf ada dalam kata rahasia
        bool ditemukan = false;
        for (int i = 0; i < panjangKata; i++) {
            if (kata[i] == huruf) {
                tebakan[i] = huruf; // Ganti underscore dengan huruf yang benar
                ditemukan = true;
            }
        }
        // Berikan feedback
        if (ditemukan) {
            cout << "Benar! Huruf '" << huruf << "' ada dalam kata." << endl;
        } else {
            kesalahan++;
            cout << "Salah! Huruf '" << huruf << "' tidak ada dalam kata." << endl;
            // Bonus visual hangman
            cout << "   +---+" << endl;
            cout << "   |   |" << endl;
            cout << "   |   " << (kesalahan > 0 ? "O" : " ") << endl;
            cout << "   |  " << (kesalahan > 2 ? "/" : " ") 
                 << (kesalahan > 1 ? "|" : " ") 
                 << (kesalahan > 3 ? "\\" : " ") << endl;
            cout << "   |  " << (kesalahan > 4 ? "/" : " ") 
                 << " " << (kesalahan > 5 ? "\\" : " ") << endl;
            cout << "  =======" << endl;
        }
        cout << endl;
    }
    // Tampilkan hasil akhir
    cout << "========================================" << endl;
    if (tebakan == kata) {
        cout << "SELAMAT! ANDA MENANG!" << endl;
        cout << "Kata yang benar: " << kata << endl;
    } else {
        cout << "Yah! Batas Maksimal Kesalahan Sudah Habis! PERMAINAN BERAKHIR!!!" << endl;
        cout << "Kata yang benar: " << kata << endl;
    }
    // Statistik permainan
    cout << "========================================" << endl;
    cout << "STATISTIK PERMAINAN:" << endl;
    cout << "- Kesalahan: " << kesalahan << "/" << MAX_KESALAHAN << endl;
    cout << "- Huruf yang ditebak: " << hurufTebakan << endl;
    cout << "- Akurasi: " << (panjangKata - (tebakan.find('_') != string::npos ? panjangKata - tebakan.find('_') : 0)) 
         << "/" << panjangKata << " huruf" << endl;
    return 0;
}


