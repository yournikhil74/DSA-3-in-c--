#include <iostream>
#include <map>
#include <vector>
#include <queue>
#include <deque>
#include <list>
#include <stack>
using namespace std;

int main() {

    map<string,int>m;
    m["laptop"]=50;
    m["tv"]=20;

    m.emplace("camera",80);
    

    for(auto p:m){
       cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<endl;
    if(m.find("camera") != m.end()){
        cout<<"camera : found\n";
    }
    else{
        cout<<"camera : not found\n";
    }
    cout<<endl;
    // return 0;

map<int,string>p;
p[2]="Nikhil";
p.emplace(1,"Aman");
for(auto it=p.begin(); it!=p.end();it++){         //forward iterator.
    cout<<it->first<<" "<<it->second<<endl;
}
cout<<endl;
// for(auto a:p){
//     cout<<a.first<<" "<<a.second<<endl;
// }
for(auto it=p.rbegin();it!=p.rend();it++){        //backward iterator.
    cout<<it->first<<" "<<it->second<<endl;
}
cout<<endl;
}