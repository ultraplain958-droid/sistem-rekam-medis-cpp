# Sistem Rekam Medis Rumah Sakit (C++)

Proyek aplikasi konsol berbasis C++ untuk mengelola data rekam medis pasien secara terstruktur dengan penyimpanan otomatis ke file teks lokal (`data_pasien.txt`).

## Anggota Kelompok

| No | Nama | NIM |
| :---: | :--- | :--- |
| 1 | Deswita Anggraini | 26/583861/PA/24515 |
| 2 | Daniel Pradita | 26/588470/PA/24813 |
| 3 | M. Adib Albertini | 26/586827/PA/24716 |
| 4 | Rifqi Gardana | 26/586621/PA/24698 |
| 5 | Raditya Pranawa Faigan | 26/585001/PA/24568 |
| 6 | Reiner Satrio Adi Saputro | 26/580904/PA/24348 |

- **Mata Kuliah / Kelas:** [Pemrograman PRG3]
- **Dosen Pengampu:** [Dr. Lukman Heryawan, S.T., M.T]

## Konsep & Struktur Data yang Diterapkan
- **Struct (`Pasien`):** Menyimpan 5 atribut pasien (`noRM`, `nama`, `umur`, `jenisKelamin`, `diagnosis`).
- **Array Statis:** Menampung maksimal `100` data pasien (`dataPasien[MAX]`) di memori.
- **Pencarian (Linear Search):** Pencarian berdasarkan Nomor RM (unik) dan Nama lengkap pasien.
- **Pengurutan (Bubble Sort):** Pengurutan data secara menaik (*ascending*) berdasarkan Nama, Umur, dan Nomor RM.
- **Penghapusan Data:** Menghapus elemen array berdasarkan Nomor RM dengan teknik pergeseran indeks (*shifting*).
- **File Handling (`<fstream>`):** Otomatis memuat data saat program dibuka (`bacaData`) dan menyimpan setiap perubahan ke `data_pasien.txt` (`simpanData`).
- **Validasi Input:** Mencegah duplikasi Nomor RM serta menangani kesalahan input non-angka pada menu utama menggunakan `cin.clear()` dan `cin.ignore()`.

## Daftar Menu Program
1. Tambah Data Pasien
2. Tampilkan Data Pasien
3. Cari Pasien berdasarkan Nomor RM
4. Cari Pasien berdasarkan Nama
5. Urutkan berdasarkan Nama
6. Urutkan berdasarkan Umur
7. Urutkan berdasarkan Nomor RM
8. Hapus Data Pasien
0. Keluar

## Struktur Penyimpanan File
Data disimpan secara otomatis pada file `data_pasien.txt` dengan pemisah karakter pipa (`|`):

```text
101|Budi Santoso|34|Laki-laki|Demam Berdarah
102|Siti Aminah|28|Perempuan|Influenza
```

## Cara Menjalankan Program

### 1. Kompilasi
Pastikan kompiler C++ (`g++`) sudah terpasang, lalu jalankan perintah berikut di terminal:

```bash
g++ "Project PRG3.cpp" -o rekam_medis
```

### 2. Eksekusi
- **Windows:**
  ```bash
  rekam_medis.exe
  ```
- **Linux / macOS:**
  ```bash
  ./rekam_medis
  ```

## Library yang Digunakan
- `<iostream>` — Input/output konsol
- `<fstream>` — Pembacaan dan penulisan file `data_pasien.txt`
- `<string>` — Pengolahan data teks
- `<limits>` — Pembersihan buffer input dan validasi angka
