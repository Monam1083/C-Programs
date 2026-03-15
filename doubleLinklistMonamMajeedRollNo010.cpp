#include<iostream>
#include<stdlib.h>
using  namespace std;
struct node
{
    int data;
    struct node*pre;
    struct node*next;

};
struct node*head=NULL;
struct node*temp=NULL;
int make()
{
    int value;
    cout<<"enter the value"<<endl;
    cin>>value;
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode -> pre=NULL;
    newnode -> next=NULL;
    newnode ->data=value;
    if(head==NULL)
    {
        head=newnode;
        temp=newnode;

    }
    else
    {
       temp ->next=newnode;
       newnode ->pre=temp;
       temp=newnode;
    }
  }
    void display()
    {
        struct node*ptr=head;
      
           while(ptr!=NULL){
            cout<<ptr->data<<endl;
            ptr=ptr->next;
           }
        cout<<endl;
    }

int main()
{
    int n;
    cout<<"enter the number of nodes"<<endl;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        make();
    }
    cout<<"double linklist values"<<endl;
    display();
   return 0;
}