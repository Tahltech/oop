#include <iostream>

using namespace std;

class University {

  string name;
  string program;
  string lecturer;
  string student;

public:
//Contructor  helps declare and innitailize a variable inside a class
  University() {

    name = "IT";
    program = "HND";
    lecturer = "Mr. P";
    student = "Epie";
  }

  void displayinfo() {
    cout << "Department Name is: " << name << endl;
    cout << "Department program is: " << program << endl;
    cout << "Department lecturer is: " << lecturer << endl;
    cout << "Department student is: " << student << endl;
  }
};

int main() {

  University Departments;
  Departments.displayinfo();

  //   int a;
  //   cout << "enter and integer:" << endl;
  //   cin >> a;
  //   cout << "the integer is" << a << endl;
}