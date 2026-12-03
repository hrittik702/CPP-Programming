#include <iostream>
using namespace std;

int sqrt(int x) {
  int i = 0;
  while (i * i <= x) {
    i++;
  }
  return i - 1;
}

int main() { cout << sqrt(49) << endl; }
