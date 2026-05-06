#include <iostream>
#include <algorithm>
#include <functional>
#include<vector>

using namespace std;

// int main() {

    // vector<pair<int,int>>vec={{2,1},{1,4},{3,6},{5,9}};
    bool comparator(pair<int,int>p1,pair<int,int>p2){             //algorithm set for print the value in arrange manner 
          if(p1.second<p2.second)return true;
          if(p1.second>p2.second)return false;

          if(p1.first<p2.first) return true;
          else return false;
    }
    
//     // sort(vec.rbegin(),vec.rend());
//     for(auto p:vec){
//         cout<<p.first<<" "<<p.second<<endl;
//     }
//     cout<<endl;

//     return 0;
// }
int main(){
    vector<pair<int,int>>vec={{2,1},{7,2},{3,2}};
    sort(vec.begin(),vec.end(),comparator);
    for(auto p:vec){
        cout<<p.first<<" "<<p.second<<endl;
    }
    return 0;
}