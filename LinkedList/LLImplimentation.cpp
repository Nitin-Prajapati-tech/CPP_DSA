#include<iostream>
using namespace std;
class Node{  //Node class
public:
    int data;
    Node* next;
    Node(int val){
        data  = val;
        next = NULL;
    }
    ~Node(){
        cout<<"~Node "<< data << endl;
        if(next!=NULL){
            delete next;
            next = NULL;
        }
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
    ~List(){
        cout<<"~List\n";
        if(head != NULL){
            delete head; 
            head = NULL;
        }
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

// add element at back of the  linkedlist;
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
void printList(){
    Node* temp = head;
    while(temp!= NULL){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

// insert at  element at position
void insert(int val, int pos){
    Node* newNode = new Node(val);
    Node* temp = head;
    for(int i = 0; i<pos-1; i++){
        if(temp == NULL){
            cout << "position is invalid\n";
            return;
        }
        temp = temp->next;
    }
    // temp i now at pos-1 i.e. prev/left;
    newNode->next = temp->next;
    temp->next = newNode;
}

};
int main(){
    List l1;
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.printList();  // 1->2->3
    

    l1.push_back(4);
    l1.push_back(5);
    l1.printList();  // 1->2->3->4->5
    l1.insert(100, 2);
    l1.printList(); // 1->2->3->100->3->4->5->NULL;
    return 0;

}