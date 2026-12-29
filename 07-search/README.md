# Search

## Tujuan
Mencari data sepatu berdasarkan nomor atau nama.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Data sepatu[5] yang sama dengan gambar array/sort; nomor 101–105.

## Algoritma ringkas
Pilih kunci → sequential search dari indeks 0 selama belum ketemu → tampilkan data atau tidak ditemukan.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: Nomor 103; nama Budi

Output penting: Rania ditemukan indeks 2; Budi tidak ditemukan.
