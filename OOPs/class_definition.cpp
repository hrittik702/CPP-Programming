#include <iostream>
#include <string>
using namespace std;

// encapsulation is wrapping up of data & member function (method) in a single
// unit. it also implements data hiding

class student {
public:
  // Varriable
  string name;
  int rollNo;
  float cgpa;

public:
  // constructor
  student(string name, int rollNo, float cgpa) {
    this->name = name;
    this->rollNo = rollNo;
    this->cgpa = cgpa;
  }
  // methods
  void getPercentage() { cout << cgpa * 10 << endl; }
  void setName(string name) { this->name = name; }
};

int main() {
  student s1("hrittik", 32, 7.6);
  string s;
  cout << "Enter your Name : ";
  cin >> s;
  s1.setName(s);
  cout << s1.name << endl;
  cout << s1.cgpa << endl;
  cout << s1.rollNo << endl;
  return 0;
}
