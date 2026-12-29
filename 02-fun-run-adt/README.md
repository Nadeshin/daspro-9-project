# Fun Run — ADT

## Tujuan
Satu model struct KEGIATAN_LARI dipakai untuk banyak anggota/hari circle lari.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Field gambar: nama, hari, waktuBerangkat, waktuFinish, durasi, jarak, catatan. Contoh Nadia Senin/Rabu/Jumat menghasilkan 1700, 1750, 1800 detik.

## Algoritma ringkas
Buat struct JAM dan KEGIATAN_LARI → input data (maks. 15 = 5 anggota × 3 hari) → hitung durasi → tampilkan → rata-rata per nama.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: 3 data Nadia pada gambar, lalu cari Nadia

Output penting: Rata-rata Nadia 1750 detik = 00:29:10.
