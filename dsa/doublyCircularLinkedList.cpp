#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node *prv;
    Node(int val){
        this->data =val;
        next =prv =NULL;
    }
};
class doublyCircularLinkedLIst{
    Node *head;
    Node *tail;
    public:
    doublyCircularLinkedLIst(){
        head =tail =NULL;
    }
    void insertAtHead(int val){
        Node *newNode = new Node(val);
        if(head==NULL){
            head =tail =newNode;
            tail->next=head;
            head->prv = tail;
        }else{
            head->prv=newNode;
            newNode->next=head;
            head=newNode;
            head->prv=tail;
            tail->next=head;
        }
    }
    void insertAtTail(int val){
        Node *newNode = new Node(val);
        if(head==NULL){
            head =tail =newNode;
            tail->next=head;
            head->prv=tail;
        }else{
            newNode->prv =tail;
            tail->next=newNode;
            newNode->next=head;
            head->prv=newNode;
            tail=newNode;
        }

    }
    void print(){
        if(head == NULL){
            cout<<"DCLL is empty"<<endl;
            return;
        }
        cout<<head->data<<" ";
        Node *temp = head->next;
        while(temp!=head){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    void deleteAtHead(){
        if(head ==NULL){
            cout<<"DCLL is empty"<<endl;
            return;
        }
        if(head==tail){
            delete head;
    head =tail =NULL;}else{
        Node * temp = head;
        head= head->next;
        head->prv =tail;
        tail->next=head;
        delete temp;
    }
    }
    void deleteAtTail(){
        if(head==NULL){
            cout<<"DCLL is empty";
            return;
        }
        if(head==tail){
            delete head;
            head =tail =NULL;
        }else{
            Node* temp =tail;
            tail =tail->prv;
            tail->next =head;
           head->prv =tail;
            delete temp;

        }
    }

};
int main(){
    doublyCircularLinkedLIst l;
    l.insertAtHead(2);
    l.insertAtHead(5);
    l.insertAtTail(4);
    l.deleteAtHead();
    l.deleteAtTail();
    l.print();

}