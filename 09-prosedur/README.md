# Prosedur

## Tujuan
Memisahkan pendataan sepatu ke prosedur void.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Struct Sepatu: merk, nomor, warna, ukuran, harga; nama anggota terpisah seperti contoh source code gambar.

## Algoritma ringkas
inputSepatu → tampilSepatu bentuk tabel → laporanHarga total/rata-rata/termahal/termurah.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: 5 data sepatu pada gambar

Output penting: Total Rp5.900.000; rata-rata Rp1.180.000; termahal Rania; termurah Zulaeka.
