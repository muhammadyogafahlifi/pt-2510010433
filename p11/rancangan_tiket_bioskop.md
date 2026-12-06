# Rancangan Top-Down: Sistem Pemesanan Tiket Bioskop

Contoh rancangan yang sudah terisi, mengikuti Format Rancangan Top-Down (03_Modul). Rancangan ini
ditulis SEBELUM tiket_bioskop_tahap1.cpp dibuat; kode hanya mengikuti apa yang sudah diputuskan di sini.

## 1. Masalah dan pengguna

Petugas bioskop menggunakan program terminal untuk melihat denah kursi, memesan kursi untuk pelanggan, membatalkan pesanan, dan melihat pendapatan tiket. Setiap kursi hanya boleh dipesan satu kali. Program digunakan oleh satu petugas pada satu komputer.

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu kursi)

| Data | Tipe | Keterangan | Berubah? |
|---|---|---|---|
| `nomorKursi[MAKS_KURSI]` | `int` | Nomor kursi 1 sampai 20 | Tidak |
| `terisi[MAKS_KURSI]` | `bool` | Status kursi sudah dipesan atau belum | Ya |
| `namaPemesan[MAKS_KURSI]` | `string` | Nama orang yang memesan kursi | Ya |
| `jumlahKursi` | `int` | Jumlah kursi yang tersedia, yaitu 20 | Tidak |
| `HARGA_TIKET` | `const int` | Harga satu tiket, Rp35.000 | Tidak |

## 3. Bagan hierarki

```text
main
 |- bacaBulat
 |- tampilkanDenah
 |- pesanTiket
 |    |- tampilkanDenah
 |    |- bacaBulat
 |    |- cariIndeksKursi
 |    |- cetakStruk
 |- batalkanTiket
 |    |- tampilkanDenah
 |    |- bacaBulat
 |    |- cariIndeksKursi
 |- cetakPendapatan
      |- hitungPendapatan
```

## 4. Tabel fungsi

| Fungsi | Tugas | Parameter | Kembalian | Tahap |
|---|---|---|---|---|
| `main()` | Menampilkan menu utama dan memanggil fungsi sesuai pilihan | Larik kursi dan jumlah kursi | `int` | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca angka dalam rentang yang ditentukan | Label dan batas angka | `int` | 2 |
| `tampilkanDenah(nomorKursi, terisi, jumlah)` | Menampilkan nomor dan status seluruh kursi | Larik nomor dan status (`const` untuk nomor) | `void` | 2 |
| `pesanTiket(nomorKursi, terisi, namaPemesan, jumlah)` | Menyimpan pemesanan satu kursi yang masih kosong | Nomor (`const`), status, nama, jumlah | `void` | 3 |
| `batalkanTiket(nomorKursi, terisi, namaPemesan, jumlah)` | Menghapus pesanan dari kursi yang sudah terisi | Nomor (`const`), status, nama, jumlah | `void` | 3 |
| `cetakPendapatan(terisi, jumlah)` | Menampilkan jumlah tiket terjual dan pendapatan | Status kursi (`const`) dan jumlah | `void` | 2 |
| `cariIndeksKursi(nomorKursi, jumlah, nomor)` | Mencari posisi larik berdasarkan nomor kursi | Nomor kursi (`const`), jumlah, nomor dicari | `int` indeks atau -1 | 2 |
| `hitungPendapatan(terisi, jumlah)` | Menghitung pendapatan berdasarkan kursi terisi | Status kursi (`const`) dan jumlah | `int` | 2 |
| `cetakStruk(nomorKursi, nama, harga)` | Mencetak bukti pemesanan tiket | Nomor kursi, nama, harga | `void` | 3 |

## 5. Rencana tahap
1. Tahap 1 – Kerangka:** Membuat `main`, larik, menu berulang, prototipe, dan stub seluruh fungsi.
2. Tahap 2 – Fungsi dasar:** Merinci pembacaan angka, denah kursi, pencarian kursi, rekap, dan perhitungan pendapatan.
3. Tahap 3 – Fungsi transaksi:** Merinci pemesanan, pembatalan, dan pencetakan struk sampai seluruh menu berjalan.

## 6.  Uji yang direncanakan
- Memesan kursi nomor 3 atas nama Andi; kursi 3 berubah menjadi terisi dan struk tercetak.
- Mencoba memesan kursi nomor 3 lagi; program menolak karena kursi sudah terisi.
- Membatalkan kursi nomor 3; status kursi kembali kosong dan pendapatan berkurang.
- Memasukkan huruf ketika diminta nomor menu atau kursi; program meminta input angka yang benar.
