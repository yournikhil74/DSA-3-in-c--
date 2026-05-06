#include <iostream>
using namespace std;

int gcd(int a,int b){
    while(a>0 && b>0){
        if(a>b){
            a = a%b;
        }
        else{
            b = b%a;
        }
    }
    if(a==0) return b;
    return a;
}
int lcm(int a,int b){
    int lcmN=gcd(a,b);
    return (a*b)/ lcmN;
}

int main() {

    cout<<"Gcd of a and b is : "<<gcd(20,28)<<endl;
    cout<<"Lcm of a and b is : "<<lcm(20,28);

    return 0;
}
