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
    void insert(int position, int data);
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
        cout << "Enter the value of node" << " ";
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
    cout << endl;
    cout << "The linked list is" << endl;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
void Linked_list::insert(int position, int value)
{
    Node *nn;
    Node *temp;
    nn = new Node;
    nn->data = value;
    nn->next = NULL;
    if (position < 1)
    {
        cout << "incorrect position" << endl;
        return;
    }
    else
    {
        if (position == 1 || start == NULL)
        {
            nn->next = start;
            start = nn;
        }
        else
        {
            int i = 1;
            temp = start;
            while (i < (position - 1) && temp != NULL)
            {
                temp = temp->next;
                i++;
            }
            if (temp == NULL)
            {
                cout << "Element is not found in list" << endl;
                delete nn;
                return;
            }
            nn->next = temp->next;
            temp->next = nn;
        }
    }
}
int main()
{
    Linked_list obj;
    obj.create();
    obj.display();
    int value, position;
    char c;
    cout << endl;
    cout << "Enter the value to insert" << " ";
    cin >> value;
    cout << endl;
    cout << "Enter the position to enter" << " ";
    cin >> position;
    obj.insert(position, value);
    cout << endl;
    cout << "After inserting the" << "" << value << "in the linked list in the position" << " " << position << endl;
    cout << "Linked list is" << endl;
    obj.display();
    return 0;
}
