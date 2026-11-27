#include<iostream>
using namespace std;
class node{
    private:
    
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

class LinkedList{
    private:
    node *head;
    int count;
    public:
    LinkedList(){
        head =NULL;
        count =0 ;
    }
    void create(int n){
        int value;
        for(int i =0;i<n;i++){
            cout<<"Enter the value:"<<endl;
            cin>>value;
            node *nd =new node(value);
            if(head==NULL){
                head =nd;
                
            }else{
                node *t = head;
                while(t->next != NULL){
                    t =t->next;
                }
                t->next =nd;
            }
            count++;
        }
    }
    int size(){
        return count;
    }
    void addLast(int value){
        node *nd = new node(value);
        if(head == NULL){
            head = nd;
        }else{
            node *t = head;
            while(t->next != NULL){
                t= t->next;
                
            }t->next=nd;
        }
        count ++;
    }
    void display(){
        if(head == NULL){
            cout<<"Empty"<<endl;
        }else{
            node *t = head;
            while(t!=NULL){
                cout<<t->data<<" ";
                t =t->next;
            }
            cout<<endl;
        }
    }
    void addBeg(int value){
        node *nd = new node(value);
        if(head == NULL){
            head =nd;
        } else{
            nd->next=head;
            head = nd;
            count++;
        }
    }
    void addBT(int value,int pos){
        if(pos>count||count<2){
            cout<<"Invalid Postion"<<endl;
        }else{
            node *nd = new node(value);
            node *t=head;
            for(int i =1;i<pos;i++){
                t=t->next;
            }
            nd->next = t->next;
            t->next =nd;
            count++;
        }
    }
    void search(int value){
        if(head==NULL){
            cout<<"List is empty"<<endl;
        }else{
            bool f =false;
            node *t =head;
            while(t!=NULL){
                if(t->data==value){
                    cout<<"Found"<<endl;
                    f =true;
                    break;
                } t=t->next;}
                if(f==false){
                    cout<<"Not Found"<<endl;     
            }
        }
    }
    void removeFirt(){
        if(head==NULL){
            cout<<"Do Not exit"<<endl;
        }else{
            node *t =head;
            head=head->next;
            count--;
            delete t;
        }
    }
    void removeLast(){
        if(head==NULL){
            cout<<"EMPTY"<<endl;
        }else{
            if(head->next==NULL){
                head =NULL;
            }else{node *t = head;
               node *r=NULL;
               while (t->next != NULL)
               {
                r =t;
                t = t->next;
               }
               r->next = NULL;
               delete t;
               count--;
        }
    }   
}
void removeBW(int pos){
    if(pos>count||count<2){
        cout<<"Invalid Postion"<<endl;
    }else{
        node *t =head;
        node *r =NULL;
        for(int i =1; i<pos;i++){
            r=t;
            t=t->next;
        }
        r->next=t->next;
        delete t;
        count--;
    }
}
void removeByvalue(int value){
    if(head == NULL){
        cout<<"Value Not Found"<<endl;
        return;
    }
    
        node *t =head ;
        node *r = NULL;
        bool found = false;
        while(t!=NULL){
            if(t->data==value){
                if(t==head){
                    head =head->next;
                }else{
                    r->next =t->next;
                    
                }
                count--;
                delete t;
                found = true;
                break;
            }else{
                r = t;
                t=t->next;
            }
        }
    
    if (!found) {
        cout << "Value Not Found" << endl;
    }}
    void reverse(){
        node *t;
         node *curr =NULL;
        node *prev =NULL;
        t= head;
        while(t!=NULL){
            prev =curr;
            curr = t;
            t = t->next;
            curr->next =prev;
            head = curr;
        }
    }
};
    

int main(){
    LinkedList *l =new LinkedList();
    l->create(5);
    cout<<l->size();
    l->addLast(7);
    cout<<endl;
    cout<<l->size();
      cout<<endl;
    l->display();
    cout<<endl;
    l->addBeg(6);
     cout<<endl;
    l->display();
    cout<<endl;
    l->addBT(4,3);
    cout<<endl;
    l->display();
    cout<<endl;
    l->search(5);
    cout<<endl;
    l->removeFirt();
    cout<<endl;
    l->display();
    cout<<endl;
    l->removeLast();
     cout<<endl;
    l->display();
    cout<<endl;
    l->removeBW(2);
    cout<<endl;
    l->display();
    cout<<endl;
    l->removeByvalue(8);
    cout<<endl;
    l->display();
    cout<<endl;
    l->reverse();
    cout<<endl;
    l->display();
    cout<<endl;
    l->size();


}