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

class SortedLinkedList {
private:
    Node* head;

public:
    SortedLinkedList() {
        head = NULL;
    }

    void sortedInsert(int val) {
        Node* newNode = new Node(val);

        if (head == NULL || head->data >= val) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next != NULL && current->next->data < val) {
            current = current->next;
        }

        newNode->next = current->next;
        current->next = newNode;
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
    SortedLinkedList list;

    cout << "Inserting elements out of order:\n";
    
    list.sortedInsert(30);
    cout << "After inserting 30: ";
    list.display();

    list.sortedInsert(10);
    cout << "After inserting 10: ";
    list.display();

    list.sortedInsert(20);
    cout << "After inserting 20: ";
    list.display();

    list.sortedInsert(5);
    cout << "After inserting 5:  ";
    list.display();

    list.sortedInsert(25);
    cout << "After inserting 25: ";
    list.display();}