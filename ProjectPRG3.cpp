#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

const int MAX = 100;

struct Pasien {
int noRM;
string nama;
int umur;
string jenisKelamin;
string diagnosis;
};

Pasien dataPasien[MAX];
int jumlahPasien = 0;

// ==========================================
// FUNGSI MENYIMPAN DATA KE FILE
// ==========================================
void simpanData() {
ofstream file("data_pasien.txt");

if (!file.is_open()) {
    cout << "Gagal menyimpan data!\n";
    return;
}

for (int i = 0; i < jumlahPasien; i++) {
    file << dataPasien[i].noRM << "|"
         << dataPasien[i].nama << "|"
         << dataPasien[i].umur << "|"
         << dataPasien[i].jenisKelamin << "|"
         << dataPasien[i].diagnosis << endl;
}

file.close();

}

// ==========================================
// FUNGSI MEMBACA DATA DARI FILE
// ==========================================
void bacaData() {
ifstream file("data_pasien.txt");

if (!file.is_open()) {
    return;
}

jumlahPasien = 0;

while (jumlahPasien < MAX &&
       file >> dataPasien[jumlahPasien].noRM) {

    file.ignore(numeric_limits<streamsize>::max(), '|');

    getline(file, dataPasien[jumlahPasien].nama, '|');

    file >> dataPasien[jumlahPasien].umur;
    file.ignore(numeric_limits<streamsize>::max(), '|');

    getline(file, dataPasien[jumlahPasien].jenisKelamin, '|');

    getline(file, dataPasien[jumlahPasien].diagnosis);

    jumlahPasien++;
}

file.close();

}

// ==========================================
// FUNGSI MENAMBAHKAN DATA PASIEN
// ==========================================
void tambahPasien() {
if (jumlahPasien >= MAX) {
cout << "Data pasien sudah penuh!\n";
return;
}

int noRM;

cout << "\n=== TAMBAH DATA PASIEN ===\n";

cout << "Nomor Rekam Medis : ";
cin >> noRM;

for (int i = 0; i < jumlahPasien; i++) {
    if (dataPasien[i].noRM == noRM) {
        cout << "Nomor RM sudah digunakan!\n";
        return;
    }
}

dataPasien[jumlahPasien].noRM = noRM;

cin.ignore(numeric_limits<streamsize>::max(), '\n');

cout << "Nama Pasien       : ";
getline(cin, dataPasien[jumlahPasien].nama);

cout << "Umur              : ";
cin >> dataPasien[jumlahPasien].umur;

cin.ignore(numeric_limits<streamsize>::max(), '\n');

cout << "Jenis Kelamin     : ";
getline(cin, dataPasien[jumlahPasien].jenisKelamin);

cout << "Diagnosis         : ";
getline(cin, dataPasien[jumlahPasien].diagnosis);

jumlahPasien++;

simpanData();

cout << "\nData pasien berhasil ditambahkan dan disimpan!\n";

}

// ==========================================
// FUNGSI MENAMPILKAN DATA PASIEN
// ==========================================
void tampilkanPasien() {
cout << "\n=== DATA REKAM MEDIS PASIEN ===\n";

if (jumlahPasien == 0) {
    cout << "Belum ada data pasien.\n";
    return;
}

for (int i = 0; i < jumlahPasien; i++) {
    cout << "\nNomor RM     : " << dataPasien[i].noRM;
    cout << "\nNama         : " << dataPasien[i].nama;
    cout << "\nUmur         : " << dataPasien[i].umur;
    cout << "\nJenis Kelamin: " << dataPasien[i].jenisKelamin;
    cout << "\nDiagnosis    : " << dataPasien[i].diagnosis;
    cout << "\n--------------------------------\n";
}

}

// ==========================================
// SEARCHING BERDASARKAN NOMOR RM
// ==========================================
void cariNomorRM() {
int cari;
bool ditemukan = false;

cout << "\nMasukkan Nomor RM: ";
cin >> cari;

for (int i = 0; i < jumlahPasien; i++) {
    if (dataPasien[i].noRM == cari) {
        cout << "\nData pasien ditemukan!\n";
        cout << "Nomor RM : " << dataPasien[i].noRM << endl;
        cout << "Nama     : " << dataPasien[i].nama << endl;
        cout << "Umur     : " << dataPasien[i].umur << endl;
        cout << "Kelamin  : " << dataPasien[i].jenisKelamin << endl;
        cout << "Diagnosis: " << dataPasien[i].diagnosis << endl;

        ditemukan = true;
        break;
    }
}

if (!ditemukan) {
    cout << "Pasien tidak ditemukan.\n";
}

}

// ==========================================
// SEARCHING BERDASARKAN NAMA
// ==========================================
void cariNama() {
string cari;
bool ditemukan = false;

cin.ignore(numeric_limits<streamsize>::max(), '\n');

cout << "\nMasukkan Nama Pasien: ";
getline(cin, cari);

for (int i = 0; i < jumlahPasien; i++) {
    if (dataPasien[i].nama == cari) {
        cout << "\nPasien ditemukan!\n";
        cout << "Nomor RM : " << dataPasien[i].noRM << endl;
        cout << "Nama     : " << dataPasien[i].nama << endl;
        cout << "Umur     : " << dataPasien[i].umur << endl;
        cout << "Kelamin  : " << dataPasien[i].jenisKelamin << endl;
        cout << "Diagnosis: " << dataPasien[i].diagnosis << endl;

        ditemukan = true;
    }
}

if (!ditemukan) {
    cout << "Pasien tidak ditemukan.\n";
}

}

// ==========================================
// SORTING BERDASARKAN NAMA
// ==========================================
void sortingNama() {
for (int i = 0; i < jumlahPasien - 1; i++) {
for (int j = 0; j < jumlahPasien - i - 1; j++) {
if (dataPasien[j].nama > dataPasien[j + 1].nama) {
swap(dataPasien[j], dataPasien[j + 1]);
}
}
}

simpanData();

cout << "\nData berhasil diurutkan berdasarkan nama!\n";
tampilkanPasien();

}

// ==========================================
// SORTING BERDASARKAN UMUR
// ==========================================
void sortingUmur() {
for (int i = 0; i < jumlahPasien - 1; i++) {
for (int j = 0; j < jumlahPasien - i - 1; j++) {
if (dataPasien[j].umur > dataPasien[j + 1].umur) {
swap(dataPasien[j], dataPasien[j + 1]);
}
}
}

simpanData();

cout << "\nData berhasil diurutkan berdasarkan umur!\n";
tampilkanPasien();

}

// ==========================================
// SORTING BERDASARKAN NOMOR RM
// ==========================================
void sortingRM() {
for (int i = 0; i < jumlahPasien - 1; i++) {
for (int j = 0; j < jumlahPasien - i - 1; j++) {
if (dataPasien[j].noRM > dataPasien[j + 1].noRM) {
swap(dataPasien[j], dataPasien[j + 1]);
}
}
}

simpanData();

cout << "\nData berhasil diurutkan berdasarkan nomor RM!\n";
tampilkanPasien();

}

// ==========================================
// FUNGSI MENGHAPUS DATA PASIEN
// ==========================================
void hapusPasien() {
int cari;
bool ditemukan = false;

cout << "\nMasukkan Nomor RM yang akan dihapus: ";
cin >> cari;

for (int i = 0; i < jumlahPasien; i++) {
    if (dataPasien[i].noRM == cari) {

        for (int j = i; j < jumlahPasien - 1; j++) {
            dataPasien[j] = dataPasien[j + 1];
        }

        jumlahPasien--;

        simpanData();

        ditemukan = true;

        cout << "Data pasien berhasil dihapus!\n";
        break;
    }
}

if (!ditemukan) {
    cout << "Pasien tidak ditemukan.\n";
}

}

// ==========================================
// PROGRAM UTAMA
// ==========================================
int main() {
int pilihan;

// Membaca data ketika program dijalankan
bacaData();

cout << "====================================\n";
cout << "   SISTEM REKAM MEDIS RUMAH SAKIT\n";
cout << "====================================\n";
cout << "Data pasien berhasil dimuat: "
     << jumlahPasien << " pasien.\n";

do {
    cout << "\n====================================\n";
    cout << "             MENU UTAMA\n";
    cout << "====================================\n";
    cout << "1. Tambah Data Pasien\n";
    cout << "2. Tampilkan Data Pasien\n";
    cout << "3. Cari Pasien berdasarkan Nomor RM\n";
    cout << "4. Cari Pasien berdasarkan Nama\n";
    cout << "5. Urutkan berdasarkan Nama\n";
    cout << "6. Urutkan berdasarkan Umur\n";
    cout << "7. Urutkan berdasarkan Nomor RM\n";
    cout << "8. Hapus Data Pasien\n";
    cout << "0. Keluar\n";
    cout << "====================================\n";
    cout << "Pilih menu: ";

    if (!(cin >> pilihan)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input harus berupa angka!\n";
        continue;
    }

    switch (pilihan) {
        case 1:
            tambahPasien();
            break;

        case 2:
            tampilkanPasien();
            break;

        case 3:
            cariNomorRM();
            break;

        case 4:
            cariNama();
            break;

        case 5:
            sortingNama();
            break;

        case 6:
            sortingUmur();
            break;

        case 7:
            sortingRM();
            break;

        case 8:
            hapusPasien();
            break;

        case 0:
            cout << "\nProgram selesai.\n";
            cout << "Data pasien tetap tersimpan di file.\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
    }

} while (pilihan != 0);

return 0;

}