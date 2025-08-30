#include <iostream>
using namespace std;

const int MAX_SIZE = 10;
int queueArr[MAX_SIZE];
int frontIndex = -1;
int rearIndex = -1;

void enqueue() {
    if (rearIndex == MAX_SIZE - 1) {
        cout << "Queue is full. Cannot enqueue element." << endl;
    } else {
        int value;
        cout << "Enter value to enqueue: ";
        cin >> value;
        if (frontIndex == -1) frontIndex = 0;
        rearIndex++;
        queueArr[rearIndex] = value;
        cout << value << " enqueued to queue." << endl;
    }
}

void dequeue() {
    if (frontIndex == -1 || frontIndex > rearIndex) {
        cout << "Queue is empty. Cannot dequeue element." << endl;
    } else {
        cout << queueArr[frontIndex] << " dequeued from queue." << endl;
        frontIndex++;
        if (frontIndex > rearIndex) frontIndex = rearIndex = -1;
    }
}

bool isEmpty() {
    return (frontIndex == -1 || frontIndex > rearIndex);
}

bool isFull() {
    return rearIndex == MAX_SIZE - 1;
}

void display() {
    if (isEmpty()) {
        cout << "Queue is empty." << endl;
    } else {
        cout << "Queue elements: ";
        for (int i = frontIndex; i <= rearIndex; i++) {
            cout << queueArr[i] << " ";
        }
        cout << endl;
    }
}

void peek() {
    if (isEmpty()) {
        cout << "Queue is empty. No element to peek." << endl;
    } else {
        cout << "Front element is: " << queueArr[frontIndex] << endl;
    }
}

int main() {
    int choice;
    do {
        cout << "\n--- Queue Operations Menu ---" << endl;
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
            case 3: cout << "Queue is empty? " << (isEmpty() ? "Yes" : "No") << endl; break;
            case 4: cout << "Queue is full? " << (isFull() ? "Yes" : "No") << endl; break;
            case 5: display(); break;
            case 6: peek(); break;
            case 0: cout << "Exiting program." << endl; break;
            default: cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
