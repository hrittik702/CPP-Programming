#include <cerrno>
#include <cstddef>
#include <iostream>
#include <vector>
using namespace std;

void mergeAlgo(vector<int> &arr, int sIdx, int eIdx, int mIdx) {
  cout << "Merge Algorithm is Called " << sIdx << " " << eIdx << " " << mIdx
       << endl;
  vector<int> temp;
  int i = sIdx, j = mIdx + 1;
  while (i <= mIdx && j <= eIdx) {
    if (arr.at(i) <= arr.at(j)) {
      cout << "Pushed " << arr.at(i) << " to temp" << endl;
      ;
      temp.push_back(arr.at(i++));
    } else {
      cout << "Pushed " << arr.at(j) << " to temp" << endl;
      temp.push_back((arr.at(j++)));
    }
  };
  while (i <= mIdx) {
    cout << "Pushed " << arr.at(i) << " to temp" << endl;

    temp.push_back(arr.at(i++));
  }
  while (j <= eIdx) {
    cout << "Pushed " << arr.at(j) << " to temp" << endl;

    temp.push_back(arr.at(j++));
  }
  for (int idx = sIdx, x = 0; idx <= eIdx; idx++) {
    cout << "Coppied " << temp[x] << " to idx : " << idx << " of arr" << endl;
    arr[idx] = temp[x++];
  }
}

void mergeSort(vector<int> &arr, int sIdx, int eIdx) {
  cout << "Merge Sort is Called " << sIdx << " " << eIdx << endl;
  if (sIdx >= eIdx)
    return;
  int mIdx = sIdx + ((eIdx - sIdx) / 2);
  mergeSort(arr, sIdx, mIdx); // divide
  cout << "1st callback ends, calling new merge sort" << endl;

  mergeSort(arr, mIdx + 1, eIdx); // divide
  cout << "2nd callback ends, calling new merge sort" << endl;
  mergeAlgo(arr, sIdx, eIdx, mIdx); // conquer
}

int main() {
  vector<int> arr = {6, 2, 5, 3, 0, 1};
  mergeSort(arr, 0, (int)(arr.size()) - 1);
  for (int i = 0; i < (int)(arr.size()); i++) {
    cout << arr.at(i) << " ";
  }
  cout << endl;
}
