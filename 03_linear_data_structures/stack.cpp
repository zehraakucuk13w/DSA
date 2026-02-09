#include <iostream>
using namespace std;

class Stack {
private:
    int* data;
    int top;
    int capacity;

public:
    Stack(int size = 100) {
        capacity = size;
        data = new int[capacity];
        top = -1;
    }

    ~Stack() {
        delete[] data;
    }

    void push(int value) {
        if (top == capacity - 1) {
            cout << "Stack Overflow" << endl;
            return;
        }
        data[++top] = value;
    }

    int pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
            return -1;
        }
        return data[top--];
    }

    int peek() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return data[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    void print() {
        if (isEmpty()) {
            cout << "Stack: empty" << endl;
            return;
        }
        cout << "Stack: ";
        for (int i = top; i >= 0; i--) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);
    cout << "After push 10, 20, 30: ";
    stack.print();

    cout << "Pop: " << stack.pop() << endl;
    cout << "Peek: " << stack.peek() << endl;
    stack.print();

    return 0;
}
