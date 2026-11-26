//info ~~>

#include <iostream>
using namespace std;

int main(){
    int arr[5] = {1,2,3,4,5};
    // with extra space 
    // int revArr[5];
    // for(int i=0; i<5; i++){
    //     revArr[i]=arr[5-1-i];
    // }
    // for(int i=0; i<5; i++){
    //     cout<<revArr[i]<<" ";
    // }
    // without extra space
    for(int i=0, j=4; i<j; i++,j--){
        arr[i]= arr[i]+arr[j];
        arr[j] = arr[i]-arr[j];
        arr[i] = arr[i]-arr[j];
    }
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}