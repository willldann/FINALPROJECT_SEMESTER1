// FILE: transfer/transfer.cpp
// Memindahkan saldo ke rekening nasabah lain.

void transferDana(int indeks) {
    string rekeningTujuan;
    double nominal;

    cout << "\n=== TRANSFER ===\n";
    cout << "Nomor rekening tujuan: ";
    cin >> rekeningTujuan;

    int tujuan = cariRekening(rekeningTujuan);

    if (tujuan == -1) {
        cout << "Rekening tujuan tidak ditemukan.\n";
        return;
    }

    if (tujuan == indeks) {
        cout << "Tidak dapat transfer ke rekening sendiri.\n";
        return;
    }

    if (statusAkun[tujuan] == 1) {
        cout << "Rekening tujuan sedang diblokir.\n";
        return;
    }

    cout << "Nama penerima: " << nama[tujuan] << endl;
    cout << "Nominal transfer: Rp";
    cin >> nominal;

    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0.\n";
    } else if (nominal > saldo[indeks]) {
        cout << "Saldo tidak mencukupi.\n";
    } else {
        saldo[indeks] = saldo[indeks] - nominal;
        saldo[tujuan] = saldo[tujuan] + nominal;

        simpanData();
        catatTransaksi(rekening[indeks], "TRANSFER_KELUAR",
                       nominal, saldo[indeks]);
        catatTransaksi(rekening[tujuan], "TRANSFER_MASUK",
                       nominal, saldo[tujuan]);

        cout << "Transfer berhasil.\n";
        cout << "Sisa saldo: Rp" << fixed << setprecision(0)
             << saldo[indeks] << endl;
    }
}
