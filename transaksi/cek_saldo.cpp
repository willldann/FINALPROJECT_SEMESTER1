// FILE: transaksi/cek_saldo.cpp
// Menampilkan saldo milik nasabah yang sedang login.

void cekSaldo(int indeks) {
    cout << "\n=== CEK SALDO ===\n";
    cout << "Nomor rekening: " << rekening[indeks] << endl;
    cout << "Saldo Anda    : Rp" << fixed << setprecision(0)
         << saldo[indeks] << endl;
}
