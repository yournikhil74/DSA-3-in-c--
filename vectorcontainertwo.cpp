#include <iostream>
#include <list>
#include <deque>
#include <vector>
using namespace std;

int main() {

    list<int>l;
    l.push_back(3);
    l.push_back(4);
    l.push_front(2);
    l.push_front(1);

    l.pop_front();
    for(auto val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    // cout<<l[2];     //we can not access random element in list but access in deque.







    deque<int>d={1,2,3,4,5};
    cout<<"Deque : ";
    for(auto val:d){
        cout<<val<<" ";
    }
    cout<<endl;
    cout<<"index 2 is : "<<d[2];
    



    vector<pair<int,int>>p={{1,2},{2,3},{3,4}};

    p.push_back({4,5});        
    p.emplace_back(4,5);          //with the help of emplace function we can add pair without braces.
    for(auto val:p){
        cout<<val.first<<" "<<val.second<<endl;
    }
    cout<<"size of pair is : "<<sizeof(p);
    return 0;
}