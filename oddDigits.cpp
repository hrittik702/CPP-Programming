#include <iostream>
using namespace std;

int oddDigits(int n) {
  int ans = 0;
  if (n < 0)
    n = -(n);
  while (n > 0) {
    int digit = n % 10;
    if (digit % 2 != 0)
      ans++;
    n /= 10;
  }
  return ans;
}

int main() {
  int x = 2353456;
  cout << oddDigits(x) << endl;
}
