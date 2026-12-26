#include<iostream>
using namespace std;
class Queue{
    int *arr;  //pointer
    int capacity; // how many element are comes to array
    int currSize; //how many element are stored in array
    int f, r;  // front and rear;

public:
    Queue(int capacity){  // constructre
        this->capacity = capacity;
        arr = new int[capacity];
        currSize = 0;
        f = 0;
        r = -1;
    }
    void push(int data){  //o(n)
        if(currSize == capacity){
            cout << "Queue is full\n";
            return;
        }
        r = (r + 1)%capacity;  //Base condition of push operation
        arr[r] = data;
        currSize++;

    }
    void pop(){
        if(empty()){  //o(1)
            cout<<" Queue is empty\n";
            return;
        }
        f = (f+1)%capacity;
        currSize--;
    }
    int front(){  //o(1)
        if(empty()){
            cout<<" Queue is empty\n";
            return -1;
        }
        return arr[f];

    }
    bool empty(){
        return currSize == 0;
    }
    void printRear(){
        cout << arr[r] << endl;
    }
};
int main(){
    Queue q(4);

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    cout << q.front() << endl;
    q.pop();
    cout << q.front()  << endl;
    q.push(5);
    cout<< q.front() << endl;
    q.printRear();
    return 0;
}