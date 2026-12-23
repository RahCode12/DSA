#include <iostream>
using namespace std;

struct Node
{
   int data{};
   Node* next{};
};

int main() {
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

    Node* pre = nullptr;
    Node* next = nullptr;
    Node* current = head;
    while(current!= nullptr){
        next = current->next;
        current->next = pre;
        pre = current;
        current = next;

    }
    //last preivous one will the head right here 
    print = pre;
    while(print!= nullptr){
        cout<<print->data<<" ";
        print = print->next;
    }

    return 0;
}