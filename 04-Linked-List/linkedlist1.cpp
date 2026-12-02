#include <iostream>
#include <conio.h>
using namespace std;
class Clc
{
public:
    struct Node
    {
        int data;
        Node *next;
    };
    Node *start = NULL;
    void create();
    void display();
};
void Clc::create()
{
    char c;
    Node *nn, *on = NULL;
    do
    {
        nn = new Node;
        cout << "Enter data: ";
        cin >> nn->data;
        if (start == NULL)
        {
            start = nn;
            nn->next = start;
        }
        else
        {
            nn->next = start;
            on->next = nn;
        }
        on = nn;
        cout << "Continue? (Y/N): ";
        c = getch();
    } while (c == 'Y' || c == 'y');
}
void Clc::display()
{
    Node *t;
    if (start == NULL)
    {
        cout << "Linked list is empty";
    }
    else
    {
        t = start;
        do
        {
            cout << t->data;
            t = t->next;
        } while (t != start);
    }
}
int main()
{
    Clc obj;
    obj.create();
    return 0;
}
