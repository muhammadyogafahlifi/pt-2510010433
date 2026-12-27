#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int MAKS = 20;

struct Menu {
    string namaMenu;
    int harga;
    int stok;
    int terjual;
};

int bacaBulat(const string& label, int bawah, int atas);
void tampilkanMenu(const Menu daftar[], int jumlah);
void layaniPembeli(Menu daftar[], int jumlah);
void cetakRekap(const Menu daftar[], int jumlah);
void tampilkanTerlaris(const Menu daftar[], int jumlah);
long long hitungPendapatan(const Menu daftar[], int jumlah);

int main() {
    Menu daftar[MAKS] = {
        {"Kopi Hitam", 12000, 20, 0},
        {"Es Kopi Susu", 18000, 20, 0},
        {"Cappuccino", 20000, 15, 0},
        {"Cafe Latte", 22000, 15, 0},
        {"Americano", 16000, 15, 0}
    };
    const int jumlah = 5;

    int pilihan = 0;
    do {
        cout << "\n====================================\n";
        cout << "       KASIR KEDAI KOPI\n";
        cout << "====================================\n";
        cout << "1. Lihat daftar menu\n";
        cout << "2. Layani pembeli\n";
        cout << "3. Rekap penjualan\n";
        cout << "4. Menu paling laris\n";
        cout << "0. Keluar\n";

        pilihan = bacaBulat("Pilih menu", 0, 4);

        switch (pilihan) {
            case 1:
                tampilkanMenu(daftar, jumlah);
                break;
            case 2:
                layaniPembeli(daftar, jumlah);
                break;
            case 3:
                cetakRekap(daftar, jumlah);
                break;
            case 4:
                tampilkanTerlaris(daftar, jumlah);
                break;
            case 0:
                cout << "Program selesai. Terima kasih.\n";
                break;
            default:
                break;
        }
    } while (pilihan != 0);

    return 0;
}

int bacaBulat(const string& label, int bawah, int atas) {
    // TODO 1: ulangi terus sampai input valid
    //   - tampilkan label beserta rentang (bawah-atas)
    //   - baca bilangan bulat dengan cin
    //   - jika bukan angka, pulihkan dengan cin.clear()
    //   - buang sisa input dengan cin.ignore()
    //   - kembalikan nilai jika berada dalam rentang
    return bawah;  // sementara: program langsung keluar sebelum TODO 1 diisi
}

void tampilkanMenu(const Menu daftar[], int jumlah) {
    // TODO 2: cetak judul dan kepala tabel (No, Nama Menu, Harga, Stok)
    // TODO 3: cetak setiap menu dengan perulangan, rapikan dengan setw
}

void layaniPembeli(Menu daftar[], int jumlah) {
    // TODO 4: tampilkan menu, lalu minta nomor menu (ingat indeks mulai dari 0)
    // TODO 5: jika stok habis, beri pesan lalu return
    // TODO 6: minta jumlah pesanan (maksimal sebanyak stok)
    // TODO 7: hitung total, kurangi stok, tambah terjual
    // TODO 8: cetak struk pembelian
}

long long hitungPendapatan(const Menu daftar[], int jumlah) {
    // TODO 9: jumlahkan harga x terjual dari semua menu
    return 0;
}

void cetakRekap(const Menu daftar[], int jumlah) {
    // TODO 10: hitung total gelas yang terjual
    // TODO 11: cetak jumlah jenis menu, jumlah terjual, dan pendapatan
}

void tampilkanTerlaris(const Menu daftar[], int jumlah) {
    // TODO 12: jika data kosong, beri pesan lalu return
    // TODO 13: cari indeks menu dengan terjual paling besar
    // TODO 14: jika belum ada yang terjual, beri pesan;
    //          jika ada, cetak nama menu dan jumlah terjualnya
}