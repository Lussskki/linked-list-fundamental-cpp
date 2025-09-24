#include <iostream>
using namespace std;

class Node
{
public:
    string Value;
    Node* next;


};

void printList(Node* n)
{
    while (n != NULL)
    {
        cout << n->Value << endl;
        n = n->next;
    };
};

int main()
{
    Node* head = new Node; 
    Node* second = new Node;
    Node* third = new Node;

    head->Value = "Luka";
    head->next = second;

    second->Value = "Guledani";
    second->next = third;

    third->Value = "Ha ha ha";
    third->next = NULL;

    printList(head);

    return 0;
}
