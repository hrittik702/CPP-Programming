#include <iostream>
#include <vector>
using namespace std;

vector<int> plusOne(vector<int> &v) {
  int i = v.size() - 1;
  while (i >= 0) {
    if (v.at(i) != 9) {
      v.at(i--)++;
      return v;
    } else if (v.at(i) == 9 && i >= 1) {
      v.at(i--) = 0;
    } else if (v.at(i) == 9 && i == 0) {
      v.at(i--) = 1;
      v.push_back(0);
      return v;
    }
  }
  return v;
}

void printArr(vector<int> &arr) {
  for (int i = 0; i < arr.size(); i++) {
    cout << arr.at(i);
  }
  cout << endl;
}

int main() {
  vector<int> arr = {0, 9, 9, 9};
  printArr(arr);
  plusOne(arr);
  printArr(arr);
}
