#include<iostream>
#include<vector>
using namespace std;

//create stackk usign vector;
class Stack{
    vector<int> vec;
public:
   void push(int val){ // 0(1);
        vec.push_back(val);
    }
    void pop(){  // o(1);
        if(isEmpty()){
            cout<< "stack is empty.\n";
        }
        vec.pop_back();
    }
    int top(){  //o(1);
        if(isEmpty()){
            cout<< "stack is empty.\n";
            return -1;
        }
        int lastIdx = vec.size()-1;
        return vec[lastIdx];
    }
    bool isEmpty(){  //o(1);

        return vec.size() == 0;
    }
};

int main(){
    Stack s;
    s.push(3);
    s.push(2);
    s.push(1);
    while(!s.isEmpty()){
        cout<< s.top()<< " ";
        s.pop();
    }
    return 0;
}