#include<iostream>
using namespace std;
class node{
    public:
    node* next;
    int data;
    node(){
        next =NULL;
        data = 0;
    }
    node(int data){
        next = NULL;
        this->data =data;
    }
};
class queueLinklist{
    node* front;
    node* rear;
    public:
    queueLinklist(){
        front = rear=NULL;
    }
    void enqueuerry(int value){
        node * newNode =new node(value);
        if(rear ==NULL){
            front = rear =newNode;
        }else{
            rear->next=newNode;
            rear = newNode;
        }
    }
     int dequeuerry(){
        int data = 0;
        if(front == NULL){
            cout<<"Empty"<<endl;
            return -1;
        }
        node* temp = front;
        front = front->next;
        data =temp->data;
        if (front == NULL) {
        rear = NULL;
    }
        delete temp;
        return data;
      
     }
        bool isEmpty(){
        return front ==NULL;
    }
     void display(){
        if(front == NULL){
            cout<<"queuerry is empty"<<endl;
            return;
        }
        node * temp =front;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp =temp->next;
        }
        cout<<endl;
    }
};
int main(){
    queueLinklist o ;
    o.enqueuerry(10);
    o.enqueuerry(20);
    o.dequeuerry();
    o.display();
}