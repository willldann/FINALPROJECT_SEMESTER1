// FILE: menu/menu.cpp
// Mengatur menu utama dan menu setelah nasabah login.

void menuNasabah(int indeks) {
    int pilihan;

    do {
        cout << "\n========== MENU NASABAH ==========\n";
        cout << "1. Cek saldo\n";
        cout << "2. Setor tunai\n";
        cout << "3. Tarik tunai\n";
        cout << "4. Transfer\n";
        cout << "5. Pembayaran\n";
        cout << "6. Riwayat transaksi\n";
        cout << "7. Profil nasabah\n";
        cout << "8. Ubah PIN\n";
        cout << "0. Logout\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cekSaldo(indeks);
                break;
            case 2:
                setorTunai(indeks);
                break;
            case 3:
                tarikTunai(indeks);
                break;
            case 4:
                transferDana(indeks);
                break;
            case 5:
                pembayaran(indeks);
                break;
            case 6:
                lihatMutasi(indeks);
                break;
            case 7:
                tampilProfil(indeks);
                break;
            case 8:
                ubahPin(indeks);
                break;
            case 0:
                cout << "Anda berhasil logout.\n";
                break;
            default:
                cout << "Pilihan tidak tersedia.\n";
        }
    } while (pilihan != 0);
}

void menuUtama() {
    int pilihan;

    do {
        cout << "\n============ ATM PROJECT ============\n";
        cout << "1. Login nasabah\n";
        cout << "2. Registrasi nasabah\n";
        cout << "3. Login admin\n";
        cout << "0. Keluar program\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: {
                int indeks = loginNasabah();
                if (indeks != -1) {
                    menuNasabah(indeks);
                }
                break;
            }
            case 2:
                registrasiNasabah();
                break;
            case 3:
                loginAdmin();
                break;
            case 0:
                cout << "Terima kasih telah menggunakan ATM.\n";
                break;
            default:
                cout << "Pilihan tidak tersedia.\n";
        }
    } while (pilihan != 0);
}
