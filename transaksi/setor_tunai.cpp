// FILE: transaksi/setor_tunai.cpp
// Menambahkan uang ke saldo nasabah.

void setorTunai(int indeks) {
    double nominal;

    cout << "\n=== SETOR TUNAI ===\n";
    cout << "Masukkan nominal setor: Rp";
    cin >> nominal;

    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0.\n";
    } else {
        saldo[indeks] = saldo[indeks] + nominal;
        simpanData();
        catatTransaksi(rekening[indeks], "SETOR",
                       nominal, saldo[indeks]);

        cout << "Setor tunai berhasil.\n";
        cout << "Saldo sekarang: Rp" << fixed << setprecision(0)
             << saldo[indeks] << endl;
    }
}
