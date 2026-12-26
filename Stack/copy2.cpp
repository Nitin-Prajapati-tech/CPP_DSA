#include<iostream>
#include<string>
#include<vector>
#include<list>
using namespace std;

// stack implementation using linkedlist;


template <class T>
class Stack{
    list<T> l1;

public:
    void push(T val){
        l1.push_front(val);
    }
    void pop(){
        l1.pop_front();
    }
    T top(){
        return l1.front();
    }
    bool isEmpty(){  //o(1);

        return l1.size() == 0;
    }
};
int main(){
    Stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    while(!s.isEmpty()){
        cout<< s.top() << " ";
        s.pop();
    }
    
    cout<< endl;
    return 0;
}
