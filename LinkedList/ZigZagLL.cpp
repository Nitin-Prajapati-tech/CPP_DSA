#include<iostream>
#include<list>
using namespace std;
class Node{  //Node class
public:
    int data;
    Node* next;
    Node(int val){
        data  = val;
        next = NULL;
    }
};
class List{ 
public:  // LinedList class
    Node* head;
    Node* tail;

    List(){
        head = NULL;
        tail = NULL;
    }
        // add element at front of the linkedlist;
void push_front(int val){
    Node* newNode = new Node(val); //dynamic
    if(head == NULL){
        head = tail = newNode;
    } 
    else{
        newNode->next = head;
        head = newNode;
    }
}
void push_back(int val){
    Node* newNode = new Node(val); //dynamic
    if(head == NULL){
        head = tail = newNode;
    } 
    else{
        tail->next = newNode;
        tail = newNode;
    }
}
};
void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<< temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}
//  find mid;
Node* splitAtMid(Node* head){
    Node* slow = head;
    Node* fast = head;
    Node* prev = NULL;
    while(fast != NULL && fast->next != NULL){
        prev = slow; slow = slow->next;
        fast = fast->next->next;

    }
    if(prev != NULL){
        prev->next = NULL;
    }
    return slow;
}
Node* merge(Node* left, Node* right){
    List ans;
    Node* i = left;
    Node* j = right;
    while(i != NULL && j != NULL){
        if(i->data <= j->data){
            ans.push_back(i->data);
            i = i->next;
        }
        else{
            ans.push_back(j->data);
            j = j->next;
        }
    }
    while(i != NULL){
        ans.push_back(i->data);
            i = i->next;
    }
    while(j != NULL){
        ans.push_back(j->data);
            j = j->next;
    }
    return ans.head;
}
Node* mergeSort( Node* head){
    if(head == NULL || head->next == NULL){
        return head;
    }
    Node* righthead = splitAtMid(head);
    Node* left = mergeSort(head); // lefthead
    Node* right = mergeSort(righthead); // righthead;
   return  merge(left, right);
}
Node* reverse(Node* head){
    Node* prev = NULL;
    Node* curr = head; 
    Node* next = NULL;
    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
         curr = next;
    }
    return prev;
}
Node* zigZagLL(Node* head){
    Node * rightHead = splitAtMid(head);
    Node* rightHeadRev = reverse(rightHead);
    // alternate merging : 1at head =  head; 2nd head = rightHead;
    Node* left = head;
    Node* right = rightHeadRev;
    Node* tail = right;
    while(left != NULL && right != NULL){
        Node* nextLeft = left->next;
        Node* nextRight = right->next;
        
        left->next = right;
        right->next = nextLeft;
        tail = right;
        left = nextLeft;
        right = nextRight;

    }
    if(right != NULL){
        tail->next = right;
    }
    return head;
}
int main(){
    List l1;
    l1.push_front(5);
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    printList(l1.head);
    l1.head = zigZagLL(l1.head);
    printList(l1.head);
    return 0;
}
