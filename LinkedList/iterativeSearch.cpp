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
};
class List{   // LinedList class
    Node* head;
    Node* tail;
public:
    List(){
        head = NULL;
        tail = NULL;
    }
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
void printList(){
    Node* temp = head;
    while(temp!= NULL){
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

int searchItr(int key){
        Node*temp = head;
        int idx = 0;
        while(temp != NULL){
            if(temp->data == key){
                return idx;
            }
            temp = temp->next;
            idx+1;
        }
        return -1;
    }
};
int main(){
    List l1;
    l1.push_front(5);
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.printList();
    cout << l1.searchItr(2)<< endl;


}


