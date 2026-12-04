// FILE: database/database.cpp
// Fungsi untuk membaca, menyimpan, dan mencatat data.

void muatData() {
    ifstream file("data/nasabah.txt");

    jumlahNasabah = 0;

    if (file.is_open()) {
        while (jumlahNasabah < MAKS) {
            if (!(file >> rekening[jumlahNasabah]
                      >> nama[jumlahNasabah]
                      >> pin[jumlahNasabah]
                      >> saldo[jumlahNasabah]
                      >> statusAkun[jumlahNasabah])) {
                break;
            }
            jumlahNasabah++;
        }
        file.close();
    }
}

void simpanData() {
    ofstream file("data/nasabah.txt");

    for (int i = 0; i < jumlahNasabah; i++) {
        file << rekening[i] << " "
             << nama[i] << " "
             << pin[i] << " "
             << saldo[i] << " "
             << statusAkun[i] << endl;
    }

    file.close();
}

void catatTransaksi(string noRekening, string aktivitas,
                    double nominal, double saldoAkhir) {
    ofstream file("data/transaksi.txt", ios::app);

    file << noRekening << " "
         << aktivitas << " "
         << nominal << " "
         << saldoAkhir << endl;

    file.close();
}
