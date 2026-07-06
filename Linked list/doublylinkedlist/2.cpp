#include <iostream>
using namespace std;

// Node structure for doubly linked list
class Node {
public:
    int data;    Node* prev;
    Node* next;

    Node(int value) {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};
class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() {
        head = nullptr;
    }
    void traverse() {
        if (head == nullptr) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " <=> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    void insertAtHead(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    void insertAtTail(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    
    void insertAtPosition(int value, int pos) {
        if (pos == 1) {
            insertAtHead(value);
            return;
        }
        Node* newNode = new Node(value);
        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            cout << "Position out of range." << endl;
        } else {
            newNode->next = temp->next;
            newNode->prev = temp;
            if (temp->next != nullptr) {
                temp->next->prev = newNode;
            }
            temp->next = newNode;
        }
    }
    void deleteFromHead() {
        if (head == nullptr) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        if (head != nullptr) {
            head->prev = nullptr;
        }
        delete temp;
    }

    void deleteFromTail() {
        if (head == nullptr) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }
        if (head->next == nullptr) {  
            delete head;
            head = nullptr;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->prev->next = nullptr;
        delete temp;
    }

    void deleteFromPosition(int pos) {
        if (head == nullptr) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }
        if (pos == 1) {
            deleteFromHead();
            return;
        }
        Node* temp = head;
        for (int i = 1; i < pos && temp != nullptr; i++) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            cout << "Position out of range." << endl;
        } else {
            if (temp->next != nullptr) {
                temp->next->prev = temp->prev;
            }
            if (temp->prev != nullptr) {
                temp->prev->next = temp->next;
            }
            delete temp;
        }
    }
};

int main() {
    DoublyLinkedList dll;

    dll.insertAtHead(10);
    dll.insertAtHead(20);
    dll.insertAtTail(30);
    dll.insertAtPosition(25, 3);

    cout << "Doubly Linked List after insertion:" << endl;
    dll.traverse();

    dll.deleteFromHead();
    cout << "After deleting from head:" << endl;
    dll.traverse();

    dll.deleteFromTail();
    cout << "After deleting from tail:" << endl;
    dll.traverse();

    dll.deleteFromPosition(2);
    cout << "After deleting from position 2:" << endl;
    dll.traverse();

    return 0;
}
