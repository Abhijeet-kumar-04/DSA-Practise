#include <iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

class Linkedlist{
public:
    Node* head=NULL;
    Node* tail=NULL;
    int size=0;

    void addtofront(int x){
        Node* temp = new Node(x);
        if(size==0){
            head=temp;
            tail=temp;
        }
        else{
            temp->next=head;
            head=temp;
        }
        size++;
    } 

    void addtoend(int x){
        Node* temp = new Node(x);
        if(size==0){
            head=temp;
            tail=temp;
        }
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }

    void addatindex(int x,int idx){
        if(idx<0 || idx>size){
            cout<<"Invalid Index"<<endl;
            return;
        }
        else if(idx==0){
            addtofront(x);
            return;
        }
        else if(idx==size){
            addtoend(x);
            return;
        }
        else{
            Node* Newnode= new Node(x);
            Node* temp=head;
            for(int i=0;i<idx-1;i++){
                temp=temp->next;
            }
            Newnode->next=temp->next;
            temp->next=Newnode;
            size++;
        }

    }
    
    void printlist(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    Linkedlist ll;
    ll.addtofront(10);
    ll.addtoend(20);
    ll.addatindex(15, 1);
    // Add more operations to test the linked list
    ll.printlist(); // Expected output: 10 15 20
    return 0;
}