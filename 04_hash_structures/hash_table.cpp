#include <iostream>
#include <string>
using namespace std;

class HashNode {
public:
    string key;
    int value;
    HashNode* next;

    HashNode(string k, int v) {
        key = k;
        value = v;
        next = nullptr;
    }
};

class HashTable {
private:
    HashNode** table;
    int capacity;

    int hash(string key) {
        int sum = 0;
        for (char c : key) {
            sum += c;
        }
        return sum % capacity;
    }

public:
    HashTable(int cap = 10) {
        capacity = cap;
        table = new HashNode*[capacity];
        for (int i = 0; i < capacity; i++) {
            table[i] = nullptr;
        }
    }

    ~HashTable() {
        for (int i = 0; i < capacity; i++) {
            HashNode* current = table[i];
            while (current != nullptr) {
                HashNode* temp = current;
                current = current->next;
                delete temp;
            }
        }
        delete[] table;
    }

    void insert(string key, int value) {
        int index = hash(key);
        HashNode* current = table[index];

        while (current != nullptr) {
            if (current->key == key) {
                current->value = value;
                return;
            }
            current = current->next;
        }

        HashNode* newNode = new HashNode(key, value);
        newNode->next = table[index];
        table[index] = newNode;
    }

    int get(string key) {
        int index = hash(key);
        HashNode* current = table[index];

        while (current != nullptr) {
            if (current->key == key) {
                return current->value;
            }
            current = current->next;
        }
        return -1;
    }

    void remove(string key) {
        int index = hash(key);
        HashNode* current = table[index];
        HashNode* prev = nullptr;

        while (current != nullptr) {
            if (current->key == key) {
                if (prev == nullptr) {
                    table[index] = current->next;
                } else {
                    prev->next = current->next;
                }
                delete current;
                return;
            }
            prev = current;
            current = current->next;
        }
    }

    void print() {
        for (int i = 0; i < capacity; i++) {
            cout << "[" << i << "]: ";
            HashNode* current = table[i];
            while (current != nullptr) {
                cout << "(" << current->key << ":" << current->value << ") -> ";
                current = current->next;
            }
            cout << "NULL" << endl;
        }
    }
};

int main() {
    HashTable table;

    table.insert("apple", 100);
    table.insert("banana", 200);
    table.insert("cherry", 300);

    cout << "After insert apple, banana, cherry:" << endl;
    table.print();

    cout << "\nGet banana: " << table.get("banana") << endl;
    cout << "Get grape: " << table.get("grape") << endl;

    table.remove("banana");
    cout << "\nAfter remove banana:" << endl;
    table.print();

    return 0;
}
