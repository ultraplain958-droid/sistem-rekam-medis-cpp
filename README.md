# Sistem Rekam Medis Rumah Sakit (C++)

Aplikasi konsol berbasis C++ untuk mengelola data rekam medis pasien secara terstruktur dengan penyimpanan otomatis ke file teks (`data_pasien.txt`).

## Fitur Utama
- **Tambah Data Pasien**: Menyimpan Nomor RM (validasi unik), Nama, Umur, Jenis Kelamin, dan Diagnosis hingga kapasitas 100 pasien.
- **Tampilkan Data Pasien**: Menampilkan seluruh daftar rekam medis yang tersimpan.
- **Pencarian Data (Linear Search)**: Mencari pasien berdasarkan Nomor RM atau Nama lengkap.
- **Pengurutan Data (Bubble Sort)**: Mengurutkan data secara menaik (*ascending*) berdasarkan Nama, Umur, atau Nomor RM.
- **Hapus Data Pasien**: Menghapus data berdasarkan Nomor RM menggunakan pergeseran indeks array.
- **Penyimpanan Otomatis**: Data otomatis dimuat saat program dijalankan dan disimpan ulang ke `data_pasien.txt` setiap kali terjadi perubahan.

## Struktur Penyimpanan File
Data disimpan di `data_pasien.txt` dengan pemisah karakter pipa (`|`):
```text
101|Budi Santoso|34|Laki-laki|Demam Berdarah
102|Siti Aminah|28|Perempuan|Influenza
