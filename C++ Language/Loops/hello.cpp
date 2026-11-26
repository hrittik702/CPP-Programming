
#include <iostream>
#include <vector>
using namespace std;

int calculateSum(const vector<int> &numbers) {
  int sum = 0;

  for (int number : numbers) {
    sum += number; // Set breakpoint here
  }

  return sum;
}

int main() {
  vector<int> numbers = {10, 20, 30, 40, 50};

  int result = calculateSum(numbers); // Set breakpoint here

  cout << "Sum = " << result << '\n';

  int average = result / numbers.size();

  cout << "Average = " << average << '\n';

  return 0;
}
