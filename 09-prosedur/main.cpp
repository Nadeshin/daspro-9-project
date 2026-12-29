#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

/*
 * JUDUL     : Prosedur Pendataan Sepatu Circle Lari
 * KAMUS     : struct SEPATU, sepatu, nama, inputSepatu, tampilSepatu, laporanHarga
 * DESKRIPSI : Prosedur void membagi tugas input, tampilan tabel, dan laporan harga
 */

struct SEPATU {
    string merk;
    int nomor;
    string warna;
    int ukuran;
    double harga;
};

void inputSepatu(SEPATU sepatu[5], string nama[5]) {
    int i = 0;

    cout << endl << "=== INPUT DATA SEPATU ===" << endl;

    while (i < 5) {
        cout << endl << "Data " << nama[i] << endl;
        cout << "Merk: ";
        getline(cin, sepatu[i].merk);

        cout << "Nomor: ";
        cin >> sepatu[i].nomor;
        cin.ignore();

        cout << "Warna: ";
        getline(cin, sepatu[i].warna);

        cout << "Ukuran: ";
        cin >> sepatu[i].ukuran;

        cout << "Harga: ";
        cin >> sepatu[i].harga;
        cin.ignore();

        i = i + 1;
    }
}

void tampilSepatu(SEPATU sepatu[5], string nama[5]) {
    int i = 0;

    cout << endl << "=== DATA SEPATU ANGGOTA CIRCLE LARI ===" << endl;
    cout << left << setw(5) << "No"
         << setw(10) << "Nama"
         << setw(15) << "Merk"
         << setw(8) << "Nomor"
         << setw(14) << "Warna"
         << setw(8) << "Ukuran"
         << setw(12) << "Harga (Rp)" << endl;
    cout << string(72, '-') << endl;

    while (i < 5) {
        cout << left << setw(5) << i
             << setw(10) << nama[i]
             << setw(15) << sepatu[i].merk
             << setw(8) << sepatu[i].nomor
             << setw(14) << sepatu[i].warna
             << setw(8) << sepatu[i].ukuran
             << setw(12) << fixed << setprecision(0) << sepatu[i].harga << endl;
        i = i + 1;
    }
}

void laporanHarga(SEPATU sepatu[5], string nama[5]) {
    int i = 0;
    int indeksTermahal = 0;
    int indeksTermurah = 0;
    double total = 0;

    while (i < 5) {
        total = total + sepatu[i].harga;

        if (sepatu[i].harga > sepatu[indeksTermahal].harga) {
            indeksTermahal = i;
        }
        if (sepatu[i].harga < sepatu[indeksTermurah].harga) {
            indeksTermurah = i;
        }

        i = i + 1;
    }

    cout << endl << "Total harga : Rp " << fixed << setprecision(0) << total << endl;
    cout << "Rata-rata   : Rp " << total / 5 << endl;
    cout << "Termahal    : " << nama[indeksTermahal]
         << " (Rp " << sepatu[indeksTermahal].harga << ")" << endl;
    cout << "Termurah    : " << nama[indeksTermurah]
         << " (Rp " << sepatu[indeksTermurah].harga << ")" << endl;
}

int main() {
    SEPATU sepatu[5];
    string nama[5] = {"Nadia", "Ira", "Rania", "Zulaeka", "Laksmiya"};

    inputSepatu(sepatu, nama);
    tampilSepatu(sepatu, nama);
    laporanHarga(sepatu, nama);

    return 0;
}
