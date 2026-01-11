#include <iostream>

using namespace std;

int main() {
    int pilihan;
    
    while (true) {
        cout << "\n=== FIBONACCI GENERATOR ===" << endl;
        cout << "1) n suku" << endl;
        cout << "2) sampai <= m" << endl;
        cout << "3) exit" << endl;
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;

            if (n <= 0) {
                cout << "Input tidak valid!" << endl;
            } else {
                cout << "\nHasil (" << n << " suku):" << endl;
                long long a = 0, b = 1;
                for (int i = 0; i < n; i++) {
                    cout << a << " ";
                    long long temp = a + b;
                    a = b;
                    b = temp;
                }
                cout << endl;
            }
        } 
        else if (pilihan == 2) {
            int m;
            cout << "Masukkan m: "; // Di screenshot tertulis "Masukkan n", tapi maksudnya m
            cin >> m;

            if (m < 0) {
                cout << "Input tidak valid!" << endl;
            } else {
                cout << "\nHasil (<= " << m << "):" << endl;
                long long a = 0, b = 1;
                while (a <= m) {
                    cout << a << " ";
                    long long temp = a + b;
                    a = b;
                    b = temp;
                }
                cout << endl;
            }
        } 
        else if (pilihan == 3) {
            break;
        } 
        else {
            cout << "Pilihan tidak valid!" << endl;
        }
    }
    
    system("pause");

    return 0;
}
