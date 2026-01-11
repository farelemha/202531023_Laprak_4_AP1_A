#include <iostream>

using namespace std;

int main() {
    const int kodeRahasia = 7;
    int tebakan;
    bool menang = false;

    // Meminta pemain menebak angka maksimal 3 kali
    for (int i = 1; i <= 3; i++) {
        cout << "Percobaan " << i << "/3 - Tebak: ";
        cin >> tebakan;

        // Setiap tebakan menampilkan apakah Benar! atau Salah!
        if (tebakan == kodeRahasia) {
            cout << "Benar!" << endl;
            menang = true;
            // Jika benar, program langsung selesai
            break;
        } else {
            cout << "Salah!" << endl;
        }
    }

    // Jika 3 kali salah, tampilkan "Kalah! Angka = 7"
    if (!menang) {
        cout << "Kalah! Angka = " << kodeRahasia << endl;
    }
    
    system("pause");

    return 0;
}
