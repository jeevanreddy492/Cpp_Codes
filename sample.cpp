#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};
void printLL(Node *node)
{
    while (node != NULL)
    {
        cout << node->data << " ";
        node = node->next;
    }
}
int main()
{
    int n;
    cin >> n;
    Node *head = new Node(-1);
    Node *temp = head;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        Node *t = new Node(x);
        temp->next = t;
        temp = temp->next;
    }
    //printLL(head->next);
}