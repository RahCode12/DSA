#include <iostream>
using namespace std;

struct Node
{
    int data{};
    Node* next;
};

int main() {
    Node a,b,c;
    a.data = 10;
    a.next = &b;
    b.data = 20;
    b.next = &c;
    c.data = 30;
    c.next = nullptr;

    Node* temp = &a;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }


    return 0;
}