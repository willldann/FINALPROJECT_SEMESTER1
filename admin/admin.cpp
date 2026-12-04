// FILE: admin/admin.cpp
// Login admin, melihat nasabah, memblokir akun, dan laporan.

void loginAdmin() {
    string username, password;

    cout << "\n=== LOGIN ADMIN ===\n";
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "1234") {
        cout << "Login admin berhasil.\n";
        menuAdmin();
    } else {
        cout << "Username atau password salah.\n";
    }
}

void tampilkanNasabah() {
    cout << "\n=== DAFTAR NASABAH ===\n";

    if (jumlahNasabah == 0) {
        cout << "Belum ada nasabah.\n";
        return;
    }

    for (int i = 0; i < jumlahNasabah; i++) {
        cout << i + 1 << ". "
             << nama[i]
             << " | Rekening: " << rekening[i]
             << " | Saldo: Rp" << fixed << setprecision(0)
             << saldo[i]
             << " | Status: ";

        if (statusAkun[i] == 0) {
            cout << "Aktif";
        } else {
            cout << "Diblokir";
        }
        cout << endl;
    }
}

void ubahStatusAkun() {
    string noRekening;

    cout << "\n=== BLOKIR / AKTIFKAN AKUN ===\n";
    cout << "Nomor rekening: ";
    cin >> noRekening;

    int indeks = cariRekening(noRekening);

    if (indeks == -1) {
        cout << "Rekening tidak ditemukan.\n";
        return;
    }

    if (statusAkun[indeks] == 0) {
        statusAkun[indeks] = 1;
        cout << "Akun berhasil diblokir.\n";
    } else {
        statusAkun[indeks] = 0;
        cout << "Akun berhasil diaktifkan kembali.\n";
    }

    simpanData();
}

void laporanTransaksi() {
    ifstream file("data/transaksi.txt");

    string noRekening, aktivitas;
    double nominal, saldoAkhir;
    int jumlah = 0;

    cout << "\n=== LAPORAN SELURUH TRANSAKSI ===\n";

    if (!file.is_open()) {
        cout << "Belum ada transaksi.\n";
        return;
    }

    while (file >> noRekening >> aktivitas >> nominal >> saldoAkhir) {
        cout << "Rekening: " << noRekening
             << " | " << aktivitas
             << " | Nominal: Rp" << fixed << setprecision(0)
             << nominal
             << " | Saldo akhir: Rp" << saldoAkhir << endl;
        jumlah++;
    }

    if (jumlah == 0) {
        cout << "Belum ada transaksi.\n";
    }

    file.close();
}

void menuAdmin() {
    int pilihan;

    do {
        cout << "\n========== MENU ADMIN ==========\n";
        cout << "1. Lihat daftar nasabah\n";
        cout << "2. Blokir / aktifkan akun\n";
        cout << "3. Laporan transaksi\n";
        cout << "0. Logout admin\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tampilkanNasabah();
                break;
            case 2:
                ubahStatusAkun();
                break;
            case 3:
                laporanTransaksi();
                break;
            case 0:
                cout << "Logout admin berhasil.\n";
                break;
            default:
                cout << "Pilihan tidak tersedia.\n";
        }
    } while (pilihan != 0);
}
