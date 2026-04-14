#include <iostream>

using namespace std;

class BankAccount {
public:
  string acc_id;
  string acc_name;
  int ballance;

  void deposit(int amount) {
    ballance += amount;
    cout << "Deposit Succesful" << endl;
  }
  void BalanceDisplay() { cout << "your new balance is: " << ballance <<endl; }
};

int main() {

  BankAccount b1;
  b1.acc_id = "00A1";
  b1.acc_name = "my account";
  b1.ballance = 5000000;

  b1.deposit(1000000);

  b1.BalanceDisplay();

  //     cout <<"your new banlance is "<< b1.ballance;
  // }
}