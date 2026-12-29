# Loop — Nested Loop

## Tujuan
Tiga kasus gambar: pola angka, pendataan nilai, biro jodoh digital.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Outer while, inner repeat-until/do-while, kondisi majemuk AND/OR. Nilai valid 0–100; lulus nilai≥75 dan kehadiran≥80. Rekomendasi bila hobi sama dan (komunikasi sama atau toleransi Ya).

## Algoritma ringkas
Pilih kasus → outer loop berjalan selama batas dan pilihan Y → inner loop memvalidasi/mengulang → tampilkan hasil.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: Pola N=4; nilai Andi 120→85/90, Budi 70/75; Sari–Andi–Budi sesuai gambar

Output penting: Pola 1/12/123/1234; Andi LULUS, Budi TIDAK LULUS; Andi Direkomendasikan, Budi Belum Cocok.
