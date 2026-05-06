#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {

    // stack<int>s;
    // s.push(1);
    // s.push(2);
    // s.push(3);

    // stack<int>s2;
    // s2.swap(s);
    // // while(!s2.empty()){
    // //  cout<<s2.top()<<" ";
    // //  s2.pop();
    // // }
    // cout<<endl;
    // cout<<"size of s : "<<s.size()<<endl;
    // cout<<"size of s2 : "<<s2.size()<<endl;
    // return 0;






    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);

    s.pop();

    cout<<s.top()<<endl;
     
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    
}
