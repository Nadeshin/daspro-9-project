#include <iostream>
#include <string>

using namespace std;

/*
 * JUDUL     : Array Nomor Sepatu Anggota Circle Lari
 * KAMUS     : nama, nomorSepatu, i, total, rataRata, terbesar, terkecil
 * DESKRIPSI : Input 5 nomor sepatu ke satu array, tampilkan dengan indeks, hitung ringkasan
 */

int main() {
    string nama[5] = {"Nadia", "Ira", "Rania", "Zulaeka", "Laksmiya"};
    int nomorSepatu[5];
    int i = 0;
    int total = 0;

    cout << endl << "=== INPUT NOMOR SEPATU ===" << endl;
    while (i < 5) {
        cout << "Nomor sepatu " << nama[i] << ": ";
        cin >> nomorSepatu[i];
        i = i + 1;
    }

    int terbesar = nomorSepatu[0];
    int terkecil = nomorSepatu[0];

    cout << endl << "=== DATA NOMOR SEPATU ===" << endl;
    i = 0;
    while (i < 5) {
        cout << "nomorSepatu[" << i << "] " << nama[i] << ": " << nomorSepatu[i] << endl;
        total = total + nomorSepatu[i];

        if (nomorSepatu[i] > terbesar) {
            terbesar = nomorSepatu[i];
        }
        if (nomorSepatu[i] < terkecil) {
            terkecil = nomorSepatu[i];
        }

        i = i + 1;
    }

    double rataRata = (double)total / 5;

    cout << "Total: " << total << endl;
    cout << "Rata-rata: " << rataRata << endl;
    cout << "Terbesar: " << terbesar << endl;
    cout << "Terkecil: " << terkecil << endl;

    return 0;
}
