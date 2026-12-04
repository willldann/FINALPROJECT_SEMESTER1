// FILE: autentikasi/ubah_pin.cpp
// Mengganti PIN setelah memeriksa PIN lama.

void ubahPin(int indeks) {
    string pinLama, pinBaru;

    cout << "\n=== UBAH PIN ===\n";
    cout << "Masukkan PIN lama: ";
    cin >> pinLama;

    if (pinLama != pin[indeks]) {
        cout << "PIN lama tidak sesuai.\n";
        return;
    }

    cout << "Masukkan PIN baru: ";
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

    pin[indeks] = pinBaru;
    simpanData();

    cout << "PIN berhasil diubah.\n";
}
