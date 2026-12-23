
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

    Node* slow = head;
    Node* fast = head;

    while(fast!=nullptr && fast->next != nullptr){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            cout<<"Its cyclic"<<endl;
            break;
        }
    }
    cout<<"\n"<<"middle value:"<<slow->data;
    return 0;
}               