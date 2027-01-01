#include <cstdlib>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

const int MAKS = 20;
const string BERKAS = "menu.txt";

struct Menu {
    string namaMenu;
    int harga;
    int stok;
    int terjual;
};

int bacaBulat(const string& label, int bawah, int atas);
string bacaTeks(const string& label);
void tampilkanMenu(const Menu daftar[], int jumlah);
void layaniPembeli(Menu daftar[], int jumlah);
void cetakRekap(const Menu daftar[], int jumlah);
void tampilkanTerlaris(const Menu daftar[], int jumlah);
long long hitungPendapatan(const Menu daftar[], int jumlah);
void tambahMenu(Menu daftar[], int& jumlah);
int muatDaftar(Menu daftar[], bool& utuh);
bool simpanDaftar(const Menu daftar[], int jumlah);

int main() {
    Menu daftar[MAKS];
    bool utuh = true;
    int jumlah = muatDaftar(daftar, utuh);

    int pilihan = 0;
    do {
        cout << "\n====================================\n";
        cout << "       KASIR KEDAI KOPI\n";
        cout << "====================================\n";
        cout << "1. Lihat daftar menu\n";
        cout << "2. Layani pembeli\n";
        cout << "3. Rekap penjualan\n";
        cout << "4. Menu paling laris\n";
        cout << "5. Tambah menu baru\n";
        cout << "0. Simpan dan keluar\n";

        pilihan = bacaBulat("Pilih menu", 0, 5);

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
            case 5:
                tambahMenu(daftar, jumlah);
                break;
            case 0:
                if (!utuh) {
                    cout << "Tidak disimpan agar isi " << BERKAS << " tidak hilang.\n";
                } else if (simpanDaftar(daftar, jumlah)) {
                    cout << "Data tersimpan. Terima kasih.\n";
                } else {
                    cout << "Gagal menyimpan data.\n";
                }
                break;
            default:
                break;
        }
    } while (pilihan != 0);

    return 0;
}

int bacaBulat(const string& label, int bawah, int atas) {
    int nilai = 0;

    while (true) {
        cout << label << " (" << bawah << "-" << atas << "): ";
        string baris;
        if (!getline(cin, baris)) {
            cout << "\nMasukan berakhir. Program ditutup tanpa menyimpan.\n";
            exit(0);
        }

        istringstream masukan(baris);
        char sisa;
        if (masukan >> nilai && !(masukan >> sisa) && nilai >= bawah && nilai <= atas) {
            return nilai;
        }
        cout << "Input tidak valid. Silakan coba lagi.\n";
    }
}

string bacaTeks(const string& label) {
    while (true) {
        cout << label << " (maks. 20 karakter): ";
        string teks;
        if (!getline(cin, teks)) {
            cout << "\nMasukan berakhir. Program ditutup tanpa menyimpan.\n";
            exit(0);
        }

        const size_t awal = teks.find_first_not_of(" \t\r");
        if (awal != string::npos) {
            const size_t akhir = teks.find_last_not_of(" \t\r");
            teks = teks.substr(awal, akhir - awal + 1);
            if (teks.length() <= 20) {
                return teks;
            }
        }
        cout << "Nama tidak boleh kosong atau terlalu panjang.\n";
    }
}

void tampilkanMenu(const Menu daftar[], int jumlah) {
    cout << "\nDAFTAR MENU KEDAI KOPI\n";
    cout << left << setw(5) << "No"
         << setw(22) << "Nama Menu"
         << right << setw(12) << "Harga"
         << setw(10) << "Stok" << '\n';
    cout << string(49, '-') << '\n';

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1
             << setw(22) << daftar[i].namaMenu
             << right << setw(12) << daftar[i].harga
             << setw(10) << daftar[i].stok << '\n';
    }
}

void layaniPembeli(Menu daftar[], int jumlah) {
    if (jumlah <= 0) {
        cout << "Belum ada data menu.\n";
        return;
    }
    tampilkanMenu(daftar, jumlah);

    const int nomor = bacaBulat("Pilih nomor menu", 1, jumlah) - 1;
    if (daftar[nomor].stok <= 0) {
        cout << "Maaf, stok " << daftar[nomor].namaMenu << " sedang habis.\n";
        return;
    }

    const int banyak = bacaBulat("Jumlah pesanan", 1, daftar[nomor].stok);
    const long long total = static_cast<long long>(daftar[nomor].harga) * banyak;

    daftar[nomor].stok -= banyak;
    daftar[nomor].terjual += banyak;

    cout << "\n========== STRUK PEMBELIAN ==========\n";
    cout << "Nama menu : " << daftar[nomor].namaMenu << '\n';
    cout << "Harga     : Rp" << daftar[nomor].harga << '\n';
    cout << "Jumlah    : " << banyak << '\n';
    cout << "------------------------------------\n";
    cout << "Total     : Rp" << total << '\n';
    cout << "====================================\n";
    cout << "Terima kasih sudah membeli.\n";
}

long long hitungPendapatan(const Menu daftar[], int jumlah) {
    long long total = 0;
    for (int i = 0; i < jumlah; i++) {
        total += static_cast<long long>(daftar[i].harga) * daftar[i].terjual;
    }
    return total;
}

void cetakRekap(const Menu daftar[], int jumlah) {
    int totalTerjual = 0;
    for (int i = 0; i < jumlah; i++) {
        totalTerjual += daftar[i].terjual;
    }

    cout << "\n========== REKAP PENJUALAN ==========\n";
    cout << "Jumlah jenis menu : " << jumlah << '\n';
    cout << "Jumlah terjual    : " << totalTerjual << " gelas\n";
    cout << "Pendapatan        : Rp" << hitungPendapatan(daftar, jumlah) << '\n';
    cout << "====================================\n";
}

void tampilkanTerlaris(const Menu daftar[], int jumlah) {
    if (jumlah <= 0) {
        cout << "Belum ada data menu.\n";
        return;
    }

    int indeksTerlaris = 0;
    for (int i = 1; i < jumlah; i++) {
        if (daftar[i].terjual > daftar[indeksTerlaris].terjual) {
            indeksTerlaris = i;
        }
    }

    if (daftar[indeksTerlaris].terjual == 0) {
        cout << "Belum ada menu yang terjual.\n";
    } else {
        cout << "\nMenu paling laris: " << daftar[indeksTerlaris].namaMenu << '\n';
        cout << "Jumlah terjual   : " << daftar[indeksTerlaris].terjual << " gelas\n";
    }
}

void tambahMenu(Menu daftar[], int& jumlah) {
    if (jumlah >= MAKS) {
        cout << "Daftar menu penuh (maksimal " << MAKS << ").\n";
        return;
    }

    daftar[jumlah].namaMenu = bacaTeks("Nama menu");
    daftar[jumlah].harga = bacaBulat("Harga", 1000, 1000000);
    daftar[jumlah].stok = bacaBulat("Stok", 0, 10000);
    daftar[jumlah].terjual = 0;
    jumlah++;
    cout << "Menu berhasil ditambahkan.\n";
}

// Format satu baris: harga stok terjual nama
int muatDaftar(Menu daftar[], bool& utuh) {
    int jumlah = 0;
    ifstream berkas(BERKAS);

    if (!berkas.is_open()) {
        const Menu awal[] = {
            {"Kopi Hitam", 12000, 20, 0},
            {"Es Kopi Susu", 18000, 20, 0},
            {"Cappuccino", 20000, 15, 0},
            {"Cafe Latte", 22000, 15, 0},
            {"Americano", 16000, 15, 0}
        };
        for (const Menu& m : awal) {
            if (jumlah < MAKS) {
                daftar[jumlah++] = m;
            }
        }
        cout << BERKAS << " belum ada, memakai menu awal.\n";
        return jumlah;
    }

    string baris;
    while (getline(berkas, baris)) {
        istringstream data(baris);
        Menu m;
        const bool sah = data >> m.harga >> m.stok >> m.terjual
                         && getline(data >> ws, m.namaMenu)
                         && m.harga > 0 && m.stok >= 0 && m.terjual >= 0;
        if (sah && jumlah < MAKS) {
            daftar[jumlah++] = m;
        } else {
            utuh = false;
        }
    }

    if (!utuh) {
        cout << "Peringatan: ada baris rusak atau melebihi kapasitas.\n";
    }
    cout << "Dimuat " << jumlah << " menu dari " << BERKAS << ".\n";
    return jumlah;
}

bool simpanDaftar(const Menu daftar[], int jumlah) {
    ofstream berkas(BERKAS);
    if (!berkas.is_open()) {
        return false;
    }

    for (int i = 0; i < jumlah; i++) {
        berkas << daftar[i].harga << ' ' << daftar[i].stok << ' '
               << daftar[i].terjual << ' ' << daftar[i].namaMenu << '\n';
    }
    berkas.close();
    return !berkas.fail();
}