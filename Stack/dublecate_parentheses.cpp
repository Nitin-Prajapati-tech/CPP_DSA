#include<iostream>
#include<stack>
#include<string>
using namespace std;
bool isDoublecate(string str){  //o(n);
    stack<char> s;
    for(int i = 0; i<str.size(); i++){
        char ch = str[i];
        if(ch!= ')'){  // non-closing;
            s.push(ch);
        }
        else{  // closing;
            if(s.top() == '('){
                return true;  // Doublicate
            }
            while(s.top()!= '('){
                s.pop();
            }
            s.pop();
        }
    }
    return false;

}
int main(){
    string str1 = "((a+b))";  //invalid : true;
    string str2 = "((a+b) + {c+d})"; // valid : false;
    cout << isDoublecate(str1) << endl; // 1
    cout << isDoublecate(str2) << endl; // 0
    return 0;
}
