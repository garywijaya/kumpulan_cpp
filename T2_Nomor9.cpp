#include <iostream>
#include <string>
using namespace std;
// Deklarasi struct dengan 4 member bertipe data berbeda
struct DataMahasiswa {
    string nama;      // string
    int semester;         // int
    double ipk;       // double
    bool aktif;       // bool
};
int main() {
    // Mengisi 5 data mahasiswa
    DataMahasiswa mahasiswa[5] = {
        {"Rerir Pratama", 1, 3.75, true},
        {"Varka Santoso", 3, 3.25, true},
        {"Columbina Asri", 5, 3.91, true},
        {"Nicole Reeyn", 11, 2.95, false},
        {"Flins Wijaya", 9, 3.45, true}
    };
    // Menampilkan 5 data mahasiswa
    cout << "DATA MAHASISWA TEKNOLOGI INFORMASI DTETI UGM 2025" << endl;
    cout << "===============================================" << endl;
    cout << "No.  Nama           Umur  IPK    Status" << endl;
    cout << "-----------------------------------------------" << endl;
    for (int i = 0; i < 5; i++) {
        cout << i+1 << ".   " << mahasiswa[i].nama;
        // Format output agar rapi
        if (mahasiswa[i].nama.length() < 12) cout << "\t";
        cout << "\t" << mahasiswa[i].semester;
        cout << "\t" << mahasiswa[i].ipk;
        cout << "\t" << (mahasiswa[i].aktif ? "Aktif" : "Non-Aktif") << endl;
    }
    cout << "===============================================" << endl;
    // Mencetak ukuran struct dan masing-masing member
    cout << "\nUKURAN MEMORY" << endl;
    cout << "===============================================" << endl;
    cout << "Ukuran struct DataMahasiswa: " << sizeof(DataMahasiswa) << " byte" << endl;
    cout << "Ukuran member 'nama' (string): " << sizeof(string) << " byte" << endl;
    cout << "Ukuran member 'umur' (int): " << sizeof(int) << " byte" << endl;
    cout << "Ukuran member 'ipk' (double): " << sizeof(double) << " byte" << endl;
    cout << "Ukuran member 'aktif' (bool): " << sizeof(bool) << " byte" << endl;
    return 0;
}
