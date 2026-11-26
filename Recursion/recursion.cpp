#include <iostream>
#include <iterator>
using namespace std;

int fact(int n) {
  if (n == 1 || n == 0)
    return 1;
  return n * fact(n - 1);
}

// numbers in descresasing order
void printDecNum(int n) {
  if (n < 0)
    return;
  cout << n << " ";
  return printDecNum(n - 1);
}

// sum of n numbers
int sumN(int n) {
  if (n == 0)
    return 0;
  return n + sumN(n - 1);
}

// nth fibonacci
int fibonacci(int n) {
  if (n == 0) {
    return 0;
  };
  if (n == 1) {
    return 1;
  }
  return fibonacci(n - 1) + fibonacci(n - 2);
}

void printAssNum(int n) {
  if (n < 0)
    return;
  printAssNum(n - 1);
  cout << n << " ";
  return;
}

bool isSorted(int arr[]){
}

int main() {
  for (int i = 0; i <= 10; i++) {
    cout << fibonacci(i) << " ";
  }
  cout << endl;
}
