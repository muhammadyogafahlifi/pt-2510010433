# Rancangan Top-Down: Program Kasir Kedai Kopi

Nama / NPM: Muhammad Yoga Fahlifi / 2510010433  
Tema: Kasir Kedai Kopi

## 1. Masalah dan pengguna

Program Kasir Kedai Kopi dibuat untuk membantu proses penjualan di kedai kopi. Program ini digunakan oleh kasir untuk melihat daftar menu, melayani pembeli, mencetak struk pembayaran, dan melihat rekap penjualan. Program dianggap selesai ketika kasir memilih menu keluar setelah selesai melakukan transaksi.

## 2. Data yang disimpan

Data menu disimpan dalam satu `struct` bernama `Menu`, kemudian dimasukkan ke dalam larik `daftar[MAKS]` dengan jumlah data yang digunakan disimpan pada variabel `jumlah`.

| Ruang struct | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
| `namaMenu` | `string` | Nama makanan atau minuman | Tidak |
| `harga` | `int` | Harga setiap menu | Tidak |
| `stok` | `int` | Jumlah stok menu | Ya |
| `terjual` | `int` | Jumlah menu yang sudah terjual | Ya |

Format satu baris di berkas teks (rencana Pertemuan 16):

```text
namaMenu|harga|stok|terjual
```

Contoh:

```text
Kopi Susu|15000|20|0
```

## 3. Bagan hierarki

```text
main
├── bacaBulat
├── tampilkanMenu
├── layaniPembeli
│   ├── bacaBulat
│   └── tampilkanMenu
├── cetakRekap
│   └── hitungPendapatan
├── tampilkanTerlaris
├── muatDaftar          (Pertemuan 16)
└── simpanDaftar        (Pertemuan 16)
```

## 4. Tabel fungsi

| Fungsi | Tugas | Parameter (const?) | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main()` | Menampilkan menu utama dan mengatur jalannya program. | - | `int` | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca bilangan bulat sampai input sesuai rentang. | `const string&`, `int`, `int` | `int` | 1 |
| `tampilkanMenu(daftar, jumlah)` | Menampilkan daftar menu beserta harga dan stok. | `const Menu[]`, `int` | `void` | 2 |
| `layaniPembeli(daftar, jumlah)` | Memproses pesanan, menghitung pembayaran, dan mencetak struk. | `Menu[]`, `int` | `void` | 2 |
| `cetakRekap(daftar, jumlah)` | Menampilkan jumlah penjualan dan total pendapatan. | `const Menu[]`, `int` | `void` | 2 |
| `hitungPendapatan(daftar, jumlah)` | Menghitung total pendapatan dari seluruh menu yang terjual. | `const Menu[]`, `int` | `long long` | 2 |
| `tampilkanTerlaris(daftar, jumlah)` | Menampilkan menu dengan jumlah penjualan terbanyak. | `const Menu[]`, `int` | `void` | 2 |
| `muatDaftar(daftar, jumlah)` | Membaca data menu dari berkas teks saat program dimulai. | `Menu[]`, `int&` | `void` | 3 |
| `simpanDaftar(daftar, jumlah)` | Menyimpan data menu ke berkas teks saat program selesai. | `const Menu[]`, `int` | `void` | 3 |

Catatan: Fungsi `muatDaftar` dan `simpanDaftar` masih berupa rencana Pertemuan 16 dan belum ada dalam kode saat ini.

## 5. Rencana tahap

1. Tahap 1 (Pertemuan 15, kerangka): Membuat `main` dengan menu utama menggunakan `do-while` dan `switch`. Semua fungsi dibuat terlebih dahulu sebagai kerangka agar setiap pilihan menu dapat dipanggil.
2. Tahap 2 (Pertemuan 15, fitur inti): Melengkapi fungsi `tampilkanMenu`, `layaniPembeli`, `cetakRekap`, `hitungPendapatan`, dan `tampilkanTerlaris`. Program dapat menampilkan menu, memproses pesanan, mencetak struk, dan menghitung hasil penjualan.
3. Tahap 3 (Pertemuan 16): Menambahkan fungsi `muatDaftar` dan `simpanDaftar` agar data menu dapat dibaca dan disimpan melalui berkas teks. Menambahkan satu fitur tambahan sesuai ketentuan tugas.

## 6. Uji yang direncanakan

- Jalan normal: Memilih menu, memesan kopi, memasukkan jumlah pesanan, dan memastikan struk serta rekap penjualan tampil dengan benar.
- Masukan salah tipe: Memasukkan huruf ketika program meminta angka. Program harus meminta input ulang.
- Batas: Menguji stok habis, jumlah pesanan melebihi stok, dan kondisi belum ada menu yang terjual.
- Berkas: Setelah fitur penyimpanan dibuat, menutup program lalu membukanya kembali untuk memastikan data menu dan penjualan masih tersimpan.
