#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int banyakPeserta = 0;
    int cacahA = 0, cacahB = 0, cacahC = 0, cacahD = 0, cacahE = 0;
    int cacahLulus = 0;
    double jumlahSkor = 0;
    double skorPuncak = -1;
    string juara;

    cout << fixed << setprecision(2);
    cout << "=== SiNilai v0.5 ===\n";
    while (banyakPeserta < 1)
    {
        cout << "Jumlah mahasiswa (paling sedikit 1): ";
        cin >> banyakPeserta;
    }

    int urutan = 1;
    while (urutan <= banyakPeserta)
    {
        string namaPeserta, nomorInduk;
        double hadir = 0, tugas = 0, tengah = 0, akhir = 0;

        cout << "\n--- Mahasiswa ke-" << urutan << " dari " << banyakPeserta << " ---\n";
        cout << "Nama      : ";
        getline(cin >> ws, namaPeserta);
        cout << "NPM       : ";
        cin >> nomorInduk;
        cout << "Kehadiran : ";
        cin >> hadir;
        cout << "Mingguan  : ";
        cin >> tugas;
        cout << "UTS       : ";
        cin >> tengah;
        cout << "UAS       : ";
        cin >> akhir;

        const double skor = hadir * 0.10 + tugas * 0.45 + tengah * 0.25 + akhir * 0.20;

        const string mutu = skor >= 80   ? "A"
                            : skor >= 75 ? "B+"
                            : skor >= 70 ? "B"
                            : skor >= 65 ? "C+"
                            : skor >= 60 ? "C"
                            : skor >= 40 ? "D"
                                         : "E";

        cout << "\n--- Kartu Nilai Mahasiswa ---\n";
        cout << "  " << left << setw(20) << namaPeserta
             << right << setw(7) << skor
             << "  " << left << setw(3) << mutu
             << (skor >= 60 ? "Lulus" : "Belum lulus") << '\n';

        jumlahSkor += skor;
        if (skor >= 60)
        {
            ++cacahLulus;
        }

        if (mutu[0] == 'A')
        {
            ++cacahA;
        }
        else if (mutu[0] == 'B')
        {
            ++cacahB;
        }
        else if (mutu[0] == 'C')
        {
            ++cacahC;
        }
        else if (mutu[0] == 'D')
        {
            ++cacahD;
        }
        else
        {
            ++cacahE;
        }

        if (skor > skorPuncak)
        {
            skorPuncak = skor;
            juara = namaPeserta;
        }
        ++urutan;
    }

    cout << "\n=== Laporan Kelas ===\n";
    cout << "Jumlah mahasiswa : " << banyakPeserta << '\n';
    cout << "Lulus            : " << cacahLulus << '\n';
    cout << "Belum lulus      : " << banyakPeserta - cacahLulus << '\n';
    cout << "Rata-rata kelas  : " << jumlahSkor / banyakPeserta << '\n';
    cout << "Tertinggi        : " << juara << " (" << skorPuncak << ")\n";

    cout << "\nSebaran huruf mutu:\n";
    for (char kelompok = 'A'; kelompok <= 'E'; ++kelompok)
    {
        int tinggi = 0;
        switch (kelompok)
        {
        case 'A':
            tinggi = cacahA;
            break;
        case 'B':
            tinggi = cacahB;
            break;
        case 'C':
            tinggi = cacahC;
            break;
        case 'D':
            tinggi = cacahD;
            break;
        default:
            tinggi = cacahE;
        }

        cout << kelompok << " | ";
        int kotak = 0;
        while (kotak < tinggi)
        {
            cout << '#';
            ++kotak;
        }
        cout << ' ' << tinggi << '\n';
    }
}