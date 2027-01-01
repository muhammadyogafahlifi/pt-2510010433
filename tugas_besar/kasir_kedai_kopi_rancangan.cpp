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
            if (cin.eof()) {
                return bawah;
            }
            cin.clear();
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input tidak valid. Silakan coba lagi.\n";
    }
}

void tampilkanMenu(const Menu daftar[], int jumlah) {
    cout << "[belum dirinci] tampilkanMenu\n";
}

void layaniPembeli(Menu daftar[], int jumlah) {
    cout << "[belum dirinci] layaniPembeli\n";
}

long long hitungPendapatan(const Menu daftar[], int jumlah) {
    return 0;
}

void cetakRekap(const Menu daftar[], int jumlah) {
    cout << "[belum dirinci] cetakRekap\n";
}

void tampilkanTerlaris(const Menu daftar[], int jumlah) {
    cout << "[belum dirinci] tampilkanTerlaris\n";
}