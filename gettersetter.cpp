#include <iostream>
using namespace std;

class BankAccounnt {
private:
  int accId;
  float ballance = 123.34;
  string password = "0000";

public:
  float getBallance() { return this->ballance; }
  void setBallance(float b) 
  { this->ballance += b;
 }
};

int main() {
  BankAccounnt b1;

  b1.setBallance(10000.00);

  cout << "Your Ballace: " << b1.getBallance() << endl;
}