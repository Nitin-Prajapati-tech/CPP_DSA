#include<iostream>
#include<list>
#include<iterator>
using namespace std;
void printList(list<int> l1){
    list<int>:: iterator itr;
    for(itr = l1.begin(); itr != l1.end(); itr++){
        cout<<(*itr) << " -> ";
    }
    cout<< " NULL" <<endl;
}
int main(){
    list<int> l1;
    l1.push_front(2);
    l1.push_front(1); //1->2

    l1.push_back(3);  //1->2->3
    l1.push_back(4);  // 1->2->3->4
    printList(l1);
    cout << l1.size() << endl;
    cout << "head = " <<l1.front()<< "\n";
    cout << "tail = " <<l1.back() << "\n";
    return 0;

}