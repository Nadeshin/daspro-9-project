#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

/*
 * JUDUL     : Latihan Kondisi IF
 * KAMUS     : pilihan, a, b, c, angka, puluhan, satuan, sepatu
 * DESKRIPSI : Menu membandingkan harga sepatu, mencari terbesar, mengurutkan 3 bilangan, dan angka 1-100 menjadi kata
 */

struct SEPATU {
    string nama;
    string merk;
    int nomor;
    string warna;
    int ukuran;
    double harga;
};

string namaSatuan(int angka) {
    if (angka == 1) {
        return "satu";
    } else if (angka == 2) {
        return "dua";
    } else if (angka == 3) {
        return "tiga";
    } else if (angka == 4) {
        return "empat";
    } else if (angka == 5) {
        return "lima";
    } else if (angka == 6) {
        return "enam";
    } else if (angka == 7) {
        return "tujuh";
    } else if (angka == 8) {
        return "delapan";
    } else if (angka == 9) {
        return "sembilan";
    }
    return "";
}

int main() {
    SEPATU sepatu[5] = {
        {"Nadia", "Nike", 101, "Pink White", 38, 1200000},
        {"Ira", "Adidas", 102, "Black Purple", 37, 1100000},
        {"Rania", "New Balance", 103, "Blue", 39, 1350000},
        {"Zulaeka", "Puma", 104, "Mint", 36, 1000000},
        {"Laksmiya", "Asics", 105, "Black Orange", 38, 1250000}
    };
    int pilihan = 0;

    cout << endl << "=== LATIHAN KONDISI ===" << endl;
    cout << "1. Bandingkan harga sepatu" << endl;
    cout << "2. Bilangan terbesar a,b,c" << endl;
    cout << "3. Urutkan a,b,c dari besar ke kecil" << endl;
    cout << "4. Angka 1-100 menjadi kata" << endl;
    cout << "Pilihan: ";
    cin >> pilihan;

    if (pilihan == 1) {
        if (sepatu[0].harga > sepatu[3].harga) {
            cout << "Nadia lebih mahal" << endl;
        } else {
            cout << "Zulaeka lebih mahal atau sama" << endl;
        }

        int a = 0;
        int b = 1;
        int c = 2;
        SEPATU sementara;

        if (sepatu[a].harga > sepatu[b].harga) {
            sementara = sepatu[a];
            sepatu[a] = sepatu[b];
            sepatu[b] = sementara;
        }
        if (sepatu[a].harga > sepatu[c].harga) {
            sementara = sepatu[a];
            sepatu[a] = sepatu[c];
            sepatu[c] = sementara;
        }
        if (sepatu[b].harga > sepatu[c].harga) {
            sementara = sepatu[b];
            sepatu[b] = sepatu[c];
            sepatu[c] = sementara;
        }

        cout << "Urutan harga Nadia, Ira, Rania dari terkecil:" << endl;
        cout << sepatu[a].nama << " - Rp " << fixed << setprecision(0) << sepatu[a].harga << endl;
        cout << sepatu[b].nama << " - Rp " << sepatu[b].harga << endl;
        cout << sepatu[c].nama << " - Rp " << sepatu[c].harga << endl;
    } else if (pilihan == 2) {
        int a = 0;
        int b = 0;
        int c = 0;

        cout << "Input a b c: ";
        cin >> a >> b >> c;

        if (a > b) {
            if (a > c) {
                cout << a << " terbesar" << endl;
            } else if (a < c) {
                cout << c << " terbesar" << endl;
            } else {
                cout << a << " = " << c << " terbesar" << endl;
            }
        } else if (a < b) {
            if (b > c) {
                cout << b << " terbesar" << endl;
            } else if (b < c) {
                cout << c << " terbesar" << endl;
            } else {
                cout << b << " = " << c << " terbesar" << endl;
            }
        } else {
            if (a > c) {
                cout << a << " = " << b << " terbesar" << endl;
            } else if (a < c) {
                cout << c << " terbesar" << endl;
            } else {
                cout << a << " = " << b << " = " << c << endl;
            }
        }
    } else if (pilihan == 3) {
        int a = 0;
        int b = 0;
        int c = 0;

        cout << "masukkan angka ke 1 (a): ";
        cin >> a;
        cout << "masukkan angka ke 2 (b): ";
        cin >> b;
        cout << "masukkan angka ke 3 (c): ";
        cin >> c;

        cout << "ada data " << a << " & " << b << " & " << c << endl;

        if (a > b) {
            if (b > c) {
                cout << a << " > " << b << " > " << c << endl;
            } else if (a > c) {
                cout << a << " > " << c << " > " << b << endl;
            } else {
                cout << c << " > " << a << " > " << b << endl;
            }
        } else {
            if (a > c) {
                cout << b << " > " << a << " > " << c << endl;
            } else if (b > c) {
                cout << b << " > " << c << " > " << a << endl;
            } else {
                cout << c << " > " << b << " > " << a << endl;
            }
        }
    } else if (pilihan == 4) {
        int angka = 0;

        cout << "Input angka (1-100): ";
        cin >> angka;

        if (angka == 100) {
            cout << "seratus" << endl;
        } else if (angka < 1 || angka > 100) {
            cout << "Angka harus 1 sampai 100." << endl;
        } else if (angka < 10) {
            cout << namaSatuan(angka) << endl;
        } else if (angka == 10) {
            cout << "sepuluh" << endl;
        } else if (angka == 11) {
            cout << "sebelas" << endl;
        } else if (angka < 20) {
            cout << namaSatuan(angka % 10) << " belas" << endl;
        } else {
            int puluhan = angka / 10;
            int satuan = angka % 10;

            if (satuan == 0) {
                cout << namaSatuan(puluhan) << " puluh" << endl;
            } else {
                cout << namaSatuan(puluhan) << " puluh " << namaSatuan(satuan) << endl;
            }
        }
    } else {
        cout << "Pilihan tidak ada." << endl;
    }

    return 0;
}
