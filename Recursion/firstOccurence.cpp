#include <cmath>
#include <iostream>
using namespace std;

int firstMatch(int arr[], int n, int target, int i = 0) {
  if (i > n - 1)
    return -1;
  if (arr[i] == target)
    return i;
  return firstMatch(arr, n, target, i + 1);
}

int lastMatch(int arr[], int n, int target) {
  if (n - 1 < 0)
    return -1;
  if (arr[n - 1] == target)
    return n;
  return lastMatch(arr, n - 1, target);
}

int main() {
  int arr[6] = {1, 2, 3, 3, 3, 5};
  cout << "First Match : " << firstMatch(arr, 6, 3) << endl;
  cout << "Last Match : " << lastMatch(arr, 6, 3) << endl;
}
