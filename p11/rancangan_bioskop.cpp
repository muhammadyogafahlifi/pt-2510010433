// Sistem Pemesanan Tiket Bioskop (tahap 1: kerangka).
#include <iostream>
#include <string>

using namespace std;

const int MAKS_KURSI = 20;
const int HARGA_TIKET = 35000;

// Tingkat 1: dipanggil main
void tampilkanKursi(const int nomorKursi[], const bool terisi[], int jumlah);
void pesanTiket(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah);
void batalkanPesanan(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah);
void cetakRekap(const int nomorKursi[], const bool terisi[],
                const string namaPemesan[], int jumlah);

// Tingkat 2: pembantu
int bacaBulat(const string &label, int bawah, int atas);
int cetakStruk(const int nomorKursi[], const bool dipesan[],
               const string namaPemesan[], int jumlah);
int hitungTerisi(const bool terisi[], int jumlah);

int main() {
    const int nomorKursi[MAKS_KURSI] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
                                        11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    bool terisi[MAKS_KURSI] = {};
    string namaPemesan[MAKS_KURSI] = {};
    int pilihan = 0;

    do {
        cout << "\n=== Sistem Pemesanan Tiket Bioskop ===\n";
        cout << "1. Lihat denah kursi\n";
        cout << "2. Pesan tiket\n";
        cout << "3. Batalkan pesanan\n";
        cout << "4. Rekap pemesanan\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan) {
            case 1:
                tampilkanKursi(nomorKursi, terisi, MAKS_KURSI);
                break;
            case 2:
                pesanTiket(nomorKursi, terisi, namaPemesan, MAKS_KURSI);
                break;
            case 3:
                batalkanPesanan(nomorKursi, terisi, namaPemesan, MAKS_KURSI);
                break;
            case 4:
                cetakRekap(nomorKursi, terisi, namaPemesan, MAKS_KURSI);
                break;
            default:
                cout << "Pemesanan tiket ditutup. Terima kasih.\n";
        }
    } while (pilihan != 0);
    return 0;
}

void tampilkanKursi(const int nomorKursi[], const bool terisi[], int jumlah) {
    cout << "[belum dirinci] tampilkanKursi\n";
}

void pesanTiket(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    cout << "[belum dirinci] pesanTiket\n";
}

void batalkanPesanan(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    cout << "[belum dirinci] batalkanPesanan\n";
}

void cetakRekap(const int nomorKursi[], const bool terisi[],
                const string namaPemesan[], int jumlah) {
    cout << "[belum dirinci] cetakRekap\n";
}

int bacaBulat(const string &label, int bawah, int atas) {
    // Stub: membaca tanpa validasi dulu.
    int n = 0;
    cout << label << " (" << bawah << "-" << atas << "): ";
    cin >> n;
    return n;
}

int cetakStruk(const int nomorKursi[], const bool dipesan[],
               const string namaPemesan[], int jumlah) {
    cout << "[belum dirinci] cetakStruk\n";
    return 0;
}

int hitungTerisi(const bool terisi[], int jumlah) {
    cout << "[belum dirinci] hitungTerisi\n";
    return 0;
}