
#include <iostream>
using namespace std;

class Queue {
    int arr[10];
    int front, rear, size;

public:
    Queue(int s) {
        size = s;
        front = 0;
        rear = -1;
    }

    bool isEmpty() {
        return rear < front;
    }

    bool isFull() {
        return rear == size - 1;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue Overflow!" << endl;
        }
        else {
            rear++;
            arr[rear] = value;
            cout << value << " inserted" << endl;
        }
    }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow!" << endl;
            return -1;
        }
        else {
            int value = arr[front];
            front++;
            return value;
        }
    }
};
