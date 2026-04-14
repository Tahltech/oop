
#include <iostream>

using namespace std;

class BankAccount {

private:
  int amount;

public:
  string name;
  string pin;

  int getAmount() { return this->amount; }
  void setAmount(int amt) {
    if (amt <= 0) {
      this->amount = 0;
    }
    this->amount = amt;
  }

  virtual void deposit(string name1, string pin1, int amt) {}
  virtual void withDrawal(string name2, string pin2, int amt) {}
  virtual void DisplayInfo(string name3, string pin3) {}
  virtual void changePin(string name4, string oldpin, string newpin) {}
};

class MyBankAccount : BankAccount {
public:
  MyBankAccount() {
    name = "Ngong";
    pin = "p";
    setAmount(0);
  }
  void deposit(string name1, string pin1, int amt1) override {
    if (name1 == name && pin1 == pin) {
      if (amt1 >= 0) {
        int currentBallance = getAmount();
        int newBallance = currentBallance + amt1;
        setAmount(newBallance);
      } else {
        cout << "You are too poor bruh";
      }

    } else {
      cout << "username and input do not match" << endl;
    }
  }
  void withDrawal(string name2, string pin2, int amt2) override {
    if (name2 == name && pin2 == pin) {
      if (amt2 >= 0) {
        int currentBallance = getAmount();
        if (currentBallance < amt2) {
          int newBallance = currentBallance - amt2;
          setAmount(newBallance);

        } else {
          cout << "You are too poor bruh" << endl;
        }

      } else {
        cout << "You are too poor bruh" << endl;
      }

    } else {
      cout << "username and input do not match" << endl;
    }
  }

  void DisplayInfo(string name3, string pin3) override {
    if (name3 == name && pin3 == pin) {
      cout << "Account Infor:" << endl;
      cout << "Name: " << name << endl;
      cout << "ballance: " << getAmount() << endl;

    } else {
      cout << "What are you trying to do" << endl;
    }
  }
  void changePin(string name4, string oldpin, string newpin) override {
    if ((this->pin == oldpin) && (this->name == name4)) {
      this->pin = newpin;

    } else {
      cout << "the pin or password doesnt match" << endl;
    }
  }
};

int main() {
  MyBankAccount bank;

  string name;
  string pin;
  int choice;
  int amount;
  string newPin;

  cout << "Enter your name:" << endl;
  cin >> name;
  cout << "Enter your Pin:" << endl;
  cin >> pin;

  do {
    cout << "Select an option: " << endl;
    cout << "1) Deposit" << endl;
    cout << "2) Withdrawal" << endl;
    cout << "3) See information" << endl;
    cout << "4) Change pin" << endl;
    cout << "0) Exit" << endl;
    cin >> choice;

    switch (choice) {
    case 1:
      cout << "enter amount:" << endl;
      cin >> amount;
      bank.deposit(name, pin, amount);
      break;
    case 2:
      cout << "enter amount:" << endl;
      cin >> amount;
      bank.withDrawal(name, pin, amount);
      break;
    case 3:
      bank.DisplayInfo(name, pin);
      break;
    case 4:
      cout << "enter new pin:" << endl;
      cin >> newPin;
      bank.changePin(name, pin, newPin);
      break;
    case 0:
      break;
    default:
      cout << "Invalid choice" << endl;
    }
  } while (choice != 0);
}