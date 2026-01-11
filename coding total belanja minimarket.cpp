#include <iostream>
using namespace std;

int main() {
    int harga, totalSuku = 0;
    long totalSebelumDiskon = 0;
    
    cout << "Masukkan harga barang (0 untuk selesai):" << endl;

    // Membaca harga berulang kali sampai input 0
    while (true) {
        cout << "Harga: ";
        cin >> harga;

        if (harga == 0) break; // Berhenti jika kasir mengetik 0

        totalSebelumDiskon += harga; // Menghitung total harga
        totalSuku++; // Menghitung jumlah barang yang dibeli
    }

    long diskon = 0;
    // Jika total belanja >= 100000, berikan diskon 10%
    if (totalSebelumDiskon >= 100000) {
        diskon = totalSebelumDiskon * 0.1;
    }

    long totalBayar = totalSebelumDiskon - diskon;

    // Menampilkan statistik belanja
    cout << "\nJumlah barang: " << totalSuku << endl;
    cout << "Total sebelum diskon: " << totalSebelumDiskon << endl;
    cout << "Diskon: " << diskon << endl;
    cout << "Total bayar: " << totalBayar << endl;
    
    system("pause");

    return 0;
}
