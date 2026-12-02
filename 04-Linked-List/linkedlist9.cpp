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
    int count();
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
int Linked_list::count(){
    if(start==NULL){
        cout<<"Linked list is empty"<<endl;
        return 0;
    }
    Node *temp=start;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    return count;
}
int main(){
    Linked_list obj;
    obj.create();
    cout<<"The linked list is"<<endl;
    obj.display();
    cout<<"counting the number of nodes in the linked list"<<endl;
    cout<<"The total number of nodes in the linked list is"<<obj.count()<<endl;
    return 0;
}

