#include <iostream>
using namespace std;

#define MAX 100

struct Tiket {
    string nama;
    string rute;
};

Tiket queueArr[MAX];
int front = -1, rear = -1;

Tiket stackArr[MAX];
int top = -1;

Tiket redoArr[MAX];
int topRedo = -1;

void enqueue(Tiket t) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queueArr[++rear] = t;
}

Tiket dequeue() {
    return queueArr[front++];
}

void push(Tiket t) {
    stackArr[++top] = t;
}

void undo() {
    if (top >= 0) {
        redoArr[++topRedo] = stackArr[top--];
    }
}

void redo() {
    if (topRedo >= 0) {
        stackArr[++top] = redoArr[topRedo--];
    }
}

void peek() {
    if (front != -1)
        cout << "Depan: " << (queueArr + front)->nama << endl;
    if (top >= 0)
        cout << "Terakhir: " << (stackArr + top)->nama << endl;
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
    Tiket t;

    do {
        cout << "\n=== KERETA ===\n";
        cout << "1. Enqueue\n2. Proses\n3. Undo\n4. Redo\n5. Peek\n6. Antrian\n7. Riwayat\n0. Keluar\nPilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Nama: "; cin >> t.nama;
            cout << "Rute: "; cin >> t.rute;
            enqueue(t);
        }
        else if (pilih == 2) {
            Tiket x = dequeue();
            cout << "Diproses: " << x.nama << endl;
            push(x);
        }
        else if (pilih == 3) {
            undo();
        }
        else if (pilih == 4) {
            redo();
        }
        else if (pilih == 5) {
            peek();
        }
        else if (pilih == 6) {
            tampilQueue();
        }
        else if (pilih == 7) {
            tampilStack();
        }

    } while (pilih != 0);

    return 0;
}