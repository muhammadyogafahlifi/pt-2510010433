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
    int nilai = 0;

    while (true) {
        cout << label << " (" << bawah << "-" << atas << "): ";
        if (cin >> nilai) {
            if (nilai >= bawah && nilai <= atas) {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                return nilai;
            }
        } else {
            cin.clear();
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input tidak valid. Silakan coba lagi.\n";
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
