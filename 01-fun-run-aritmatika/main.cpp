#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

/*
 * JUDUL     : Laporan Kegiatan Running Nadia (1 Minggu)
 * KAMUS     : hari, jamBerangkat, menitBerangkat, detikBerangkat, jamFinish, menitFinish, detikFinish, jarak, durasiDetik, totalDetik, rataRataDetik
 * DESKRIPSI : Input 5 hari, ubah waktu ke detik, durasi = finish - berangkat, jumlahkan, bagi 5, tampilkan HH:MM:SS
 */

int main() {
    string hari[5] = {"Senin", "Selasa", "Rabu", "Kamis", "Jumat"};
    int totalDetik = 0;
    int i = 0;

    cout << endl << "=== LAPORAN RUNNING NADIA (SENIN-JUMAT) ===" << endl;

    while (i < 5) {
        int jamBerangkat = 0;
        int menitBerangkat = 0;
        int detikBerangkat = 0;
        int jamFinish = 0;
        int menitFinish = 0;
        int detikFinish = 0;
        double jarak = 0;

        cout << endl << hari[i] << endl;
        cout << "Waktu berangkat (jam menit detik): ";
        cin >> jamBerangkat >> menitBerangkat >> detikBerangkat;

        cout << "Waktu finish    (jam menit detik): ";
        cin >> jamFinish >> menitFinish >> detikFinish;

        cout << "Jarak (km): ";
        cin >> jarak;

        int berangkatDetik = (jamBerangkat * 3600) + (menitBerangkat * 60) + detikBerangkat;
        int finishDetik = (jamFinish * 3600) + (menitFinish * 60) + detikFinish;
        int durasiDetik = finishDetik - berangkatDetik;
        totalDetik = totalDetik + durasiDetik;

        cout << "Durasi " << hari[i] << ": "
             << setw(2) << setfill('0') << durasiDetik / 3600 << ":"
             << setw(2) << (durasiDetik % 3600) / 60 << ":"
             << setw(2) << durasiDetik % 60
             << " (" << durasiDetik << " detik, "
             << fixed << setprecision(1) << jarak << " km)" << endl;
        cout << setfill(' ');

        i = i + 1;
    }

    int rataRataDetik = totalDetik / 5;

    cout << endl << "Total durasi : " << totalDetik << " detik" << endl;
    cout << "Rata-rata    : " << rataRataDetik << " detik = "
         << setw(2) << setfill('0') << rataRataDetik / 3600 << ":"
         << setw(2) << (rataRataDetik % 3600) / 60 << ":"
         << setw(2) << rataRataDetik % 60 << endl;

    return 0;
}
