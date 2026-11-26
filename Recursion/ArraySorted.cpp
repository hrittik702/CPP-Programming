#include <cmath>
#include <iostream>
using namespace std;

bool isSorted(int arr[], int n, bool flag = true) {
  if (n <= 1)
    return flag = true;
  if (flag == false || arr[n - 1] < arr[n - 2])
    return flag = false;
  return isSorted(arr, n - 1, flag);
}

bool isSorted(int arr[], int n, int i = 0) {
  if (i == n - 1)
    return true;
  if (arr[i] > arr[i + 1])
    return false;
  return isSorted(arr, n, i + 1);
}

int main() {
  int arr[5] = {1, 2, 3, 4, 5};
  cout << isSorted(arr, 5);
}
