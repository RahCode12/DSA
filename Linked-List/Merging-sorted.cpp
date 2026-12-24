
#include <iostream>
#include <vector>
using namespace std;

// Linked List Node
struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};

// Create Linked List from vector
ListNode* createList(vector<int>& arr) {
    if (arr.empty()) return nullptr;

    ListNode* head = new ListNode(arr[0]);
    ListNode* current = head;

    for (int i = 1; i < arr.size(); i++) {
        current->next = new ListNode(arr[i]);
        current = current->next;
    }

    return head;
}

// Print Linked List
void printList(ListNode* head) {
    ListNode* current = head;

    while (current != nullptr) {
        cout << current->val << " -> ";
        current = current->next;
    }

    cout << "NULL\n";
}

// YOUR SOLUTION
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

    ListNode* head = nullptr;
    ListNode* tail = nullptr;
    if(list1 == nullptr || list2 == nullptr ){
        if(list1 == nullptr){
            head = list2;
        }
        else{
            head = list1;
        }}
    else{
    while(list1 != nullptr && list2 != nullptr){
        ListNode* NewNode = new ListNode{0};
        if(list1->val<=list2->val){
            NewNode = new ListNode{list1->val};
            list1 = list1->next; 
        }
        else{
            NewNode = new ListNode{list2->val};
            list2 = list2->next;
        }

        if(head == nullptr){
            head = NewNode;
            tail = NewNode;
        }
        else{
            tail->next = NewNode;
            tail = NewNode;
        }
    }
    if(list1 != nullptr){
        tail->next = list1;
    }
    if(list2 != nullptr){
        tail->next = list2;
    }}
    return head;

}

// Main Function
int main() {

    vector<int> arr1 = {};
    vector<int> arr2 = {1};

    ListNode* list1 = createList(arr1);
    ListNode* list2 = createList(arr2);

    cout << "List 1: ";
    printList(list1);

    cout << "List 2: ";
    printList(list2);

    ListNode* result = mergeTwoLists(list1, list2);

    cout << "Merged List: ";
    printList(result);

    return 0;
}
