#include <iostream>
using namespace std;

bool Armstrongnum(int n){
    int copyN=n;
    int cube=0;
    while(n!=0){
        int digit = n%10;
        cube+=digit*digit*digit;

        n = n/10;
    }
    return cube==copyN;
}

int main() {

    int n = 153;
    
    if(Armstrongnum(n)){
        cout<<" is a armstrong number!"<<endl;
    }
    else{
        cout<<" is not a armstrong number!"<<endl;
    }

    return 0;
}
