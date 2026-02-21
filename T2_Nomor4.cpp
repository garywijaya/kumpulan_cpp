#include <iostream>
using namespace std;
int main() {
    const double g = 9.8;
    double v0;
    
    cout << "Masukkan kecepatan awal (v0) dalam m/s: ";
    cin >> v0;
    // Validasi input kecepatan awal
    if (v0 <= 0) {
        cout << "Kecepatan awal harus positif." << endl;
        return 1;
    }
    double interval;
    int pilihan;
    cout << "\nPilih interval waktu:" << endl;
    cout << "1. Standar (3 detik)" << endl;
    cout << "2. Custom (input nilai sendiri)" << endl;
    cout << "Pilihan (1/2): ";
    cin >> pilihan;
    if (pilihan == 1) {
        interval = 3.0;
    } else if (pilihan == 2) {
        cout << "Masukkan interval waktu (detik): ";
        cin >> interval;
        // Validasi input interval
        if (interval <= 0) {
            cout << "Interval waktu harus positif." << endl;
            return 1;
        }
    } else {
        cout << "Pilihan tidak valid." << endl;
        return 1;
    }
    // Hitung parameter fisika
    double waktu_naik = v0 / g;
    double ketinggian_maks = (v0 * v0) / (2 * g);
    double waktu_total = 2 * waktu_naik;
    // Hitung jumlah iterasi
    int n = (int)(waktu_total / interval) + 2;
       // Batasi maksimum iterasi untuk menghindari array terlalu besar
    const int MAX_ITERASI = 100;
    if (n > MAX_ITERASI) {
        n = MAX_ITERASI;
        cout << "\nPeringatan: Jumlah iterasi dibatasi hingga " << MAX_ITERASI << " untuk menghindari output yang terlalu panjang." << endl;
    }
    int iterasi[n];
    double waktu[n];
    double posisi[n];
    int count = 0;
    for (double t = 0; count < n && t <= waktu_total + interval; t += interval) {
        double h = v0 * t - 0.5 * g * t * t;
        // Jika posisi di bawah tanah, set ke 0
        if (h < 0) h = 0;
        iterasi[count] = count + 1;
        waktu[count] = t;
        posisi[count] = h;
        count++;
    }
    // Cetak hasil
    cout << "\nSIMULASI GERAK VERTIKAL" << endl;
    cout << "======================" << endl;
    cout << "Kecepatan awal: " << v0 << " m/s" << endl;
    cout << "Interval waktu: " << interval << " detik" << endl;
    cout << "\nIterasi   Waktu(s)   Posisi(m)" << endl;
    cout << "-------------------------------" << endl;
    
    for (int i = 0; i < count; i++) {
        // Format output
        if (iterasi[i] < 10) {
            cout << "   " << iterasi[i] << "        ";
        } else {
            cout << "  " << iterasi[i] << "        ";
        }
        
        if (waktu[i] < 10) cout << " ";
        cout << waktu[i] << "        ";
        if (posisi[i] < 10) cout << " ";
        cout << posisi[i] << endl;
    }
    // Informasi tambahan
    cout << "\nInformasi Tambahan:" << endl;
    cout << "Waktu untuk mencapai titik tertinggi: " << waktu_naik << " detik" << endl;
    cout << "Ketinggian maksimum: " << ketinggian_maks << " meter" << endl;
    cout << "Waktu total hingga kembali ke tanah: " << waktu_total << " detik" << endl;
    return 0;
}
