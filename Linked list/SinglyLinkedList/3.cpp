//insert in middle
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

//insertion in middle
void insertinmiddle(Node*&head, int position, int d){
    Node* temp= head;
    int cnt=1;
    while(cnt <position-1){
        temp= temp->next;
        cnt++;
    }
    Node* nodeToInsert=new Node(d);
    nodeToInsert->next=temp->next;
    temp->next=nodeToInsert;
    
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
    
    //print(head);

}