#include <iostream>

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int val) : val(val), next(nullptr) {}
};

// Function to rotate a linked list by k positions

ListNode* rotateLinkedList(ListNode* head, int k) {
    if (!head || k == 0) {
        return head;
    }
    int length = 1;
    ListNode* current = head;

    // Calculate the length of the linked list
    while (current->next) {
        length++;
        current = current->next;
    }

    // Ensure k is within the range [0, length)
    k = k % length;
    if (k == 0) {
        return head; // No rotation needed
    }

    // Find the (k-1)th node from the beginning
    current = head;
    for (int i = 0; i < k - 1; i++) {
        current = current->next;
    }

    // Update pointers to perform the rotation
    ListNode* newHead = current->next;
    current->next = nullptr;
    current = newHead;

    // Traverse to the end of the rotated list and connect it to the original head
    while (current->next) {
        current = current->next;
    }
    current->next = head;

    return newHead;
}

// Function to print a linked list
void printLinkedList(ListNode* head) {
    ListNode* current = head;
    while (current) {
        std::cout << current->val << " -> ";
        current = current->next;
    }
    std::cout << "nullptr" << std::endl;
}

int main() {
    // Create a sample linked list: 1 -> 2 -> 3 -> 4 -> 5
   /* ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    */
   ListNode *head=nullptr,*temp=nullptr;
    int b;
  std:: cout<<" Enter total number do you want to insert on linked list:";
     std:: cin>>b;
     // temp=head; 
     int n;
     while(b--){
        std:: cin>>n;
         ListNode *newnode=new ListNode(n);
         if(head==nullptr){
            head=temp=newnode;
         }else {
            temp->next=newnode;
            temp=temp->next;
         }
      }
    std::cout<<" Enter position where from you want to rotate :";
    int k;
    std::  cin>>k; // Rotate by 2 positions
    std::cout << "Original Linked List: ";
    printLinkedList(head);
    temp=nullptr;
  temp= rotateLinkedList(head, k);
    std::cout << "Rotated Linked List: ";
    printLinkedList(temp);
    return 0;
}
 