#include <iostream>
using namespace std;

int tiling(int n) {
  if (n == 1 || n == 0)
    return 1;
  int vertical = tiling(n - 1);
  int horizontal = tiling(n - 2);
  return vertical + horizontal;
}

int main() { cout << tiling(4) << endl; }
