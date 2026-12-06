#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = NULL;
    }

    void insert(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void concatenate(LinkedList& list2) {
        if (head == NULL) {
            head = list2.head;
            return;
        }
        if (list2.head == NULL) {
            return;
        }
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = list2.head;
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list1;
    list1.insert(1);
    list1.insert(2);

    LinkedList list2;
    list2.insert(3);
    list2.insert(4);

    cout << "List 1: ";
    list1.display();

    cout << "List 2: ";
    list2.display();

    list1.concatenate(list2);

    cout << "Concatenated List: ";
    list1.display();
}