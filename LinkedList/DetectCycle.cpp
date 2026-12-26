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
void pop_front(){
    if(head == NULL){
        return;
    }
    Node* temp = head;
    head = head->next;
    temp->next = NULL;
    delete temp;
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
// detect cycle;
bool isCycle(Node* head){
    Node* slow = head;
    Node* fast = head ;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;  // +1
        fast = fast->next->next; // +2
        if(slow == fast){
            cout << "cycle exist\n";
            return true;
        }

    }
    cout << "cycle doesn't exist\n";
    return false;
}
int main(){
    List l1;
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    // 1->2->3->4->1;
    //l1.tail->next = l1.head;
    isCycle(l1.head);
}