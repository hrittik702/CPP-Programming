#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int> &v) {
  sort(v.begin(), v.end());
  int majoritySize = v.size() / 2, majority;
  int counter = 0;
  for (int i = 0; i < v.size(); i++) {
    if (counter > majoritySize) {
      return majority;
    }
    if (v.at(i) == v.at(i + 1)) {
      majority = v.at(i);
    }
  }
  return majority;
}

int main() {
  vector<int> arr = {2, 2, 1, 1, 1, 2, 2};
  cout << "Majority Element : " << majorityElement(arr) << endl;
}
