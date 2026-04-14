#include<iostream>

using namespace std;

//creating a bank class with its variables private
class Bank{
    private:
    string bankName;
    string branch;
public:
//creating a public constructor to innitailize the bank details
    Bank(string name, string branch){
        this->bankName = name;
        this->branch = branch;
    }

    void displayBankInfo(){
            cout<<"The bank name is: "<< bankName<<endl;
            cout<<"The branch Name is: "<<branch<<endl;
        }
    

};
//creating a customer class
class Customer{
    private:
    string name;
    int accountNumber;
    double balance;
    string password;
//creating a public constructor for customers
    public:
    Customer(string name, int acNumber, double ballance){
        this->name=name;
        this->accountNumber =acNumber;
        this->balance =ballance; 
        this->password="0000";  
    }
    //displaying the customer info including the name and the account number
    void displayCustomerInfor(){
        cout<<"The customer Name is: "<<name<<endl;
        cout<<"The Customer Account Number is: "<<accountNumber<<endl;
    }

    //a getter to get the ballance
    void getBallace(){
    cout<<"the ballance is: "<< this->balance<<endl;
    }

    //depositing money with a function
    void deposit(double amount){
        this->balance += amount;
    }
    //withdrawing money with a function
     void withdraw(double amount){
        this->balance -= amount;
    }
    //changing the password and checking first if the password correspond to the old password befor changing
    void changePassword(string oldPass,string newPass){

        //condition to chack if the password correspond to the old password
        if(this->password == oldPass){
            this->password = newPass;
        }else {
        cout<<"password not match"<<endl;
        }
    }


};
//creating a bank customer class thaat inherits from bot ththe bank and the customer classess
class BankCustomer : public Bank , public Customer  {

// //creating a bank customer constructor that inherits both the bank and customer constructors respectively    
// public:
//     BankCustomer(string bankName, string branch, string customerName, int accountNumber, double balance)
//     //innitializing the banks and customer constructor in the bak constructor
//         : Bank(bankName, branch), Customer(customerName, accountNumber, balance) {}
//a public function that displays bothe customer and the bank info
    void displayFullInfo(){
      Bank:: displayBankInfo();
    Customer:: displayCustomerInfor();
    }

};


int main(){   
    //using the bank bankcustomer to display bank info
    // BankCustomer customer1("CCA", "Younde Branch", "Mr Barin", 1, 0);
    // customer1.deposit(1000);
    // customer1.withdraw(100);
    // customer1.changePassword("0000", "1111");
    // customer1.changePassword("0001", "2222");
    // customer1.displayFullInfo();
    // customer1.getBallace();


    Bank bank1 = Bank("cca", "Biyemassi");
    Customer customer1 = Customer("Mr Barin",2, 00);
    Customer customer2 = Customer("Mr Barin",2, 00);
    Customer customer3 = Customer("Mr Barin",2, 00);

    customer1.displayCustomerInfor();
    customer2.displayCustomerInfor();



}