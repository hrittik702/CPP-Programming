#include <iostream>
using namespace std;

int largestDigit(int n) {
  int largest = -1;
  while (n > 0) {
    int digit = n % 10;
    n /= 10;
    if (largest < digit) {
      largest = digit;
    }
  }
  return largest;
}

int main() {
  int x = 2353456;
  cout << largestDigit(x) << endl;
}
