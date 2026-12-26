#include<iostream>
#include<vector>
using namespace std;

//create stackk usign vector;
//stack using vector $ class template;
template<class T>
class Stack{
    vector<T> vec;
public:
   void push(T val){ // 0(1);
        vec.push_back(val);
    }
    void pop(){  // o(1);
        if(isEmpty()){
            cout<< "stack is empty.\n";
        }
        vec.pop_back();
    }
    T top(){  //o(1);
        //if(isEmpty()){
        //    cout<< "stack is empty.\n";
          //  return -1;
        //}
        int lastIdx = vec.size()-1;
        return vec[lastIdx];
    }
    bool isEmpty(){  //o(1);

        return vec.size() == 0;
    }
};

int main(){
    //Stack<int> s;
    Stack<char> s ;
    s.push('c');
    s.push('b');
    s.push('a');
    while(!s.isEmpty()){
        cout<< s.top()<< " ";
        s.pop();
    }
    return 0;
}