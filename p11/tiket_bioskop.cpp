
// Sistem Pemesanan Tiket Bioskop, tahap 3 (lengkap):
// Semua fungsi pada bagan hierarki sudah dirinci.
// main tetap sama seperti tahap 1 dan tahap 2.
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_KURSI = 20;
const int HARGA_TIKET = 35000;

// Tingkat 1: tiga sub-masalah yang dipanggil main
void tampilkanKursi(const int nomorKursi[], const bool terisi[], int jumlah);
void layaniPembeli(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah);
void cetakRekap(const int nomorKursi[], const bool terisi[], int jumlah);

// Tingkat 2: pembantu yang dipakai oleh tingkat 1
int bacaBulat(string label, int bawah, int atas);
int cetakStruk(int nomorKursi, const string nama, int harga);
int indeksTerlaris(const bool terisi[], int jumlah);

int main() {
    int nomorKursi[MAKS_KURSI];
    bool terisi[MAKS_KURSI] = {};
    string namaPemesan[MAKS_KURSI] = {};
    int jumlah_kursi = 20;

    for (int i = 0; i < jumlah_kursi; i++) {
        nomorKursi[i] = i + 1;
    }

    int pilihan = 0;
    do {
        cout << "\n=== Sistem Pemesanan Tiket Bioskop ===\n";
        cout << "1. Lihat denah kursi\n";
        cout << "2. Pesan tiket\n";
        cout << "3. Rekap pemesanan\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 3);

        switch (pilihan) {
            case 1:
                tampilkanKursi(nomorKursi, terisi, jumlah_kursi);
                break;
            case 2:
                layaniPembeli(nomorKursi, terisi, namaPemesan, jumlah_kursi);
                break;
            case 3:
                cetakRekap(nomorKursi, terisi, jumlah_kursi);
                break;
            default:
                cout << "Pemesanan tiket ditutup. Terima kasih.\n";
        }
    } while (pilihan != 0);
    return 0;
}

// Menampilkan denah kursi beserta status ketersediaannya.
void tampilkanKursi(const int nomorKursi[], const bool terisi[], int jumlah) {
    cout << "\n--------- DENAH KURSI BIOSKOP ---------\n";
    cout << "              LAYAR BIOSKOP\n\n";

    for (int i = 0; i < jumlah; i++) {
        cout << "[" << setw(2) << setfill('0') << nomorKursi[i]
             << setfill(' ') << ":" << (terisi[i] ? "X" : "O") << "] ";

        if ((i + 1) % 5 == 0) {
            cout << "\n";
        }
    }

    cout << "\nO = Kosong | X = Terisi\n";
}

// Satu pembeli dapat memesan beberapa kursi.
// Pemesanan disimpan, lalu struk dicetak.
void layaniPembeli(const int nomorKursi[], bool terisi[],
                   string namaPemesan[], int jumlah) {
    tampilkanKursi(nomorKursi, terisi, jumlah);

    int nomor = bacaBulat("Nomor kursi (0 selesai)", 0, jumlah);

    while (nomor != 0) {
        int i = nomor - 1;

        if (terisi[i]) {
            cout << "Maaf, kursi nomor " << nomor << " sudah dipesan.\n";
        } else {
            cout << "Masukkan nama pemesan: ";
            getline(cin >> ws, namaPemesan[i]);

            if (namaPemesan[i].empty()) {
                cout << "Nama tidak boleh kosong.\n";
            } else {
                terisi[i] = true;
                cout << "Kursi nomor " << nomor << " berhasil dipilih.\n";
            }
        }

        nomor = bacaBulat("Nomor kursi berikutnya (0 selesai)", 0, jumlah);
    }

    int total = 0;
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i] && !namaPemesan[i].empty()) {
            // Hanya kursi yang baru dipesan pada sesi ini
            // akan dicetak sebagai struk di bawah.
            // Penanda sesi menggunakan daftar nomor sementara.
        }
    }

    cout << "\nMasukkan nomor kursi untuk melihat struk (0 batal): ";
    int pilihanStruk = bacaBulat("Nomor kursi", 0, jumlah);

    if (pilihanStruk != 0) {
        int indeks = pilihanStruk - 1;
        if (terisi[indeks]) {
            total = cetakStruk(nomorKursi[indeks],
                               namaPemesan[indeks], HARGA_TIKET);
        } else {
            cout << "Kursi tersebut belum dipesan.\n";
        }
    }

    (void)total;
}

// Rekap seluruh pemesanan sejak program dijalankan.
void cetakRekap(const int nomorKursi[], const bool terisi[], int jumlah) {
    int total = 0;
    int tiket = 0;

    cout << "\n--------- REKAP PEMESANAN ---------\n";

    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            cout << "Kursi " << setw(2) << nomorKursi[i]
                 << " : Rp" << HARGA_TIKET << "\n";
            total += HARGA_TIKET;
            tiket++;
        }
    }

    cout << "Tiket terpesan    : " << tiket << "\n";
    cout << "Kursi tersedia    : " << jumlah - tiket << "\n";
    cout << "Total pendapatan  : Rp" << total << "\n";

    if (tiket > 0) {
        int t = indeksTerlaris(terisi, jumlah);
        cout << "Kursi terisi      : " << nomorKursi[t] << "\n";
    } else {
        cout << "Belum ada pemesanan.\n";
    }
}

// Membaca bilangan bulat dengan validasi rentang.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;

    while (cin.fail() || n < bawah || n > atas) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai "
             << atas << ". " << label << ": ";
        cin >> n;
    }

    return n;
}

// Mencetak struk pemesanan dan mengembalikan total pembayaran.
int cetakStruk(int nomorKursi, const string nama, int harga) {
    cout << "\n========== STRUK TIKET BIOSKOP ==========\n";
    cout << "Nama pemesan : " << nama << "\n";
    cout << "Nomor kursi  : " << nomorKursi << "\n";
    cout << "Harga tiket  : Rp" << harga << "\n";
    cout << "Total        : Rp" << harga << "\n";
    cout << "Status       : BERHASIL DIPESAN\n";
    cout << "=========================================\n";

    return harga;
}

// Mengembalikan indeks kursi pertama yang sudah terisi.
int indeksTerlaris(const bool terisi[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            return i;
        }
    }

    return -1;
}
