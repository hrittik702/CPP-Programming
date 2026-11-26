#include <iostream>
using namespace std;

// sorting array
int bubbleSort(int arr[],int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
        }
    }
    return 0;
}

//Print Array Function
void printArray(int arr[],int n){
   for(int i=0; i<n; i++){
       cout<<arr[i]<<' ';
   }
   cout<<endl;
   return;
}

int main(){
    int arr[5]= {7,2,15,8,11};
    int size = sizeof(arr)/sizeof(arr[0]);
    printArray(arr,size);
}