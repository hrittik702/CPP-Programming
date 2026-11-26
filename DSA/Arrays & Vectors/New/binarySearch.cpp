// Binary search ~~>

#include <iostream>
using namespace std;

int main(){
    int arr[10] = {3,7,9,14,34,45,67,77,79,90};
    int low = 0, high = 9;
    int key = 14;
    for(int i=0; i<10; i++){
        int mid = low + (high - low)/2;
        if(arr[mid]==key) {
            cout<<"Element is found at idx : "<<mid<<endl;
            break;
        }
        else if(arr[mid]<key) low = mid+1;
        else high = mid - 1;
    }
    return 0;
}