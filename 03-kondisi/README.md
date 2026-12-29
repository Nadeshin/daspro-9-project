# Kondisi (IF)

## Tujuan
Empat latihan IF dari gambar dalam satu menu.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Harga sepatu Nadia/Ira/Rania/Zulaeka; terbesar a,b,c termasuk kasus sama; urutan a,b,c besar→kecil; angka 1–100 menjadi kata memakai / dan %.

## Algoritma ringkas
Pilih menu → bandingkan dengan IF bersarang → tampilkan keputusan/urutan/kata. Kasus khusus 10=sepuluh, 11=sebelas, 100=seratus.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: Menu 1; menu 2: 7 7 5; menu 3: 10 25 15; menu 4: 37

Output penting: Nadia lebih mahal; Ira<Nadia<Rania; 7=7 terbesar; 25>15>10; tiga puluh tujuh.
