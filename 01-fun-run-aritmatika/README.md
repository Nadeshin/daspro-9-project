# Fun Run — Aritmatika

## Tujuan
Menghitung durasi lari Nadia Senin–Jumat dan rata-ratanya.

## Ketentuan yang dipenuhi
- Mengikuti studi kasus pada gambar ketentuan dan pola **Analisis Dulu, Baru Coding**: Masalah → Analisis Data → Rancang Algoritma/Flowchart → Notasi/Pseudocode → Coding → Output.
- Kode memakai komentar **JUDUL–KAMUS–DESKRIPSI** sesuai buku Basic Programming.
- Perulangan memakai `while`/`do-while` (repeat-until) sesuai materi buku/gambar.

## Analisis data
Waktu berangkat/finish HH:MM:SS, jarak 2,5 km, durasi tiap hari. Rumus gambar: totalDetik=(jam×3600)+(menit×60)+detik; durasi=finish−berangkat; rata-rata=total÷5.

## Algoritma ringkas
Input 5 hari → konversi ke detik → kurangkan → jumlahkan → bagi 5 → konversi kembali HH:MM:SS.

## Cara menjalankan
```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o program
./program
```

## Contoh uji
Input: 7 10 0 / 7 38 20 / 2.5, lalu data Selasa–Jumat pada gambar

Output penting: Total 8550 detik; rata-rata 1710 detik = 00:28:30.
