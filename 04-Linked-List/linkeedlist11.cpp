#include<iostream>
#include<conio.h>
using namespace std;
struct Node{
    int data;
    Node *next;
};
class CLL{
    Node *start;
public:
    void create();
    void display();
};
void CLL::create(){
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
        if(start==NULL){
            nn->next=start;
            start=nn;
        }
        else{
            on->next=nn;
            nn->next=start;
        }
        on=nn;
        cout<<"If you want to continue press either 'y' or 'Y'"<<endl;
        c=getch();
    }
    while(c=='Y'||c=='y');
}
void CLL::display(){
    if(start==NULL){
        cout<<"Linked list is empty()"<<endl;
        return;
    }
    Node *temp=start;
    do{
        cout<<temp->data;
        temp=temp->next;
    }while(temp!=start);
}
int main(){
    CLL obj;
    obj.create();
    cout<<"The linked list is"<<endl;
    obj.display();
    return 0;
}

