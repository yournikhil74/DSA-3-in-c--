#include <iostream>
#include <math.h>
using namespace std;

void printDigit(int n){
    int sum=0;
    int count=0;
    while(n!=0){
        int digit= n % 10;
        cout<<"Reminder of number "<<n<<" : "<<digit<<endl;
        count++;
        sum+=digit;
        n = n/10;
    }
    cout<<sum<<endl;
    cout<<count<<endl;
}

int main() {

    int n=3568;
    
    printDigit(n);
    cout<<(int)(log10(n)+1)<<endl;     //it is also used for counting the digit... 
    return 0;
}