#include <iostream>
using namespace std;
void sumofNum(int n){
    int sum=0;
    while(n!=0){
        int digit= n%10;
        int cube=digit*digit*digit;
        n=n/10;
        
        cout<<"cube of digit "<<digit<<" : "<<cube<<endl;
        sum+=cube;
    }
    cout<<"sum of all digit is : "<<sum<<endl;
}
int main() {

    int n=1234;

    sumofNum(n);
    return 0;
}