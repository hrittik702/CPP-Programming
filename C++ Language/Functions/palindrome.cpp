//info ~~>

#include <iostream>
using namespace std;

int firstDigit(int n){
    if(n<0) n=-(n);
    if(n<10) return n;
    return firstDigit(n/10);
}

int main(){
    cout<<firstDigit(-9345645)<<endl;
    return 0;
}