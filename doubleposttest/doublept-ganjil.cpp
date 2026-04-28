#include <iostream>
using namespace std;

#define MAX 100

struct Hewan {
    int id;
    string nama;
};

Hewan queueArr[MAX];
int front = -1, rear = -1;

Hewan stackArr[MAX];
int top = -1;

void enqueue(Hewan h) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queueArr[++rear] = h;
}

void enqueueDarurat(Hewan h) {
    if (rear == MAX - 1) return;

    if (front == -1) {
        front = rear = 0;
        queueArr[front] = h;
        return;
    }

    for (int i = rear; i >= front; i--) {
        queueArr[i + 1] = queueArr[i];
    }
    queueArr[front] = h;
    rear++;
}

Hewan dequeue() {
    return queueArr[front++];
}

void push(Hewan h) {
    stackArr[++top] = h;
}

void pop() {
    if (top >= 0) top--;
}

void peek() {
    if (front != -1)
        cout << "Depan Antrian: " << (queueArr + front)->nama << endl;
    if (top >= 0)
        cout << "Riwayat Terakhir: " << (stackArr + top)->nama << endl;
}

void tampilQueue() {
    for (int i = front; i <= rear; i++) {
        cout << (queueArr + i)->nama << " ";
    }
    cout << endl;
}

void tampilStack() {
    for (int i = top; i >= 0; i--) {
        cout << (stackArr + i)->nama << " ";
    }
    cout << endl;
}

int main() {
    int pilih;
    Hewan h;

    do {
        cout << "\n=== PAWCARE ===\n";
        cout << "1. Enqueue\n2. Darurat\n3. Dequeue\n4. Push Riwayat\n5. Pop\n6. Peek\n7. Tampil Antrian\n8. Tampil Riwayat\n0. Keluar\nPilih: ";
        cin >> pilih;

        if (pilih == 1 || pilih == 2) {
            cout << "ID: "; cin >> h.id;
            cout << "Nama: "; cin >> h.nama;
            if (pilih == 1) enqueue(h);
            else enqueueDarurat(h);
        }
        else if (pilih == 3) {
            Hewan x = dequeue();
            cout << "Dipanggil: " << x.nama << endl;
            push(x);
        }
        else if (pilih == 4) {
            push(h);
        }
        else if (pilih == 5) {
            pop();
        }
        else if (pilih == 6) {
            peek();
        }
        else if (pilih == 7) {
            tampilQueue();
        }
        else if (pilih == 8) {
            tampilStack();
        }

    } while (pilih != 0);

    return 0;
}