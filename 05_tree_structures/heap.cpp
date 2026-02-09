#include <iostream>
#include <vector>
using namespace std;

class MinHeap {
private:
    vector<int> heap;

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    void heapifyUp(int i) {
        while (i > 0 && heap[parent(i)] > heap[i]) {
            swap(heap[parent(i)], heap[i]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        int smallest = i;
        int l = left(i);
        int r = right(i);

        if (l < heap.size() && heap[l] < heap[smallest]) smallest = l;
        if (r < heap.size() && heap[r] < heap[smallest]) smallest = r;

        if (smallest != i) {
            swap(heap[i], heap[smallest]);
            heapifyDown(smallest);
        }
    }

public:
    void insert(int value) {
        heap.push_back(value);
        heapifyUp(heap.size() - 1);
    }

    int extractMin() {
        if (heap.empty()) return -1;
        int min = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        heapifyDown(0);
        return min;
    }

    int getMin() {
        return heap.empty() ? -1 : heap[0];
    }

    void print() {
        cout << "Heap: ";
        for (int val : heap) cout << val << " ";
        cout << endl;
    }
};

int main() {
    MinHeap heap;

    heap.insert(35);
    heap.insert(33);
    heap.insert(42);
    heap.insert(10);
    heap.insert(14);
    heap.insert(19);

    cout << "After insert 35, 33, 42, 10, 14, 19:" << endl;
    heap.print();
    cout << "Min: " << heap.getMin() << endl;

    cout << "\nExtract all:" << endl;
    while (heap.getMin() != -1) {
        cout << heap.extractMin() << " ";
    }
    cout << endl;

    return 0;
}
