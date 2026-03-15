#include<iostream>
using namespace std;
class Node
{
      public:
      int data;
      Node*next;
      // constructor 
      Node(int data)
      {
        this -> data=data;
        this -> next=NULL;

      }

};
void inertAtHead(Node * & head,int d)
{
   Node *temp=new Node(d);
   temp -> next=head;
   head=temp;

}

void insertAtTail(Node * & tail ,int d)
{
    Node * temp=new Node(d);
    tail -> next=temp;
    tail=temp;
}

void print(Node * head)
{
    Node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp -> data <<" ";
        temp=temp->next;

    }
    cout<<endl;

} 

void insertAtposition(Node *& head , int position ,int d)
{
  // insert  at starting position 
    
}