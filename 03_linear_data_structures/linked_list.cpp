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

class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = nullptr;
    }

    void addNode(int data) {
        Node* newNode = new Node(data);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void deleteNode(int data) {
        if (head == nullptr) return;

        Node* temp = head;

        if (temp->data == data) {
            head = temp->next;
            delete temp;
            return;
        }

        while (temp->next != nullptr && temp->next->data != data) {
            temp = temp->next;
        }

        if (temp->next != nullptr) {
            Node* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
        }
    }

    void reverse() {
        Node* prev = nullptr;
        Node* current = head;
        Node* next = nullptr;

        while (current != nullptr) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }

    void printLinkedList() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList list;

    list.addNode(1);
    list.addNode(2);
    list.addNode(3);
    cout << "After addNode 1, 2, 3: ";
    list.printLinkedList();

    list.deleteNode(2);
    cout << "After deleteNode 2: ";
    list.printLinkedList();

    list.reverse();
    cout << "After reverse: ";
    list.printLinkedList();

    return 0;
}
