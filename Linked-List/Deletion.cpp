#include <iostream>
using namespace std;

struct Node
{
    int data{};
    Node* next{};
};

int main() {
    //Taking the code from insertition to create a linked list;
        Node* head = nullptr;
    Node* temp = nullptr;
    int n;
    cin>>n;
    for(int i{};i<n;i++){
        Node* newNode = new Node{i,nullptr};
        if(head == nullptr){
            head = newNode;
            temp = newNode;
        }
        else{
            temp->next = newNode;
            temp = newNode;
        }
    }

    Node* print = head;
    while(print!= nullptr){
        cout<<print->data<<" ";
        print = print->next;
    }
    //Code for deletion started from here;

    int target;
    cin>>target;
    Node* i = head;
    while(i->next != nullptr){
        Node* temp = i->next;
        if(temp->data == target){
            i->next = temp->next;
            break;
        }
        i = i->next;
    }

    print = head;
    while(print!= nullptr){
        cout<<print->data<<" ";
        print = print->next;
    }
    return 0;
}