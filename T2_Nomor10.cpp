#include <iostream>
#include <cstring>
using namespace std;
// Deklarasi union murni dengan 4 member bertipe data berbeda
union DataMahasiswa {
    char nama[20];    // char array
    int semester;     // int
    double ipk;       // double
    bool aktif;       // bool
};
int main() {
    // Array of union untuk menyimpan 5 data mahasiswa
    DataMahasiswa mahasiswa_nama[5];
    DataMahasiswa mahasiswa_semester[5];
    DataMahasiswa mahasiswa_ipk[5];
    DataMahasiswa mahasiswa_aktif[5];
    // Mengisi data nama
    strcpy(mahasiswa_nama[0].nama, "Rerir Pratama");
    strcpy(mahasiswa_nama[1].nama, "Varka Santoso");
    strcpy(mahasiswa_nama[2].nama, "Columbina Asri");
    strcpy(mahasiswa_nama[3].nama, "Nicole Reeyn");
    strcpy(mahasiswa_nama[4].nama, "Flins Wijaya");
    // Mengisi data semester
    mahasiswa_semester[0].semester = 1;
    mahasiswa_semester[1].semester = 3;
    mahasiswa_semester[2].semester = 5;
    mahasiswa_semester[3].semester = 11;
    mahasiswa_semester[4].semester = 9;
    // Mengisi data IPK
    mahasiswa_ipk[0].ipk = 3.75;
    mahasiswa_ipk[1].ipk = 3.25;
    mahasiswa_ipk[2].ipk = 3.91;
    mahasiswa_ipk[3].ipk = 2.95;
    mahasiswa_ipk[4].ipk = 3.45;
    // Mengisi data status aktif
    mahasiswa_aktif[0].aktif = true;
    mahasiswa_aktif[1].aktif = true;
    mahasiswa_aktif[2].aktif = true;
    mahasiswa_aktif[3].aktif = false;
    mahasiswa_aktif[4].aktif = true;
    // Menampilkan 5 data mahasiswa
    cout << "DATA MAHASISWA TEKNOLOGI INFORMASI DTETI UGM 2025" << endl;
    cout << "===============================================" << endl;
    cout << "No.  Nama           Semester  IPK    Status" << endl;
    cout << "-----------------------------------------------" << endl;
    for (int i = 0; i < 5; i++) {
        cout << i+1 << ".   " << mahasiswa_nama[i].nama;
        // Format output agar rapi
        if (strlen(mahasiswa_nama[i].nama) < 12) cout << "\t";
        cout << "\t" << mahasiswa_semester[i].semester;
        cout << "\t" << mahasiswa_ipk[i].ipk;
        cout << "\t" << (mahasiswa_aktif[i].aktif ? "Aktif" : "Non-Aktif") << endl;
    }
    cout << "===============================================" << endl;
    // Mencetak ukuran union dan masing-masing member
    cout << "\nUKURAN MEMORY UNION" << endl;
    cout << "===============================================" << endl;
    cout << "Ukuran union DataMahasiswa: " << sizeof(DataMahasiswa) << " byte" << endl;
    cout << "Ukuran member 'nama' (char[20]): " << sizeof(char[20]) << " byte" << endl;
    cout << "Ukuran member 'semester' (int): " << sizeof(int) << " byte" << endl;
    cout << "Ukuran member 'ipk' (double): " << sizeof(double) << " byte" << endl;
    cout << "Ukuran member 'aktif' (bool): " << sizeof(bool) << " byte" << endl;
    // Demonstrasi konsep union memory sharing sebagai informasi tambahan
    cout << "\nDEMONSTRASI KONSEP UNION - MEMORY SHARING" << endl;
    cout << "===============================================" << endl;
    DataMahasiswa demo;
    cout << "Alamat memory union: " << &demo << endl;
    cout << "Alamat member 'nama': " << &demo.nama << endl;
    cout << "Alamat member 'semester': " << &demo.semester << endl;
    cout << "Alamat member 'ipk': " << &demo.ipk << endl;
    cout << "Alamat member 'aktif': " << &demo.aktif << endl;
    
    cout << "\nSemua member memiliki alamat memory yang SAMA (memory sharing)" << endl;
    return 0;
}
