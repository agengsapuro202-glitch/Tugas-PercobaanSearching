#include <iostream>
using namespace std;

int main() {
    
    long long no_hp[5] = {
        628123456789, 
        628234567890, 
        628345678901, 
        628567890123, 
        628789012345
    };
    
    int n = 5; 
    long long cari;
    
    
    cout << "Data Nomor HP Mahasiswa (Terurut):" << endl;
    for(int i = 0; i < n; i++) {
        cout << "[" << i << "] " << no_hp[i] << endl;
    }
    cout << "-----------------------------------" << endl;

    
    cout << "Masukkan nomor HP yang dicari: ";
    cin >> cari;

    
    int low = 0;
    int high = n - 1;
    int mid;
    bool ditemukan = false;

    while (low <= high) {
        mid = (low + high) / 2; 

        if (no_hp[mid] == cari) {
            ditemukan = true;
            break; 
        } 
        else if (no_hp[mid] < cari) {
            low = mid + 1; 
        } 
        else {
            high = mid - 1; 
        }
    }

    
    if (ditemukan) {
        cout << "Nomor HP " << cari << " DITEMUKAN pada indeks ke-" << mid << endl;
    } else {
        cout << "Nomor HP " << cari << " TIDAK DITEMUKAN dalam data." << endl;
    }

    return 0;
}
