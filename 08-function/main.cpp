#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

/*
 * JUDUL     : Function Durasi dan Rata-rata Running
 * KAMUS     : struct JAM, keDetik, hitungDurasi, hitungRataRata, formatWaktu, hitungPace
 * DESKRIPSI : Function mengembalikan nilai; main menginput 5 hari Nadia dan memakai hasil function
 */

struct JAM {
    int jam;
    int menit;
    int detik;
};

int keDetik(JAM waktu) {
    return (waktu.jam * 3600) + (waktu.menit * 60) + waktu.detik;
}

int hitungDurasi(JAM berangkat, JAM finish) {
    return keDetik(finish) - keDetik(berangkat);
}

int hitungRataRata(int totalDetik, int jumlahHari) {
    return totalDetik / jumlahHari;
}

double hitungPace(int durasiDetik, double jarakKm) {
    return (durasiDetik / 60.0) / jarakKm;
}

string formatWaktu(int totalDetik) {
    string hasil = "";
    int jam = totalDetik / 3600;
    int menit = (totalDetik % 3600) / 60;
    int detik = totalDetik % 60;

    if (jam < 10) {
        hasil = hasil + "0";
    }
    hasil = hasil + to_string(jam) + ":";

    if (menit < 10) {
        hasil = hasil + "0";
    }
    hasil = hasil + to_string(menit) + ":";

    if (detik < 10) {
        hasil = hasil + "0";
    }
    hasil = hasil + to_string(detik);

    return hasil;
}

int main() {
    string hari[5] = {"Senin", "Selasa", "Rabu", "Kamis", "Jumat"};
    int totalDetik = 0;
    int i = 0;

    while (i < 5) {
        JAM berangkat;
        JAM finish;
        double jarak = 0;

        cout << endl << hari[i] << endl;
        cout << "Berangkat (jam menit detik): ";
        cin >> berangkat.jam >> berangkat.menit >> berangkat.detik;

        cout << "Finish    (jam menit detik): ";
        cin >> finish.jam >> finish.menit >> finish.detik;

        cout << "Jarak (km): ";
        cin >> jarak;

        int durasi = hitungDurasi(berangkat, finish);
        totalDetik = totalDetik + durasi;

        cout << "Durasi: " << formatWaktu(durasi)
             << " | pace " << fixed << setprecision(2) << hitungPace(durasi, jarak)
             << " menit/km" << endl;

        i = i + 1;
    }

    int rataRata = hitungRataRata(totalDetik, 5);

    cout << endl << "Total: " << totalDetik << " detik" << endl;
    cout << "Rata-rata: " << rataRata << " detik = " << formatWaktu(rataRata) << endl;

    return 0;
}
