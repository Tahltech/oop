#include <cstddef>
#include <cstring>
#include <iostream>

using namespace std;

class University {

  string student;
  string dpname;

public:
  // default constructor

  University() {
    dpname = "IT";
    student = "Paul";
  }

  // parameterized construcctor

  // University(string name,string student){
  //     this->dpname =name;
  //     this->student = student;

  // };[c]

  void displayinfo() {
    cout << "the dpname is: " << dpname << endl;
    cout << "the student name is: " << student << endl;
  }
  //    void dynamic(const char* text) {
  //         // Free previously allocated memory (if any)
  //         delete[] name;

  //         // Allocate new memory
  //         size_t length = strlen(text);
  //         name = new char[length + 1];  // +1 for null terminator
  //         strcpy(name, text);
  //     }
  friend void displaydpt(string dpname);
};
void displaydpt(string dpname) {
  cout << "the departement name: " << dpname << endl;
}

int main() {
  // University departement = University("IT","John");
  University departement;

  displaydpt("enter depaetewjf;");
}
