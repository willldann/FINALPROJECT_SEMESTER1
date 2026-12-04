// FILE: autentikasi/login.cpp
// Memeriksa nomor rekening dan PIN nasabah.

int loginNasabah() {
    string noRekening, pinMasuk;

    cout << "\n=== LOGIN NASABAH ===\n";
    cout << "Nomor rekening: ";
    cin >> noRekening;

    int indeks = cariRekening(noRekening);

    if (indeks == -1) {
        cout << "Nomor rekening tidak ditemukan.\n";
        return -1;
    }

    if (statusAkun[indeks] == 1) {
        cout << "Akun ini sedang diblokir. Hubungi admin.\n";
        return -1;
    }

    cout << "PIN: ";
    cin >> pinMasuk;

    if (pinMasuk == pin[indeks]) {
        cout << "Login berhasil. Selamat datang, "
             << nama[indeks] << "!\n";
        return indeks;
    } else {
        cout << "PIN salah.\n";
        return -1;
    }
}
