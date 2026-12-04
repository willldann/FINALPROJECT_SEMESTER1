// FILE: nasabah/nasabah.cpp
// Mengelola pendaftaran, pencarian, dan profil nasabah.

int cariRekening(string noRekening) {
    for (int i = 0; i < jumlahNasabah; i++) {
        if (rekening[i] == noRekening) {
            return i;
        }
    }
    return -1; // -1 berarti rekening tidak ditemukan
}

void registrasiNasabah() {
    if (jumlahNasabah >= MAKS) {
        cout << "Kapasitas nasabah sudah penuh.\n";
        return;
    }

    string namaBaru, pinBaru;

    cout << "\n=== REGISTRASI NASABAH ===\n";
    cout << "Nama (tanpa spasi): ";
    cin >> namaBaru;

    cout << "Buat PIN: ";
    cin >> pinBaru;

    if (pinBaru.length() < 4 || pinBaru.length() > 6) {
        cout << "PIN harus terdiri dari 4 sampai 6 angka.\n";
        return;
    }

    for (int i = 0; i < pinBaru.length(); i++) {
        if (pinBaru[i] < '0' || pinBaru[i] > '9') {
            cout << "PIN hanya boleh berisi angka.\n";
            return;
        }
    }

    stringstream nomorRekening;
    nomorRekening << 100001 + jumlahNasabah;
    rekening[jumlahNasabah] = nomorRekening.str();
    nama[jumlahNasabah] = namaBaru;
    pin[jumlahNasabah] = pinBaru;
    saldo[jumlahNasabah] = 0;
    statusAkun[jumlahNasabah] = 0;

    cout << "Registrasi berhasil!\n";
    cout << "Nomor rekening Anda: " << rekening[jumlahNasabah] << endl;

    jumlahNasabah++;
    simpanData();
}

void tampilProfil(int indeks) {
    cout << "\n=== PROFIL NASABAH ===\n";
    cout << "Nama          : " << nama[indeks] << endl;
    cout << "Nomor rekening: " << rekening[indeks] << endl;
    cout << "Saldo         : Rp" << fixed << setprecision(0)
         << saldo[indeks] << endl;
}
