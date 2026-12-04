// FILE: riwayat/mutasi.cpp
// Menampilkan catatan transaksi milik satu rekening.

void lihatMutasi(int indeks) {
    ifstream file("data/transaksi.txt");

    string noRekening, aktivitas;
    double nominal, saldoAkhir;
    int ditemukan = 0;

    cout << "\n=== RIWAYAT TRANSAKSI ===\n";

    if (!file.is_open()) {
        cout << "Belum ada riwayat transaksi.\n";
        return;
    }

    while (file >> noRekening >> aktivitas >> nominal >> saldoAkhir) {
        if (noRekening == rekening[indeks]) {
            cout << aktivitas
                 << " | Nominal: Rp" << fixed << setprecision(0)
                 << nominal
                 << " | Saldo akhir: Rp" << saldoAkhir << endl;
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        cout << "Belum ada transaksi untuk rekening ini.\n";
    }

    file.close();
}
