#include <iostream>

using namespace std;

class BankAccount {

private:
  int amount;

public:
  string name;
  string pin;

  int getAmount() {
     return this->amount; }
  void setAmount(int amt) { 
    this->amount = amt; }

  virtual void deposit(string name,string pin, int amt ){
    if (( name == name) && ( pin == pin)) {
          setAmount(+amt);
    }else {
    cout<<"the password and the user name dont match"<<endl;
    }
   
   
  
  }
  virtual void withDrawal(string name,string pin, int amt){
    if (( name == name) && ( pin == pin)) {
          setAmount(-amt);
    }else {
    cout<<"the password and the user name dont match"<<endl;
    }
   
  }

  virtual void DisplayInfo(string name, string pin){
    if ((this->name == name) && (this->pin == pin)) {
          cout<<"the name is:"<<name << " And pin"<<getAmount()<<endl;
    
    }else {
    cout<<"the name and pin dont match"<<endl;
    }
  

  }

  virtual void changePin(string name, string oldpin, string newpin){
    if((this ->pin == oldpin) && (this -> name == name)){
        this->pin = newpin;

    }else {
    cout<<"the pin or password doesnt match"<<endl;
    }
  }
};


class MyBankAccount : public BankAccount {
    public:
    MyBankAccount (){
        name = "Ngong";
        pin = "p";
        setAmount(0);
    }

      void  deposit(string name , string pin, int amnt ) override;
      

      void  withDrawal(string name , string pin, int amnt ) override;
      

};

int main(){
    MyBankAccount mybank1;
    // MyBankAccount().deposit("Ngong", "p", 1000);
    //   MyBankAccount().withDrawal("Ngong", "p", 101);
    //   MyBankAccount().DisplayInfo("Ngong", "p");
    //   MyBankAccount().changePin("Ngong", "p", "pp");

}