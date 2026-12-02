#include <iostream>
#include <conio.h>
using namespace std;
struct Node
{
    int data;
    Node *next;
};
class Linked_list
{
    Node *start;

public:
    void create();
    void display();
    void insertatend(int value);
};
void Linked_list::create()
{
    Node *nn, *on;
    int value;
    char c;
    start = NULL;
    do
    {
        nn = new Node;
        cout << "Enter the value of node" << endl;
        cin >> value;
        nn->data = value;
        nn->next = NULL;
        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            on->next = nn;
        }
        on = nn;
        cout << "If you want to continue press either 'y' or 'Y'" << endl;
        c = getch();
    } while (c == 'Y' || c == 'y');
}
void Linked_list::display()
{
    if (start == NULL)
    {
        cout << "Linked list is empty()" << endl;
        return;
    }
    Node *temp = start;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
void Linked_list::insertatend(int value)
{
    Node *nn, *temp;
    nn = new Node;
    nn->data = value;
    nn->next = NULL;
    cout << "Inserting the value at the end of the linked list" << endl
         << "...." << endl;
    temp = start;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = nn;
    cout << "Value inserted" << endl;
}
int main()
{
    Linked_list obj;
    int value;
    obj.create();
    cout << "The linked list is" << endl;
    obj.display();
    cout << endl;
    cout << "Enter the value to insert" << endl;
    cin >> value;
    obj.insertatend(value);
    cout << "The linked list after inserting the" << " " << value << " " << "at the end position of the linked list is" << endl;
    obj.display();
    return 0;
}
