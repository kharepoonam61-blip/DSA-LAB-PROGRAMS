#include<iostream>
#include<conio.h>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node *prev;
};
class DLL{
    Node *start;
public:
    void create();
    void display();
};
void DLL::create(){
    Node *nn,*on;
    int value;
    char c;
    start=NULL;
    do{
        nn=new Node;
        cout<<"Enter the value of node"<<endl;
        cin>>value;
        nn->data=value;
        nn->next=NULL;
        nn->prev=NULL;
        if(start==NULL){
            start=nn;
        }
        else{
            on->next=nn;
            nn->prev=on;
        }
        on=nn;
        cout<<"If you want to continue press either 'y' or 'Y'"<<endl;
        c=getch();
    }
    while(c=='Y'||c=='y');
}
void DLL::display(){
    if(start==NULL){
        cout<<"Linked list is empty()"<<endl;
        return;
    }
    Node *temp=start;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
    DLL obj;
    obj.create();
    cout<<"The linked list is"<<endl;
    obj.display();
    return 0;
}

