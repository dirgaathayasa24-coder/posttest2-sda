#include <iostream>
using namespace std;

struct Hewan {
    int id;
    string nama;
    string jenis;
    int harga;
};

void swapData(Hewan* a, Hewan* b) {
    Hewan temp = *a;
    *a = *b;
    *b = temp;
}

void tampilData(Hewan* arr, int n) {
    cout << "\n=== DATA HEWAN ===\n";
    for (int i = 0; i < n; i++) {
        cout << (arr + i)->id << " | "
             << (arr + i)->nama << " | "
             << (arr + i)->jenis << " | "
             << (arr + i)->harga << endl;
    }
}

void tambahData(Hewan* arr, int &n) {
    cout << "\nInput Data Hewan\n";
    cout << "ID    : "; cin >> (arr + n)->id;
    cout << "Nama  : "; cin >> (arr + n)->nama;
    cout << "Jenis : "; cin >> (arr + n)->jenis;
    cout << "Harga : "; cin >> (arr + n)->harga;
    n++;
}

void linearSearch(Hewan* arr, int n, string cari) {
    bool found = false;
    cout << "\nProses Linear Search:\n";
    for (int i = 0; i < n; i++) {
        cout << "Cek index " << i << endl;
        if ((arr + i)->nama == cari) {
            cout << "Ditemukan: "
                 << (arr + i)->nama << endl;
            found = true;
        }
    }
    if (!found) cout << "Data tidak ditemukan\n";
}

void fibonacciSearch(Hewan* arr, int n, int x) {
    int fibMMm2 = 0;
    int fibMMm1 = 1;
    int fibM = fibMMm2 + fibMMm1;

    while (fibM < n) {
        fibMMm2 = fibMMm1;
        fibMMm1 = fibM;
        fibM = fibMMm2 + fibMMm1;
    }

    int offset = -1;

    cout << "\nProses Fibonacci Search:\n";

    while (fibM > 1) {
        int i = min(offset + fibMMm2, n - 1);

        cout << "Cek index " << i << endl;

        if ((arr + i)->id < x) {
            fibM = fibMMm1;
            fibMMm1 = fibMMm2;
            fibMMm2 = fibM - fibMMm1;
            offset = i;
        } else if ((arr + i)->id > x) {
            fibM = fibMMm2;
            fibMMm1 = fibMMm1 - fibMMm2;
            fibMMm2 = fibM - fibMMm1;
        } else {
            cout << "Ditemukan: " << (arr + i)->nama << endl;
            return;
        }
    }

    if (fibMMm1 && (arr + offset + 1)->id == x)
        cout << "Ditemukan: " << (arr + offset + 1)->nama << endl;
    else
        cout << "Data tidak ditemukan\n";
}

void bubbleSort(Hewan* arr, int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if ((arr + j)->nama > (arr + j + 1)->nama) {
                swapData(arr + j, arr + j + 1);
            }
        }
    }
    cout << "Data berhasil diurutkan (Nama A-Z)\n";
}

void selectionSort(Hewan* arr, int n) {
    for (int i = 0; i < n-1; i++) {
        int minIdx = i;
        for (int j = i+1; j < n; j++) {
            if ((arr + j)->harga < (arr + minIdx)->harga) {
                minIdx = j;
            }
        }
        swapData(arr + i, arr + minIdx);
    }
    cout << "Data berhasil diurutkan (Harga termurah)\n";
}

int main() {
    Hewan data[100];
    int n = 0;
    int pilihan;

    do {
        cout << "\n=== PAWCARE PETSHOP ===\n";
        cout << "1. Tampil Data\n";
        cout << "2. Tambah Data\n";
        cout << "3. Cari Nama (Linear)\n";
        cout << "4. Cari ID (Fibonacci)\n";
        cout << "5. Sort Nama (Bubble)\n";
        cout << "6. Sort Harga (Selection)\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            tampilData(data, n);
        }
        else if (pilihan == 2) {
            tambahData(data, n);
        }
        else if (pilihan == 3) {
            string nama;
            cout << "Masukkan nama: ";
            cin >> nama;
            linearSearch(data, n, nama);
        }
        else if (pilihan == 4) {
            int id;
            cout << "Masukkan ID: ";
            cin >> id;
            fibonacciSearch(data, n, id);
        }
        else if (pilihan == 5) {
            bubbleSort(data, n);
        }
        else if (pilihan == 6) {
            selectionSort(data, n);
        }

    } while (pilihan != 0);

    return 0;
}