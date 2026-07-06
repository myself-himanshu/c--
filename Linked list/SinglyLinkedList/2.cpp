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
    ~Node(){
        int value= this->data;
        if(this->next !=NULL){
            delete next;
            this->next =NULL;
        }
        cout<<"memory is free for node with data"<<value<<endl;


    }

};
void insertattail(Node*&tail, int d){
    Node*temp= new Node(d);
    tail->next=temp;
    tail= tail->next;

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
void insertinmiddle(Node*&tail,Node*&head, int position, int d){
    if(position==1){
        InsertAtHead(head,d);
        return;

    }
    Node* temp= head;
    int cnt=1;
    while(cnt <position-1){
        temp= temp->next;
        cnt++;
    }
    //inserting at last
    if(temp->next==NULL){
        insertattail(tail,d);
        return;
    }
    Node* nodeToInsert=new Node(d);
    nodeToInsert->next=temp->next;
    temp->next=nodeToInsert;
    
}
void deleteNode(int position,Node*& head,Node*&tail){
    if(position==1){
        Node* temp=head;
        head=head ->next;
        temp->next=NULL;

        delete temp;

    }
    else{
        //at last or any element position
        Node* curr=head;
        Node* temp=NULL;
        int cnt=1;
        while(cnt<position){
            temp=curr;
            curr=curr->next;
            cnt++;
        } 
        temp->next=curr ->next;
        curr->next=NULL;
        if(temp->next==NULL){
            tail=temp;
        }
        delete curr;


    }

}

int main(){
    //created a new node
    Node* node1= new Node(10);
   
//head pointed to new node1

    Node* head=node1;
    Node* tail=node1;
    print(head);
    InsertAtHead(head,12);
    insertattail(tail,12);
    print(head);
    insertinmiddle(tail,head,2,18);
    print(head);
    insertinmiddle(tail,head,1,20);
    print(head);
    insertinmiddle(tail,head,6,22);
    print(head);
    //ese hi jo add krna h krte jaate
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;


    //deletion
    deleteNode(6,head,tail);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;


}