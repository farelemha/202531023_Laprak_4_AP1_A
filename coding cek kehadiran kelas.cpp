#include <iostream>
#include <iomanip> // Untuk mengatur presisi desimal
using namespace std;

int main() {
    int n, status;
    int hadir = 0;
    int tidakHadir = 0;

    // Meminta input n (jumlah mahasiswa)
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    // Membaca n data kehadiran (1/0)
    for (int i = 1; i <= n; i++) {
        cout << "Mahasiswa " << i << " (1=hadir, 0=tidak): ";
        cin >> status;

        if (status == 1) {
            hadir++; // Menambah jumlah hadir
        } else {
            tidakHadir++; // Menambah jumlah tidak hadir
        }
    }

    // Menghitung persentase hadir
    double persentase = (static_cast<double>(hadir) / n) * 100;

    // Menampilkan statistik
    cout << "\nHadir: " << hadir << endl;
    cout << "Tidak hadir: " << tidakHadir << endl;
    
    // Mengatur output agar menampilkan 2 angka di belakang koma seperti di contoh (66.67%)
    cout << fixed << setprecision(2);
    cout << "Persentase hadir: " << persentase << "%" << endl;
    
    system("pause");

    return 0;
}
