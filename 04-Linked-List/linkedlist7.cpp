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
    void deleteatend();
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
void Linked_list::deleteatend(){
    if(start==NULL){
        cout<<"Linked list is empty"<<endl;
        return;
    }
    Node *temp=start;
    cout<<"Deleting the value from the beginning of the linked list"<<"...."<<endl;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    Node *p=temp->next;
    temp->next=NULL;
    delete p;
    cout<<"deletion succesfull"<<endl;
}
int main(){
    Linked_list obj;
    obj.create();
    cout<<"The linked list is"<<endl;
    obj.display();
    int value;
    cout<<endl;
    obj.deleteatend();
    cout<<"After deletion the linked list is"<<endl;
    obj.display();
    return 0;
}

