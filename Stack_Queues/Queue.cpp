#include <iostream>
using namespace std;

#define SIZE 100

class Queue {
    int arr[SIZE];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    void enqueue(int x) {
        if (rear == SIZE - 1) {
            cout << "Queue Overflow\n";
            return;
        }

        if (front == -1) {
            front = 0;
        }

        arr[++rear] = x;
    }

    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow\n";
            return;
        }

        front++;
    }

    int getFront() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty\n";
            return -1;
        }

        return arr[front];
    }

    int getRear() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty\n";
            return -1;
        }

        return arr[rear];
    }

    bool isEmpty() {
        return front == -1 || front > rear;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }

        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    cout << "Queue: ";
    q.display();

    cout << "Front: " << q.getFront() << endl;
    cout << "Rear: " << q.getRear() << endl;

    q.dequeue();

    cout << "After Dequeue: ";
    q.display();

    cout << "Is Empty: " << q.isEmpty() << endl;

    return 0;
}