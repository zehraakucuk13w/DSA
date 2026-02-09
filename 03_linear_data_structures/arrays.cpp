#include <iostream>
using namespace std;

class DynamicArray {
private:
    int* data;
    int size;
    int capacity;

    void resize() {
        capacity *= 2;
        int* newData = new int[capacity];
        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }

public:
    DynamicArray() {
        capacity = 10;
        size = 0;
        data = new int[capacity];
    }

    ~DynamicArray() {
        delete[] data;
    }

    void append(int value) {
        if (size == capacity) resize();
        data[size++] = value;
    }

    void insert(int index, int value) {
        if (index < 0 || index > size) return;
        if (size == capacity) resize();
        for (int i = size; i > index; i--) {
            data[i] = data[i - 1];
        }
        data[index] = value;
        size++;
    }

    void remove(int index) {
        if (index < 0 || index >= size) return;
        for (int i = index; i < size - 1; i++) {
            data[i] = data[i + 1];
        }
        size--;
    }

    int get(int index) {
        if (index < 0 || index >= size) return -1;
        return data[index];
    }

    int getSize() {
        return size;
    }

    void print() {
        cout << "[";
        for (int i = 0; i < size; i++) {
            cout << data[i];
            if (i < size - 1) cout << ", ";
        }
        cout << "]" << endl;
    }
};

int main() {
    DynamicArray arr;

    arr.append(10);
    arr.append(20);
    arr.append(30);
    cout << "After append 10, 20, 30: ";
    arr.print();

    arr.insert(1, 15);
    cout << "After insert 15 at index 1: ";
    arr.print();

    arr.remove(2);
    cout << "After remove at index 2: ";
    arr.print();

    cout << "Element at index 1: " << arr.get(1) << endl;

    return 0;
}
