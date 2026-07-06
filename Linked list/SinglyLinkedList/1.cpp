//insertion, basic, insertion at head

#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    //constructor
    Node(int data){
        this ->data=data;
        this-> next=NULL;
        
    }

};
//insertion
void InsertAtHead(Node* &head, int d){
    //new node created
    Node* temp= new Node(d);
    temp ->next=head;
    head= temp;

}
//how to traverse a linked list
void print(Node*& head){
    Node* temp= head;
    while(temp!=NULL){
        cout<<temp ->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

}

int main(){
    //created a new node
    Node* node1= new Node(10);
    //cout<<node1->data <<endl;
    //cout<<node1->next<<endl;
//head pointed to new node1

    Node* head=node1;
    print(head);
    InsertAtHead(head,12);
    print(head);
    //ese hi jo add krna h krte jaate
     InsertAtHead(head,17);
    print(head);

}