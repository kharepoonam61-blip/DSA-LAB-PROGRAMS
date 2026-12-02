#include<iostream>
#include<conio.h>
using namespace std;
struct Node{
    int data;
    Node *next;
};
class Linked_list{
    Node *start;
public:
    void create();
    void display();
    void reverse();
};
void Linked_list::create(){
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
            start=nn;
        }
        else{
            on->next=nn;
        }
        on=nn;
        cout<<"If you want to continue press either 'y' or 'Y'"<<endl;
        c=getch();
    }
    while(c=='Y'||c=='y');
}
void Linked_list::display(){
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
void Linked_list::reverse(){
    Node *prev=NULL;
    Node *temp=start;
    Node *next=NULL;
    cout<<"Reversing the array"<<endl<<"........"<<endl;
    while(temp!=NULL){
        next=temp->next;
        temp->next=prev;
        prev=temp;
        temp=next;
    }
    start=prev;
    cout<<"reverse succesfully";
}
int main(){
    Linked_list obj;
    obj.create();
    cout<<"The linked list is"<<endl;
    obj.display();
    obj.reverse();
    cout<<"printing the linked list in reverse order"<<endl;
    obj.display();
    return 0;
}

