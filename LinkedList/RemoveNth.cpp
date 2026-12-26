// find and remove nth node from end;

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
class List{   // LinedList class
    Node* head;
    Node* tail;
public:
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
int getsize(){
    int sz = 0;
    Node* temp = head;
    while(temp != NULL){
        temp = temp->next;
        sz++;
    }
    return sz;
}
void removeNth(int n){
    int size = getsize();
    Node* prev = head;
    for(int i = 1; i<(size-n); i++){
        prev = prev->next;

    }
    Node* toDel = prev->next;
    cout<<"going to delete : "<< toDel->data <<endl;
    prev->next = prev->next->next;
}
void printList(){
    Node* temp = head;
    while(temp!= NULL){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}
};
int main(){
    List l1;
    l1.push_front(5);
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.printList();  // 1->2->3->4->5
    l1.removeNth(2);
    l1.printList(); //1->2->3->5
    
}