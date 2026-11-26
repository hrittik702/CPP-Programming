#include <iostream>
#include <random>
#include <string>
using namespace std;

class Animal {
  string name;

public:
  string color;
  string breath;

public:
  void eat() { cout << "eats" << endl; }
  void breth() { cout << "Breathing..." << endl; }
};

class Fish : protected Animal {
public:
  int fins;
  void swim() { cout << "Swimming" << endl; }
  void hello() { eat(); }
};

int main() {
  Fish f1;
  f1.hello();
  return 0;
}
