#include <iostream>
#include <string>
using namespace std;

class User {

public:
  string password;
  int id;
  string username;
  int *ptr;
  // non parameterized costructors
  User() { cout << "This is the non parameterized Constructor" << endl; }

  // parameterized constructor
  User(int id, string password, string username) {
    this->id = id;
    this->username = username;
    this->password = password;
    // Dynamically allocating memory
    ptr = new int;
    *ptr = 12;
    cout << "This is the parametrized Constructor" << endl;
  }

  // Copy Constrcutor
  // User(User &original) {
  //   cout << "This is the Copy Constructor" << endl;
  //   id = original.id;
  //   password = original.password;
  //   username = original.username;
  //   ptr = original.ptr;
  // }
  User(User &original) {
    cout << "This is the Copy Constructor" << endl;
    id = original.id;
    password = original.password;
    username = original.username;
    ptr = new int;
    ptr = original.ptr;
  }
  // getter & setter for password
  string getPassword() { return this->password; }
  void setPassword(string password) { this->password = password; }

  // Destructor
  ~User() {
    cout << "Object Deletion" << endl;
    if (ptr != NULL) {
      delete ptr;
      ptr = NULL;
    }
  }
};

int main() {
  User u1(7128, "WdC2027@fJe", "hrittik702");
  User u2(u1); // Copy Constructor
  cout << "Username : " << u1.username << ", " << u2.username << endl;
  cout << "Id : " << u1.id << ", " << u2.id << endl;
  cout << "Password : " << u1.password << ", " << u2.password << endl;
  cout << "Ptr : " << u1.ptr << ", " << u2.ptr << endl;
  cout << "Ptr Value : " << *u1.ptr << ", " << *u2.ptr << endl;
  *u2.ptr = 10;
  cout << "Ptr Value : " << *u1.ptr << ", " << *u2.ptr << endl;
  return 0;
}
