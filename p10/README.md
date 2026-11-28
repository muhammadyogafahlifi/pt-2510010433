# Tugas 10 – Larik (SiNilai v0.8)

## Isi berkas
- `sinilai_v08.cpp`: program SiNilai v0.8 yang sudah melengkapi enam fungsi baru berparameter larik.
- `README.md`: petunjuk kompilasi, menjalankan program, dan deklarasi penggunaan AI.

## Fitur program
Program menyimpan data mahasiswa dalam empat larik sejajar: nama, NPM, nilai akhir, dan huruf mutu. Nilai akhir dihitung dari komponen kehadiran, mingguan, UTS, dan UAS dengan bobot yang sudah ditentukan di dalam kode.

Enam fungsi yang dilengkapi:
1. `rerataKelas()` menghitung rata-rata nilai akhir.
2. `hitungLulus()` menghitung mahasiswa dengan nilai akhir minimal 60.
3. `indeksTertinggi()` mencari indeks nilai tertinggi dari bagian larik yang ditentukan.
4. `urutkanMenurun()` mengurutkan nilai dari tertinggi ke terendah. Nama, NPM, dan huruf mutu ikut ditukar agar data setiap mahasiswa tetap sesuai.
5. `cetakPeringkat()` menampilkan daftar peringkat kelas.
6. `hitungSebaran()` menghitung jumlah huruf mutu A sampai E dengan bantuan `perbaruiPenghitung()`.

## Cara kompilasi dan menjalankan

### Windows (MinGW g++)
Buka terminal pada folder yang berisi `sinilai_v08.cpp`, lalu jalankan:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic sinilai_v08.cpp -o sinilai
```

Kemudian jalankan:

```bash
./sinilai
```

Di Windows Command Prompt, gunakan:

```bash
sinilai.exe
```

Masukkan jumlah mahasiswa (1 sampai 50), kemudian isi nama, NPM, kehadiran, nilai mingguan, UTS, dan UAS sesuai prompt program.

## Pemeriksaan
- Kompilasi menggunakan `-Wall -Wextra -pedantic` untuk memeriksa warning.
- Uji program menggunakan data contoh dari `contoh_masukan.txt` dengan memeriksa urutan peringkat, jumlah lulus, rata-rata kelas, nilai tertinggi, dan sebaran huruf mutu.
- Pastikan empat larik tetap sejajar setelah proses pengurutan.

## Deklarasi AI

Alat:ChatGPT (OpenAI).
Prompt: Tolong periksa program C++ SiNilai ini. Lengkapi bagian yang masih kosong dan pastikan proses penghitungan serta pengurutan nilai mahasiswa berjalan sesuai ketentuan tugas.
