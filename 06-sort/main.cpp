#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

/*
 * JUDUL     : Sorting Harga Sepatu Circle Lari
 * KAMUS     : struct SEPATU, sepatu, luar, dalam, sementara
 * DESKRIPSI : Bubble sort menaik berdasarkan harga dengan while bersarang dan pertukaran sementara
 */

struct SEPATU {
    string nama;
    string merk;
    int nomor;
    string warna;
    int ukuran;
    double harga;
};

void tampilSepatu(SEPATU sepatu[5]) {
    int i = 0;

    while (i < 5) {
        cout << i << " | " << sepatu[i].nama
             << " | " << sepatu[i].merk
             << " | " << sepatu[i].nomor
             << " | " << sepatu[i].warna
             << " | " << sepatu[i].ukuran
             << " | Rp " << fixed << setprecision(0) << sepatu[i].harga << endl;
        i = i + 1;
    }
}

int main() {
    SEPATU sepatu[5] = {
        {"Nadia", "Nike", 101, "Pink White", 38, 1200000},
        {"Ira", "Adidas", 102, "Black Purple", 37, 1100000},
        {"Rania", "New Balance", 103, "Blue", 39, 1350000},
        {"Zulaeka", "Puma", 104, "Mint", 36, 1000000},
        {"Laksmiya", "Asics", 105, "Black Orange", 38, 1250000}
    };

    cout << endl << "=== SEBELUM SORTING ===" << endl;
    tampilSepatu(sepatu);

    int luar = 0;
    while (luar < 4) {
        int dalam = 0;
        while (dalam < 4 - luar) {
            if (sepatu[dalam].harga > sepatu[dalam + 1].harga) {
                SEPATU sementara = sepatu[dalam];
                sepatu[dalam] = sepatu[dalam + 1];
                sepatu[dalam + 1] = sementara;
            }
            dalam = dalam + 1;
        }
        luar = luar + 1;
    }

    cout << endl << "=== SESUDAH SORTING HARGA TERKECIL KE TERBESAR ===" << endl;
    tampilSepatu(sepatu);

    return 0;
}
