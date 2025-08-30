#include <iostream>
using namespace std;

const int MAX_SIZE = 10;
int cqueue[MAX_SIZE];
int frontIndex = -1;
int rearIndex = -1;

bool isEmpty() {
    return frontIndex == -1;
}

bool isFull() {
    return (frontIndex == 0 && rearIndex == MAX_SIZE - 1) || (rearIndex + 1) % MAX_SIZE == frontIndex;
}

void enqueue() {
    if (isFull()) {
        cout << "Circular Queue is full. Cannot enqueue element." << endl;
    } else {
        int value;
        cout << "Enter value to enqueue: ";
        cin >> value;
        if (frontIndex == -1) {
            frontIndex = rearIndex = 0;
        } else {
            rearIndex = (rearIndex + 1) % MAX_SIZE;
        }
        cqueue[rearIndex] = value;
        cout << value << " enqueued to circular queue." << endl;
    }
}

void dequeue() {
    if (isEmpty()) {
        cout << "Circular Queue is empty. Cannot dequeue element." << endl;
    } else {
        cout << cqueue[frontIndex] << " dequeued from circular queue." << endl;
        if (frontIndex == rearIndex) {
            frontIndex = rearIndex = -1;
        } else {
            frontIndex = (frontIndex + 1) % MAX_SIZE;
        }
    }
}

void peek() {
    if (isEmpty()) {
        cout << "Circular Queue is empty. No element to peek." << endl;
    } else {
        cout << "Front element is: " << cqueue[frontIndex] << endl;
    }
}

void display() {
    if (isEmpty()) {
        cout << "Circular Queue is empty." << endl;
    } else {
        cout << "Circular Queue elements: ";
        int i = frontIndex;
        while (true) {
            cout << cqueue[i] << " ";
            if (i == rearIndex) break;
            i = (i + 1) % MAX_SIZE;
        }
        cout << endl;
    }
}

int main() {
    int choice;
    do {
        cout << "\n--- Circular Queue Operations Menu ---" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Check if empty" << endl;
        cout << "4. Check if full" << endl;
        cout << "5. Display" << endl;
        cout << "6. Peek" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: cout << "Circular Queue is empty? " << (isEmpty() ? "Yes" : "No") << endl; break;
            case 4: cout << "Circular Queue is full? " << (isFull() ? "Yes" : "No") << endl; break;
            case 5: display(); break;
            case 6: peek(); break;
            case 0: cout << "Exiting program." << endl; break;
            default: cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
