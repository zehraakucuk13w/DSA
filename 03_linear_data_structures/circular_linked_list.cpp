#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

class CircularLinkedList {
public:
    Node* tail;

    CircularLinkedList() {
        tail = nullptr;
    }

    void addNode(int data) {
        Node* newNode = new Node(data);
        if (tail == nullptr) {
            tail = newNode;
            tail->next = tail;
            return;
        }
        newNode->next = tail->next;
        tail->next = newNode;
        tail = newNode;
    }

    void deleteNode(int data) {
        if (tail == nullptr) return;

        Node* current = tail->next;
        Node* prev = tail;

        do {
            if (current->data == data) {
                if (current == tail && current->next == tail) {
                    delete tail;
                    tail = nullptr;
                    return;
                }
                prev->next = current->next;
                if (current == tail) {
                    tail = prev;
                }
                delete current;
                return;
            }
            prev = current;
            current = current->next;
        } while (current != tail->next);

        cout << "Value not found." << endl;
    }

    void printLinkedList() {
        if (tail == nullptr) {
            cout << "Empty" << endl;
            return;
        }
        Node* temp = tail->next;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != tail->next);
        cout << endl;
    }
};

int main() {
    CircularLinkedList list;

    list.addNode(1);
    list.addNode(2);
    list.addNode(3);
    cout << "After addNode 1, 2, 3: ";
    list.printLinkedList();

    list.deleteNode(2);
    cout << "After deleteNode 2: ";
    list.printLinkedList();

    return 0;
}
