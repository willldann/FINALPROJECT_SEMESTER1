<<<<<<< HEAD
# ATM Project C++

Project simulasi ATM berbasis C++ untuk latihan algoritma dan pemrograman.

## Fitur
- Registrasi dan login nasabah
- Cek saldo
- Setor tunai dan tarik tunai
- Transfer antar rekening
- Simulasi pembayaran listrik, air, dan pulsa
- Riwayat transaksi
- Ubah PIN
- Login admin
- Melihat daftar nasabah
- Blokir dan mengaktifkan akun
- Laporan transaksi

## Struktur penting
- `main.cpp`: pusat program, deklarasi fungsi, dan pemanggilan file modul.
- `database/`: membaca dan menyimpan data ke file TXT.
- `nasabah/`: registrasi, pencarian rekening, dan profil.
- `autentikasi/`: login dan ubah PIN.
- `transaksi/`: cek saldo, setor, dan tarik tunai.
- `transfer/`: transfer antar rekening.
- `pembayaran/`: simulasi pembayaran.
- `riwayat/`: riwayat transaksi.
- `admin/`: fitur admin.
- `menu/`: menu utama dan menu nasabah.
- `data/`: penyimpanan data.

## Cara menjalankan di Windows
1. Pastikan MinGW/G++ sudah terpasang.
2. Buka CMD di folder `ATM_Project`.
3. Kompilasi hanya file utama:

   `g++ main.cpp -o atm.exe`

4. Jalankan:

   `atm.exe`

Jangan mengompilasi semua file `.cpp` sekaligus karena file modul sudah digabungkan melalui `#include` di `main.cpp`.

## Login admin
- Username: `admin`
- Password: `1234`

## Cara mencoba
1. Pilih registrasi nasabah.
2. Isi nama tanpa spasi dan PIN 4 sampai 6 angka.
3. Catat nomor rekening yang muncul.
4. Login menggunakan nomor rekening dan PIN tersebut.
5. Coba fitur setor, tarik, transfer, pembayaran, dan riwayat.

## Catatan pembelajaran
Program ini sengaja menggunakan array, fungsi, percabangan, perulangan, dan file TXT agar alurnya mudah dipelajari. Nama nasabah pada versi ini dimasukkan tanpa spasi. Data PIN disimpan sebagai teks biasa sehingga program ini hanya simulasi pembelajaran, bukan sistem perbankan sungguhan.
=======
# FINALPROJECT_SEMESTER1
>>>>>>> 6ed31e7ed07e24d8467fcaeb237078e32a8ab4f3
