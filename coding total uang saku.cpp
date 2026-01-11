#include <iostream>
using namespace std;

int main() {
    int n;
    long nominal, total = 0;

    cout << "Masukkan jumlah hari: ";
    cin >> n; // Meminta input n jumlah hari

    for (int i = 1; i <= n; i++) {
        cout << "Uang saku hari ke-" << i << ": ";
        cin >> nominal; // Membaca n nominal uang saku
        total += nominal;
    }

    cout << "\nTotal: " << total << endl; // Menampilkan total uang saku
    
    system("pause");

    return 0;
}
