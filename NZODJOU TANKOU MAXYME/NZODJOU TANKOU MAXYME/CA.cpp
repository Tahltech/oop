#include <iostream>
using namespace std ;

// Bank class
class Bank {
private:
    string bankName, branch ;
public:
    Bank(const string name, const string br) : bankName(name), branch(br) {
	}
    void displayBankInfo() const {
        cout << "Bank: " << bankName << "  Branch: " << branch << endl ;
    }
    
};

// Customer class creation
class Customer {
	
private:
	
    string name ;
    int accountNumber ;
    double balance ;

public:
    Customer(const string n, int acc, double bal) : name(n), accountNumber(acc), balance(bal) {}

    // Getter for balance
    double getBalance() const { return balance; }

    // Setter for balance
    void setBalance(double newBalance) { balance = newBalance; }

    void displayCustomerInfo() const {
        cout << "Customer: " << name << "  Account : " << accountNumber << endl;
    }

    void deposit(double amt) {
    	
        setBalance(getBalance() + amt);
    }

    void withdraw(double amt) {
        if (amt <= getBalance()) {
            setBalance(getBalance() - amt);
        } else {
            cout << "Insufficient funds.\n";
        }
    }
};

// Combined class that inherits from Bank and Customer
class BankCustomer : public Bank, public Customer {
public:
    BankCustomer(const string bName, const string br, const string cName, int acc, double bal)
        : Bank(bName, br), Customer(cName, acc, bal) 
		{
		}

    void displayFullInfo() const {
        displayBankInfo();
        displayCustomerInfo();
   
    }
    
    
};

int main() 
 {
	
    BankCustomer c1 ("UBABank", "Juvance", "Alice", 1001, 500.0);
    BankCustomer c2 ("UBABank", "Tsinga", "Bob Dilan", 1002, 750.0);
    BankCustomer c3("UBABank", "Bastos", "Charlie", 1003, 300.0);

    c1.deposit(100);
    c2.withdraw(200);
    c3.withdraw(500); // should fail due to insufficient funds

    cout << "Balances:\n" ;
    cout << "Alice: " << c1.getBalance() << endl;
    cout << "Bob: " <<  c2.getBalance() << endl;
    cout << "Charlie: " << c3.getBalance() <<  endl << endl;

    c1.displayFullInfo();
     
    c2.displayFullInfo ();
    c3.displayFullInfo ();

    return 0;
}
