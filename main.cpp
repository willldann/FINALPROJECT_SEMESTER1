#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <sstream>
using namespace std;

// BATAS MAKSIMAL DATA NASABAH
const int MAKS = 100;

// DATA NASABAH DISIMPAN DALAM ARRAY
int jumlahNasabah = 0;
string rekening[MAKS];
string nama[MAKS];
string pin[MAKS];
double saldo[MAKS];
int statusAkun[MAKS]; // 0 = aktif, 1 = diblokir

// DEKLARASI FUNGSI
void muatData();
void simpanData();
void catatTransaksi(string noRekening, string aktivitas, double nominal, double saldoAkhir);
int cariRekening(string noRekening);
void registrasiNasabah();
int loginNasabah();
void tampilProfil(int indeks);
void ubahPin(int indeks);
void cekSaldo(int indeks);
void setorTunai(int indeks);
void tarikTunai(int indeks);
void transferDana(int indeks);
void pembayaran(int indeks);
void lihatMutasi(int indeks);
void loginAdmin();
void menuAdmin();
void tampilkanNasabah();
void ubahStatusAkun();
void laporanTransaksi();
void menuUtama();
void menuNasabah(int indeks);

// SETIAP FILE CPP DI BAWAH INI DIGABUNGKAN KE DALAM PROGRAM UTAMA
#include "database/database.cpp"
#include "nasabah/nasabah.cpp"
#include "autentikasi/login.cpp"
#include "autentikasi/ubah_pin.cpp"
#include "transaksi/cek_saldo.cpp"
#include "transaksi/setor_tunai.cpp"
#include "transaksi/tarik_tunai.cpp"
#include "transfer/transfer.cpp"
#include "pembayaran/pembayaran.cpp"
#include "riwayat/mutasi.cpp"
#include "admin/admin.cpp"
#include "menu/menu.cpp"

int main() {
    muatData();

    cout << "====================================\n";
    cout << "       SELAMAT DATANG DI ATM\n";
    cout << "====================================\n";

    menuUtama();

    return 0;
}
