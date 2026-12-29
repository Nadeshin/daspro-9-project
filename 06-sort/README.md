# Sort

## Tujuan
Mengurutkan data sepatu circle lari berdasarkan harga.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Array struct sepatu[5]: Nadia 1.200.000, Ira 1.100.000, Rania 1.350.000, Zulaeka 1.000.000, Laksmiya 1.250.000.

## Algoritma ringkas
Tampilkan awal → bubble sort while bersarang, tukar dengan temp bila harga kiri>kanan → tampilkan hasil menaik.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: Tanpa input (data contoh gambar)

Output penting: Zulaeka, Ira, Nadia, Laksmiya, Rania.
