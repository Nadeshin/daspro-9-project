#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

/*
 * JUDUL     : ADT Kegiatan Lari untuk Circle Lari
 * KAMUS     : struct JAM, struct KEGIATAN_LARI, data, jumlahData, namaDicari, totalDetik, jumlahHari
 * DESKRIPSI : Satu model struct dipakai berulang; durasi dihitung dari finish - berangkat; rata-rata dicari per nama
 */

struct JAM {
    int jam;
    int menit;
    int detik;
};

struct KEGIATAN_LARI {
    string nama;
    string hari;
    JAM waktuBerangkat;
    JAM waktuFinish;
    int durasiDetik;
    string durasiTeks;
    double jarak;
    string catatan;
};

int keDetik(JAM waktu) {
    return (waktu.jam * 3600) + (waktu.menit * 60) + waktu.detik;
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
    KEGIATAN_LARI data[15];
    int jumlahData = 0;

    cout << "Jumlah data kegiatan (maksimal 15): ";
    cin >> jumlahData;

    if (jumlahData < 1) {
        jumlahData = 1;
    }
    if (jumlahData > 15) {
        jumlahData = 15;
    }

    int i = 0;
    while (i < jumlahData) {
        cout << endl << "Data ke-" << i + 1 << endl;
        cout << "Nama: ";
        cin >> data[i].nama;

        cout << "Hari: ";
        cin >> data[i].hari;

        cout << "Berangkat (jam menit detik): ";
        cin >> data[i].waktuBerangkat.jam >> data[i].waktuBerangkat.menit >> data[i].waktuBerangkat.detik;

        cout << "Finish    (jam menit detik): ";
        cin >> data[i].waktuFinish.jam >> data[i].waktuFinish.menit >> data[i].waktuFinish.detik;

        cout << "Jarak (km): ";
        cin >> data[i].jarak;

        cout << "Catatan (satu kata): ";
        cin >> data[i].catatan;

        data[i].durasiDetik = keDetik(data[i].waktuFinish) - keDetik(data[i].waktuBerangkat);
        data[i].durasiTeks = formatWaktu(data[i].durasiDetik);

        i = i + 1;
    }

    cout << endl << "=== DATA KEGIATAN LARI ===" << endl;
    i = 0;
    while (i < jumlahData) {
        cout << data[i].nama << " | " << data[i].hari
             << " | durasi " << data[i].durasiTeks
             << " | " << fixed << setprecision(1) << data[i].jarak << " km"
             << " | " << data[i].catatan << endl;
        i = i + 1;
    }

    string namaDicari;
    cout << endl << "Hitung rata-rata untuk nama: ";
    cin >> namaDicari;

    int totalDetik = 0;
    int jumlahHari = 0;
    i = 0;
    while (i < jumlahData) {
        if (data[i].nama == namaDicari) {
            totalDetik = totalDetik + data[i].durasiDetik;
            jumlahHari = jumlahHari + 1;
        }
        i = i + 1;
    }

    if (jumlahHari > 0) {
        int rataRata = totalDetik / jumlahHari;
        cout << "Rata-rata " << namaDicari << ": " << rataRata
             << " detik = " << formatWaktu(rataRata) << endl;
    } else {
        cout << "Nama tidak ditemukan." << endl;
    }

    return 0;
}
