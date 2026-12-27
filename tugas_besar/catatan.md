# Catatan Singkat Tugas Besar: Program Kasir Kedai Kopi

Nama / NPM: Muhammad Yoga Fahlifi / 2510010433
Tema: Kasir Kedai Kopi
Berkas: `kasir_kedai_kopi.cpp`, `menu_kedai.txt`
Tautan GitHub (folder tugas_besar): (isi tautan GitHub)
Tautan video demo (YouTube, tidak publik): (isi tautan video)
Nomor kartu tantangan: (isi sesuai kartu yang didapat)

## 1. Apa yang dikerjakan program

Program ini dibuat untuk membantu kasir kedai kopi dalam mengelola transaksi penjualan. Fitur yang sudah dibuat yaitu menampilkan daftar menu, melayani pesanan pembeli, mencetak struk, melihat rekap pendapatan, dan mengetahui menu yang paling banyak terjual.

## 2. Cara kerja singkat

- Data: struct `Menu` dengan ruang `namaMenu`, `harga`, `stok`, dan `terjual`, disimpan dalam larik `daftar[MAKS]` dengan jumlah terpakai `jumlah`.
- Alur: program menampilkan menu utama secara berulang sampai pengguna memilih angka 0 untuk keluar. Data menu pada versi sekarang masih diisi langsung di dalam program.
- Fungsi inti (Pertemuan 15): `tampilkanMenu`, `layaniPembeli`, `cetakRekap`, `hitungPendapatan`, dan `tampilkanTerlaris`.
- Fitur tambahan (Pertemuan 16): penyimpanan dan pembacaan data melalui berkas teks serta satu fitur tambahan masih perlu dikerjakan.

## 3. Yang berubah dari Pertemuan 15 ke Pertemuan 16

Pada Pertemuan 15, program dibuat untuk menjalankan fitur utama kasir, mulai dari melihat menu sampai menghitung hasil penjualan. Untuk Pertemuan 16, rencananya program akan ditambahkan fitur membaca dan menyimpan data menggunakan berkas teks supaya data tidak hilang ketika program ditutup. Fitur tersebut belum selesai pada versi kode saat ini.

## 4. Uji yang dilakukan dan hasilnya

| Uji | Masukan | Hasil yang diharapkan | Hasil sebenarnya |
|---|---|---|---|
| Jalan normal | Memilih menu dan melakukan pesanan | Struk dan rekap tampil dengan benar | Perlu diuji |
| Salah tipe | `abc` pada input angka | Input ditolak dan diminta ulang | Perlu diuji |
| Batas | Memesan melebihi stok | Pesanan ditolak | Perlu diuji |
| Berkas | Tutup lalu buka lagi | Data tetap tersimpan | Belum diuji karena fitur berkas belum dibuat |

## 5. Yang belum selesai atau masih salah

Untuk saat ini program masih belum lengkap karena fitur menyimpan dan membaca data dari file .txt belum dibuat. Selain itu, masih ada fitur tambahan yang perlu dikerjakan untuk Pertemuan 16. Program juga masih perlu dicoba lagi supaya tidak ada kesalahan saat digunakan.

## 6. Deklarasi penggunaan AI

Label AI : 0 
Saya tidak memakai AI untuk tugas ini.