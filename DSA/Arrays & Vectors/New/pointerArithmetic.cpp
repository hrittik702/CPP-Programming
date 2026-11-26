#include <iostream>
using namespace std;
int main(){
    int a='a';
    int *ptr = &a;
    cout<<ptr<<endl;
    ptr+=3;
    cout<<ptr<<endl;
    return 0;
}