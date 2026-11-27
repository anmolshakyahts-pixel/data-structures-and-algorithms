#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node *next;
    node(){
        data =0;
        next = NULL;
    }
    node(int data){
        this->data=data;
        this->next =NULL;
    }
};
class CircleLinkedList{
    private:
    node *head;
    node *last;
    int count;
    public:
    CircleLinkedList(){
        head = last =NULL;
        count = 0;
    }
    void create(int n){
        int value;
        for(int i =0;i<n;i++){
                cout<<"Enter the value:"<<endl;
            cin>>value;
            node *nd =new node(value);
            
            if(head==NULL){
            head = last= nd;
            nd->next = head;
           
        } else {
             last->next = nd;
         last = nd;
           last->next = head;
           
            }

            count++;
          
        }
    }
    void size(){
        cout<<count<<endl;
    }
    void display(){
        if(head==NULL){
            cout<<"List is Empty"<<endl;
        }else{
            node *t =head;
            do{
                cout<<t->data<<" ";
                t =t->next;
            }while(t!=head);
        }
    }
    void addlast(int value){
        node *nd= new node(value);
        if(head == NULL){
            head = last = nd;
        }else{
            last->next = nd;
            last =nd;
        }
        last->next =head;
        count++;
    }
    void addfirst(int value){
        node *nd = new node(value);
        if(head ==NULL){
            head =last =nd;
        }else{
            nd->next =head;
            head =nd;
        last->next =head;
        }
        count++;
        
    }
    void removeFirst(){
        if(head ==NULL){
            cout<<"List Empty"<<endl;
        }else{
            if(head ==last){
                head =last = NULL;
            }
            else{
                head =head->next;
                last->next =head;
                count--;
            }
        }
    }
    void removeLast(){
        if(head== NULL){
            cout<<"List Empty"<<endl;
        }else{
            if(head==last){
                head =last =NULL;
            }else{
                node *t =head;
                while(t->next != last){
                    t=t->next;

                }
                t->next =head;
                last =t;
            }
            count--;
        }
    }

};
int main(){
    CircleLinkedList *l =new CircleLinkedList();
    l->create(5);
    cout<<"Size:"<<endl;
    l->size();
    cout<<endl;
    cout<<"display: "<<endl;
    l->display();
     cout<<endl;
  
    l->addlast(9);
     cout<<"display: "<<endl;
     l->display();
      cout<<endl;
   
     l->addfirst(7);
     cout<<"display: "<<endl;
     l->display();
      cout<<endl;

     l->removeFirst();
     cout<<"display: "<<endl;
     l->display();
      cout<<endl;

      l->removeLast();
       cout<<"display: "<<endl;
     l->display();
      cout<<endl;


}