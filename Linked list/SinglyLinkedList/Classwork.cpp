#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int data){
        this ->data=data;
        this-> next=NULL;    
    }
};
void insertattail(Node*&tail, int d){
    Node*temp= new Node(d);
    tail->next=temp;
    tail= tail->next;//updating tail
}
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
//head pointed to new node1
    Node* head=node1;
    Node* tail=node1;
    print(head);
    InsertAtHead(head,12);
    //12, 10 
    insertattail(tail,15);//12 ,10,15 
    print(head);
    cout<<"head "<<head->data<<endl;
    cout<<"tail "<<tail->data<<endl;
    InsertAtHead(head,22);
    insertattail(tail,45);
    print(head);
   
    //ese hi jo add krna h krte jaate
    cout<<"head "<<head->data<<endl;
    cout<<"tail "<<tail->data<<endl;
}