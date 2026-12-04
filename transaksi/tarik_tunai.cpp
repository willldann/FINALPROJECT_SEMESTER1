// FILE: transaksi/tarik_tunai.cpp
// Mengurangi saldo sesuai nominal penarikan.

void tarikTunai(int indeks) {
    double nominal;

    cout << "\n=== TARIK TUNAI ===\n";
    cout << "Masukkan nominal tarik: Rp";
    cin >> nominal;

    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0.\n";
    } else if (nominal > saldo[indeks]) {
        cout << "Saldo tidak mencukupi.\n";
    } else {
        saldo[indeks] = saldo[indeks] - nominal;
        simpanData();
        catatTransaksi(rekening[indeks], "TARIK",
                       nominal, saldo[indeks]);

        cout << "Penarikan berhasil.\n";
        cout << "Sisa saldo: Rp" << fixed << setprecision(0)
             << saldo[indeks] << endl;
    }
}
