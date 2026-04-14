#include <iostream>
using namespace std;

// class Addition{
//     public:

//     int add(int a, int b){
//         return a + b;
//     }
//     int add(int a, int b, int c){
//         return a + b + c;
//     }

//     int add(int a, int b, int c, int d){
//         return a + b + c + d;
//     }
// };



class BankAccount {
public:
  virtual void pay() {
     cout << "Processing default payment " << endl; }
};
class MobileMoney : public BankAccount {
public:
  void pay() override {
     cout << "Processing money with mobile money " << endl; }
};

class OrangeMoney : public BankAccount {
public:
  void pay() override { 
    cout << "Processing money with orange money " << endl; }
};

int main() {

BankAccount* ptr = new MobileMoney() ;
ptr->pay();
return 0;
    

  // //Addition add1;

  // int ans = add1.add(12,23,12,1);

  // cout<<"the answer is: "<<ans<<endl;

  cout << "yoo polymorphism: ";
}