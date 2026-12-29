# 🏃 Daspro 9 Project — Dari Langkah Pertama sampai Prosedur

> **Analisis dulu, baru coding.**  
> Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.

Repository ini adalah peta perjalanan Dasar Pemrograman: mulai dari menghitung durasi lari Nadia, mengenal model data circle lari, mengambil keputusan dengan IF, mengulang proses, menyimpan data dalam array, mengurutkan dan mencari sepatu, lalu memecah program menjadi function dan prosedur.

## 🗺️ Peta perjalanan

| Pos | Project | Yang dilatih | Studi kasus |
|---:|---|---|---|
| 1 | [Fun Run — Aritmatika](01-fun-run-aritmatika/) | Operator, konversi waktu, rata-rata | Running Nadia 1 minggu |
| 2 | [Fun Run — ADT](02-fun-run-adt/) | `struct` sebagai satu model data | Kegiatan lari 5 anggota circle |
| 3 | [Kondisi](03-kondisi/) | IF bersarang, perbandingan, `/` dan `%` | Harga sepatu, a-b-c, angka menjadi kata |
| 4 | [Loop](04-loop/) | Nested loop, repeat-until, AND/OR | Pola angka, nilai mahasiswa, biro jodoh digital |
| 5 | [Array](05-array/) | Indeks dan data sejenis | Nomor sepatu circle lari |
| 6 | [Sort](06-sort/) | Bubble sort dan pertukaran | Harga sepatu terkecil → terbesar |
| 7 | [Search](07-search/) | Sequential search | Cari nomor/nama pemilik sepatu |
| 8 | [Function](08-function/) | Subprogram yang mengembalikan nilai | Durasi, pace, dan rata-rata running |
| 9 | [Prosedur](09-prosedur/) | Prosedur `void` | Input, tabel, dan laporan sepatu |

## 🧭 Cara membaca tiap pos

Setiap folder berisi:

- `main.cpp` — program C++ dengan komentar **JUDUL–KAMUS–DESKRIPSI**.
- `README.md` — tujuan, ketentuan, analisis data, algoritma ringkas, cara menjalankan, dan contoh uji.

## ▶️ Cara menjalankan

Masuk ke folder project, lalu:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## 🌱 Catatan belajar

Gambar-gambar awal tentang tas, perangkat, dan laptop mengajarkan hal yang sama: amati benda nyata, identifikasi informasi, tentukan tipe data, beri nama variabel, baru coding. Ketika data sejenis bertambah banyak, variabel terpisah menjadi repot — di situlah ADT dan array masuk. Sembilan project ini menunjukkan perjalanan itu langkah demi langkah, bukan lompat langsung ke kode jadi.

**Think • Analyze • Solve • Code**
