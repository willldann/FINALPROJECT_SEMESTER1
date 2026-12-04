// FILE: pembayaran/pembayaran.cpp
// Simulasi pembayaran listrik, air, dan pulsa.

void pembayaran(int indeks) {
    int pilihan;
    double nominal;
    string jenis;

    cout << "\n=== PEMBAYARAN ===\n";
    cout << "1. Listrik\n";
    cout << "2. Air\n";
    cout << "3. Pulsa\n";
    cout << "Pilih layanan: ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            jenis = "LISTRIK";
            break;
        case 2:
            jenis = "AIR";
            break;
        case 3:
            jenis = "PULSA";
            break;
        default:
            cout << "Pilihan tidak tersedia.\n";
            return;
    }

    cout << "Nominal pembayaran: Rp";
    cin >> nominal;

    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0.\n";
    } else if (nominal > saldo[indeks]) {
        cout << "Saldo tidak mencukupi.\n";
    } else {
        saldo[indeks] = saldo[indeks] - nominal;
        simpanData();
        catatTransaksi(rekening[indeks], jenis,
                       nominal, saldo[indeks]);

        cout << "Pembayaran " << jenis << " berhasil.\n";
        cout << "Sisa saldo: Rp" << fixed << setprecision(0)
             << saldo[indeks] << endl;
    }
}
