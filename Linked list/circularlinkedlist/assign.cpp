#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class CircularLinkedList {
private:
    Node* tail;

public:
    CircularLinkedList() {
        tail = nullptr;
    }

    void traverse() {
        if (tail == nullptr) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = tail->next;
        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while (temp != tail->next);
        cout << "Back to Head" << endl;
    }
    
    void insertAtHead(int value) {
        Node* newNode = new Node(value);
        if (tail == nullptr) {
            tail = newNode;
            tail->next = newNode; 
        } else {
            newNode->next = tail->next;
            tail->next = newNode;
        }
    }
    void insertAtTail(int value) {
        Node* newNode = new Node(value);
        if (tail == nullptr) {
            tail = newNode;
            tail->next = newNode; 
        } else {
            newNode->next = tail->next;
            tail->next = newNode;
            tail = newNode;
        }
    }

    
    void insertAtPosition(int value, int pos) {
        if (pos == 1) {
            insertAtHead(value);
            return;
        }
        Node* newNode = new Node(value);
        Node* temp = tail->next;
        for (int i = 1; i < pos - 1; i++) {
            if (temp == tail) {
                cout << "Position out of range." << endl;
                return;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        if (temp == tail) {
            tail = newNode; 
        }
    }
    
    void deleteFromHead() {
        if (tail == nullptr) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }
        Node* head = tail->next;
        if (head == tail) { 
            delete head;
            tail = nullptr;
        } else {
            tail->next = head->next;
            delete head;
        }
    }

    
    void deleteFromTail() {
        if (tail == nullptr) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }
        if (tail->next == tail) { 
            delete tail;
            tail = nullptr;
            return;
        }
        Node* temp = tail->next;
        while (temp->next != tail) {
            temp = temp->next;
        }
        temp->next = tail->next;
        delete tail;
        tail = temp;
    }

    void deleteFromPosition(int pos) {
        if (tail == nullptr) {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }
        if (pos == 1) {
            deleteFromHead();
            return;
        }
        Node* temp = tail->next;
        Node* prev = nullptr;
        for (int i = 1; i < pos; i++) {
            prev = temp;
            temp = temp->next;
            if (temp == tail->next) {
                cout << "Position out of range." << endl;
                return;
            }
        }
        prev->next = temp->next;
        if (temp == tail) {
            tail = prev; 
        }
        delete temp;
    }
};
int main() {
    CircularLinkedList cll;

    cll.insertAtHead(10);
    cll.insertAtHead(20);
    cll.insertAtTail(30);
    cll.insertAtPosition(25, 3);

    cout << "Circular Linked List after insertion:" << endl;
    cll.traverse();

    cll.deleteFromHead();
    cout << "After deleting from head:" << endl;
    cll.traverse();

    cll.deleteFromTail();
    cout << "After deleting from tail:" << endl;
    cll.traverse();

    cll.deleteFromPosition(2);
    cout << "After deleting from position 2:" << endl;
    cll.traverse();

    return 0;
}
