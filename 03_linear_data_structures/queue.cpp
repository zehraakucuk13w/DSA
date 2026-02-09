#include <iostream>
using namespace std;

class Queue {
private:
    int* data;
    int front;
    int rear;
    int size;
    int capacity;

public:
    Queue(int cap = 100) {
        capacity = cap;
        data = new int[capacity];
        front = 0;
        rear = -1;
        size = 0;
    }

    ~Queue() {
        delete[] data;
    }

    void enqueue(int value) {
        if (size == capacity) {
            cout << "Queue Overflow" << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        data[rear] = value;
        size++;
    }

    int dequeue() {
        if (size == 0) {
            cout << "Queue Underflow" << endl;
            return -1;
        }
        int value = data[front];
        front = (front + 1) % capacity;
        size--;
        return value;
    }

    int peek() {
        if (size == 0) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return data[front];
    }

    bool isEmpty() {
        return size == 0;
    }

    void print() {
        if (isEmpty()) {
            cout << "Queue: empty" << endl;
            return;
        }
        cout << "Queue: ";
        int i = front;
        for (int count = 0; count < size; count++) {
            cout << data[i] << " ";
            i = (i + 1) % capacity;
        }
        cout << endl;
    }
};

int main() {
    Queue queue;

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);
    cout << "After enqueue 10, 20, 30: ";
    queue.print();

    cout << "Dequeue: " << queue.dequeue() << endl;
    cout << "Front: " << queue.peek() << endl;
    queue.print();

    return 0;
}
