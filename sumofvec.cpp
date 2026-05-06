#include <iostream>
#include<vector>
using namespace std;
int Sumofvector(vector<int>vec){
    int sum=0;
    for(auto val:vec){
        sum+=val;
    }
    return sum;
}
int main() {

    vector<int>vec={1,3,5,6};
    cout<<Sumofvector(vec);

    return 0;
}