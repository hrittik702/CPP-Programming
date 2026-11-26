#include <iostream>
using namespace std;

int toh(int n, char s, char d, char a) {
  int moves = 0;
  if (n == 1)
    cout << "Move Disk " << n << " from " << s << " to " << d << endl;
  moves += toh(n - 1, s, a, d);
  moves += 1;
  moves += toh(n - 1, a, d, s);
  return moves;
}

int main() { cout << toh(5, 'A', 'C', 'B'); }
