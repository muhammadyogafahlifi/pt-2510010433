// Sistem Pemesanan Tiket Bioskop (Pertemuan 11, perancangan top-down).
#include <cstdlib>
#include <iomanip>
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

// Mencetak denah kursi: O kosong, X terisi.
void tampilkanKursi(const int nomorKursi[], const bool terisi[], int jumlah) {
    cout << "\n------------- LAYAR BIOSKOP -------------\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "[" << setw(2) << nomorKursi[i] << ":" << (terisi[i] ? "X" : "O") << "] ";
        if ((i + 1) % 5 == 0) {
            cout << "\n";
        }
    }
    cout << "O = Kosong | X = Terisi\n";
}

// Memesan satu atau beberapa kursi dalam satu sesi.
void pesanTiket(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    bool dipesan[MAKS_KURSI] = {};
    tampilkanKursi(nomorKursi, terisi, jumlah);
    int nomor = bacaBulat("Nomor kursi (0 selesai)", 0, jumlah);

    while (nomor != 0) {
        int i = nomor - 1;
        if (terisi[i]) {
            cout << "Maaf, kursi nomor " << nomor << " sudah dipesan.\n";
        } else {
            cout << "Nama pemesan: ";
            getline(cin >> ws, namaPemesan[i]);
            terisi[i] = true;
            dipesan[i] = true;
            cout << "Kursi nomor " << nomor << " berhasil dipesan.\n";
        }
        nomor = bacaBulat("Nomor kursi (0 selesai)", 0, jumlah);
    }
    cetakStruk(nomorKursi, dipesan, namaPemesan, jumlah);
}

// Mengosongkan satu kursi yang sudah dipesan.
void batalkanPesanan(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    tampilkanKursi(nomorKursi, terisi, jumlah);
    int nomor = bacaBulat("Nomor kursi dibatalkan (0 batal)", 0, jumlah);
    if (nomor == 0) {
        return;
    }

    int i = nomor - 1;
    if (!terisi[i]) {
        cout << "Kursi nomor " << nomor << " belum dipesan.\n";
        return;
    }
    cout << "Pesanan " << namaPemesan[i] << " di kursi " << nomor << " dibatalkan.\n";
    terisi[i] = false;
    namaPemesan[i].clear();
}

// Mencetak daftar pesanan, sisa kursi, dan pendapatan.
void cetakRekap(const int nomorKursi[], const bool terisi[],
                const string namaPemesan[], int jumlah) {
    cout << "\n--------- REKAP PEMESANAN ---------\n";
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            cout << "Kursi " << setw(2) << nomorKursi[i] << " : " << namaPemesan[i] << "\n";
        }
    }
    int tiket = hitungTerisi(terisi, jumlah);
    cout << "Tiket terpesan   : " << tiket << "\n";
    cout << "Kursi tersedia   : " << jumlah - tiket << "\n";
    cout << "Total pendapatan : Rp" << tiket * HARGA_TIKET << "\n";
}

// Membaca bilangan bulat dalam rentang sampai sah.
int bacaBulat(const string &label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    while (!(cin >> n) || cin.peek() != '\n' || n < bawah || n > atas) {
        if (cin.eof()) {
            exit(0);
        }
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". " << label << ": ";
    }
    return n;
}

// Mencetak struk semua kursi pada sesi ini dan mengembalikan totalnya.
int cetakStruk(const int nomorKursi[], const bool dipesan[],
               const string namaPemesan[], int jumlah) {
    int tiket = hitungTerisi(dipesan, jumlah);
    if (tiket == 0) {
        cout << "Tidak ada kursi yang dipesan.\n";
        return 0;
    }

    cout << "\n========== STRUK TIKET BIOSKOP ==========\n";
    for (int i = 0; i < jumlah; i++) {
        if (dipesan[i]) {
            cout << "Kursi " << setw(2) << nomorKursi[i] << "  " << namaPemesan[i]
                 << "  Rp" << HARGA_TIKET << "\n";
        }
    }
    int total = tiket * HARGA_TIKET;
    cout << "Total : Rp" << total << "\n";
    cout << "=========================================\n";
    return total;
}

// Menghitung banyaknya kursi bertanda true.
int hitungTerisi(const bool terisi[], int jumlah) {
    int banyak = 0;
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            banyak++;
        }
    }
    return banyak;
}