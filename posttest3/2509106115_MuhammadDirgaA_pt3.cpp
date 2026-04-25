#include <iostream>
using namespace std;

#define MAX 100

struct Hewan {
    int id;
    string nama;
};

Hewan queue[MAX], stackArr[MAX];
int front = -1, rear = -1, top = -1;

// ===== QUEUE =====
void tambahAntrian() {
    if (rear == MAX - 1) {
        cout << "Antrian penuh!\n";
        return;
    }

    Hewan h;
    cout << "ID: "; cin >> h.id;
    cout << "Nama: "; cin >> h.nama;

    if (front == -1) front = 0;
    queue[++rear] = h;

    cout << "Masuk antrian!\n";
}

void panggilPasien() {
    if (front == -1) {
        cout << "Antrian kosong!\n";
        return;
    }

    Hewan h = queue[front];
    cout << "Dipanggil: " << h.nama << " (" << h.id << ")\n";

    // masuk ke stack (riwayat)
    stackArr[++top] = h;

    if (front == rear)
        front = rear = -1;
    else
        front++;
}

// ===== STACK =====
void hapusRiwayat() {
    if (top == -1) {
        cout << "Riwayat kosong!\n";
        return;
    }

    cout << "Hapus: " << stackArr[top].nama << endl;
    top--;
}

// ===== TAMPIL =====
void tampilAntrian() {
    if (front == -1) {
        cout << "Kosong!\n";
        return;
    }

    Hewan *p = &queue[front];
    cout << "Antrian:\n";

    for (int i = front; i <= rear; i++) {
        cout << p->id << " - " << p->nama << endl;
        p++;
    }
}

void tampilRiwayat() {
    if (top == -1) {
        cout << "Kosong!\n";
        return;
    }

    Hewan *p = &stackArr[top];
    cout << "Riwayat:\n";

    for (int i = top; i >= 0; i--) {
        cout << p->id << " - " << p->nama << endl;
        p--;
    }
}

// ===== PEEK =====
void peek() {
    if (front != -1)
        cout << "Depan: " << queue[front].nama << endl;
    else
        cout << "Antrian kosong\n";

    if (top != -1)
        cout << "Terakhir: " << stackArr[top].nama << endl;
    else
        cout << "Riwayat kosong\n";
}

// ===== MAIN =====
int main() {
    int pilih;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Tambah Antrian\n";
        cout << "2. Panggil Pasien\n";
        cout << "3. Hapus Riwayat\n";
        cout << "4. Tampil Antrian\n";
        cout << "5. Tampil Riwayat\n";
        cout << "6. Peek\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
            case 1: tambahAntrian(); break;
            case 2: panggilPasien(); break;
            case 3: hapusRiwayat(); break;
            case 4: tampilAntrian(); break;
            case 5: tampilRiwayat(); break;
            case 6: peek(); break;
        }

    } while (pilih != 0);

    return 0;
}