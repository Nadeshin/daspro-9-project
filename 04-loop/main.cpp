#include <iostream>
#include <string>

using namespace std;

/*
 * JUDUL     : Nested Loop - Pola, Nilai Mahasiswa, Biro Jodoh Digital
 * KAMUS     : pilihan, jumlahBaris, baris, kolom, i, nama, nilai, kehadiran, pilihanLanjut, status, preferensi dan data calon
 * DESKRIPSI : Outer while dan inner repeat-until (do-while), termasuk kondisi majemuk AND/OR
 */

int main() {
    int pilihan = 0;

    cout << endl << "=== LATIHAN LOOP ===" << endl;
    cout << "1. Pola angka" << endl;
    cout << "2. Pendataan nilai mahasiswa" << endl;
    cout << "3. Biro jodoh digital" << endl;
    cout << "Pilihan: ";
    cin >> pilihan;

    if (pilihan == 1) {
        int jumlahBaris = 0;
        int baris = 1;
        int kolom = 1;

        cout << "Masukkan jumlah baris: ";
        cin >> jumlahBaris;

        while (baris <= jumlahBaris) {
            kolom = 1;
            do {
                cout << kolom;
                kolom = kolom + 1;
            } while (!(kolom > baris));

            cout << endl;
            baris = baris + 1;
        }
    } else if (pilihan == 2) {
        int jumlahMahasiswa = 0;
        int i = 1;
        char pilihanLanjut = 'Y';

        cout << "Jumlah mahasiswa: ";
        cin >> jumlahMahasiswa;

        while ((i <= jumlahMahasiswa) && (pilihanLanjut == 'Y' || pilihanLanjut == 'y')) {
            string nama;
            string status;
            double nilai = 0;
            double kehadiran = 0;

            cout << "--------------------------------" << endl;
            cout << "Mahasiswa ke-" << i << endl;
            cout << "Nama mahasiswa: ";
            cin >> nama;

            do {
                cout << "Nilai ujian (0-100): ";
                cin >> nilai;
                if (nilai < 0 || nilai > 100) {
                    cout << "Nilai tidak valid. Masukkan ulang." << endl;
                }
            } while (!((nilai >= 0) && (nilai <= 100)));

            cout << "Kehadiran (%): ";
            cin >> kehadiran;

            if ((nilai >= 75) && (kehadiran >= 80)) {
                status = "LULUS";
            } else {
                status = "TIDAK LULUS";
            }

            cout << "Status: " << status << endl;
            i = i + 1;

            if (i <= jumlahMahasiswa) {
                cout << "Input mahasiswa berikutnya? (Y/T): ";
                cin >> pilihanLanjut;
            }
        }

        cout << "Pendataan selesai" << endl;
    } else if (pilihan == 3) {
        string namaPengguna;
        string hobiPengguna;
        string komunikasiPengguna;
        int jumlahCalon = 0;
        int i = 1;
        char lanjut = 'Y';

        cout << "Nama pengguna: ";
        cin >> namaPengguna;
        cout << "Hobi pilihan (Membaca/Olahraga/Musik): ";
        cin >> hobiPengguna;
        cout << "Gaya komunikasi (Terbuka/Tenang): ";
        cin >> komunikasiPengguna;
        cout << "Jumlah calon: ";
        cin >> jumlahCalon;

        while ((i <= jumlahCalon) && (lanjut == 'Y' || lanjut == 'y')) {
            string namaCalon;
            string hobiCalon;
            string komunikasiCalon;
            string toleransi;
            string status;

            cout << endl << "Calon ke-" << i << endl;
            cout << "Nama calon: ";
            cin >> namaCalon;

            do {
                cout << "Hobi calon (Membaca/Olahraga/Musik): ";
                cin >> hobiCalon;
            } while (!(hobiCalon == "Membaca" || hobiCalon == "Olahraga" || hobiCalon == "Musik"));

            do {
                cout << "Komunikasi calon (Terbuka/Tenang): ";
                cin >> komunikasiCalon;
            } while (!(komunikasiCalon == "Terbuka" || komunikasiCalon == "Tenang"));

            do {
                cout << "Toleransi perbedaan (Ya/Tidak): ";
                cin >> toleransi;
            } while (!(toleransi == "Ya" || toleransi == "Tidak"));

            if (((hobiCalon == hobiPengguna) && (komunikasiCalon == komunikasiPengguna)) ||
                ((hobiCalon == hobiPengguna) && (toleransi == "Ya"))) {
                status = "Direkomendasikan";
            } else {
                status = "Belum Cocok";
            }

            cout << "Hasil: " << status << endl;
            i = i + 1;

            if (i <= jumlahCalon) {
                cout << "Periksa calon berikutnya? (Y/T): ";
                cin >> lanjut;
            }
        }

        cout << "Pencarian selesai" << endl;
    } else {
        cout << "Pilihan tidak ada." << endl;
    }

    return 0;
}
