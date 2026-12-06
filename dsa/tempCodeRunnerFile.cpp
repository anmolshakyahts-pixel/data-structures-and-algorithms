#include<iostream>
using namespace std;
class Node{
    public:    
    int data;
    Node *next;
    Node(int val){
        this->data =val;
        next = NULL;
    }
};
class CircularLinkedList{
    Node *head;
    Node* tail;
    public:
    CircularLinkedList(){
        head =tail =NULL;
    }
    void insertAtHead(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head = tail =newNode;
            tail->next =head;
        }else{
            newNode->next =head;
            tail->next =newNode;
            head= newNode;

        }
    }
    void insertAtTail(int val){
        Node * newNode = new Node(val);
        if(head==NULL){
            head =tail =newNode;
            tail->next=head;
        }else{
            tail->next=newNode;
            tail= newNode;
            tail->next=head;
        }
    }
    void deleteAtHead(){
        if(head==NULL){
            cout<<"CLL is empty"<<endl;
            return;
        }
        if(head ==tail){
            delete head;
            head =tail=NULL;
            
        }else{
        Node * temp = head;
        head = head->next;
        tail->next =head;
       
        temp->next =NULL;
        delete temp;}

    }
    void deleteAtTail(){
        if(head ==NULL){
            cout<<"CLL is empty"<<endl;
            return;
        }if(head ==tail){
            delete head;
            head =tail=NULL;
        }else{
            Node *temp =head;
            while(temp->next!=tail){
                temp =temp->next;
            }
            Node *toDelete = tail;
            tail=temp;
            tail->next=head;
            delete toDelete;

        }
    }
    void print(){
        if(head==NULL){
            cout<<"CLL is empty"<<endl;
            return;
        }
        cout<<head->data<<" ";
        Node* temp = head->next;
        while(temp!=head){
            cout<<temp->data<<" ";
            temp= temp->next;
        }
        cout<<endl;
    }

};
int main(){
    CircularLinkedList cll;
    cll.insertAtHead(5);
    cll.insertAtHead(6);
    cll.insertAtHead(8);
    cll.insertAtTail(1);
    cll.insertAtTail(5);
    cll.deleteAtHead();
    cll.deleteAtTail();
    cll.print();

}