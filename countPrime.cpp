#include <algorithm>
#include <iostream>
using namespace std;

bool isPrime(int n) {
  if (n == 0 || n == 1 || n < 0)
    return false;
  int j = 2;
  while (j * j <= n) {
    if (n % j == 0)
      return false;
    j++;
  }
  return true;
}

int countPrimes(int n) {
  int count = 1;
  for (int i = 2; i < n; i++) {
    if (i % 2 != 0 && isPrime(i) == true) {
      cout << i << endl;
      count++;
    }
  }
  return count;
}

int main() { cout << countPrimes(20) << endl; }
