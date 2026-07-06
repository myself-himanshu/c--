#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*prev;
    Node*next;
    //constructor
    Node(int d){
        this->data=d;
        this->prev=NULL;
        this->next=NULL;

    }
     ~Node(){
        int value= this->data;
        if(next !=NULL){
            delete next;
            next =NULL;
        }
        cout<<"memory is free for node with data"<<value<<endl;
    }
};
//insertion
void InsertAtHead(Node* &head,Node*&tail, int d){
    if(head==NULL){
        Node* temp=new Node(d);
        head=temp;
        tail=temp;

    }else{
    //new node created
    Node* temp= new Node(d);
    temp ->next=head;
    head->prev=temp;

    head= temp;
    }

}  
//traversing
void print(Node*head){
    Node*temp=head;
    while(temp !=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;


    }
    cout<<endl;
}
//finding length
int getLength(Node* head){
    int len=0;

    Node*temp=head;
    while(temp !=NULL){

        len++;
        temp=temp->next;

    }
    return len;
    //cout<<endl;


}
void insertattail(Node*&tail,Node*&head, int d){
     if(tail==NULL){
        Node* temp=new Node(d);
        tail=temp;
        head=temp;
    }else{
    Node*temp= new Node(d);
    tail->next=temp;
    tail->prev=tail;
    tail=temp;

    }

}
void insertinmiddle(Node*&tail,Node*&head, int position, int d){
    if(position==1){
        InsertAtHead(head,tail,d);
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
        insertattail(tail,head,d);
        return;
    }
    Node* nodeToInsert=new Node(d);
    nodeToInsert->next=temp->next;
    temp->next->prev=nodeToInsert;
    temp->next=nodeToInsert;
    nodeToInsert->prev=temp;   
}
//deletion
void deleteNode(int position,Node*& head,Node*&tail){
    if(position==1){
        Node* temp=head;
        head=temp->next;
        temp->next->prev=NULL;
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
        //curr->prev=NULL;
       // prev->next=curr->next;
       // curr->next=NULL;




        delete curr;


    }

}
int main(){
    Node*node1=new Node(10);
    Node*head=node1;
    Node*tail=node1;
    print(head);
    cout<<getLength(head)<<endl;
    InsertAtHead(head,tail,11);
    print(head);
    InsertAtHead(head,tail,12);
    print(head);
    InsertAtHead(head,tail,13);
    print(head);
    insertattail(tail,head,14);
    print(head);
    insertinmiddle(tail,head,2,18);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    deleteNode(6,head,tail);
    print(head);
    cout<<"head"<<head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    return 0;

}