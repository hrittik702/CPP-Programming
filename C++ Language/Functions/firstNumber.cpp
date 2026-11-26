// info ~~>

#include <iostream>
using namespace std;

int main() {
  int marks = 70;
  int *marks_add = &marks;
  cout << "Marks Value : " << marks << endl;
  cout << "Address of Marks : " << marks_add << endl;
  cout << *marks_add << endl;
  cout << &marks_add << endl;
  int *ptr = &marks;
  int **ptr2 = &ptr; // double deference required
  cout << ptr << endl;
  cout << ptr2 << endl;
  return 0;
}