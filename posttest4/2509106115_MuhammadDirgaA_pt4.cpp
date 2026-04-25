#include <iostream>
using namespace std;

struct Hewan {
    int id;
    string nama;
    Hewan* next;
};

Hewan *front = NULL, *rear = NULL;  
Hewan *top = NULL;                  

void enqueue() {
    Hewan* baru = new Hewan;
    cout << "ID: "; cin >> baru->id;
    cout << "Nama: "; cin >> baru->nama;
    baru->next = NULL;

    if (rear == NULL) {
        front = rear = baru;
    } else {
        rear->next = baru;
        rear = baru;
    }

    cout << "Masuk antrian!\n";
}

void dequeue() {
    if (front == NULL) {
        cout << "Antrian kosong!\n";
        return;
    }

    Hewan* hapus = front;
    cout << "Dipanggil: " << hapus->nama << " (" << hapus->id << ")\n";

    Hewan* baru = new Hewan;
    baru->id = hapus->id;
    baru->nama = hapus->nama;
    baru->next = top;
    top = baru;

    front = front->next;
    if (front == NULL) rear = NULL;

    delete hapus;
}

void push() {
    Hewan* baru = new Hewan;
    cout << "ID: "; cin >> baru->id;
    cout << "Nama: "; cin >> baru->nama;

    baru->next = top;
    top = baru;

    cout << "Masuk riwayat!\n";
}

void pop() {
    if (top == NULL) {
        cout << "Riwayat kosong!\n";
        return;
    }

    Hewan* hapus = top;
    cout << "Hapus: " << hapus->nama << endl;

    top = top->next;
    delete hapus;
}

void peek() {
    if (front != NULL)
        cout << "Depan Antrian: " << front->nama << endl;
    else
        cout << "Antrian kosong\n";

    if (top != NULL)
        cout << "Top Riwayat: " << top->nama << endl;
    else
        cout << "Riwayat kosong\n";
}

void tampilAntrian() {
    if (front == NULL) {
        cout << "Kosong!\n";
        return;
    }

    Hewan* p = front;
    cout << "Antrian:\n";

    while (p != NULL) {
        cout << p->id << " - " << p->nama << endl;
        p = p->next;
    }
}

void tampilRiwayat() {
    if (top == NULL) {
        cout << "Kosong!\n";
        return;
    }

    Hewan* p = top;
    cout << "Riwayat:\n";

    while (p != NULL) {
        cout << p->id << " - " << p->nama << endl;
        p = p->next;
    }
}

int main() {
    int pilih;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Push\n";
        cout << "4. Pop\n";
        cout << "5. Peek\n";
        cout << "6. Tampil Antrian\n";
        cout << "7. Tampil Riwayat\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: push(); break;
            case 4: pop(); break;
            case 5: peek(); break;
            case 6: tampilAntrian(); break;
            case 7: tampilRiwayat(); break;
        }

    } while (pilih != 0);

    return 0;
}