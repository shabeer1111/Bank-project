#include <iostream>
#include <string>
using namespace std;

class Account {
protected:
int accountNo;
string name;
double balance;

public:
Account(int accNo, string accName, double bal) {
accountNo =accNo;
name =accName;
balance = bal;
}
void deposit(double amount) {
if (amount > 0) {
balance = balance + amount;
cout << "Deposited: " << amount <<endl;
}
}
void withdraw(double amount) {
if (amount > 0 && amount <= balance) {
balance = balance - amount;
cout << "Withdrawn: " << amount << endl;
} else {
cout << "insufficient balance" << endl;
}
}
void display() {
cout << "\nAccount No: " << accountNo << endl;
cout << "Name: " << name <<endl;
cout << "Balance: " <<balance << endl;
}
};
class SavingsAccount : public Account {
private:
double interestRate;
public:
SavingsAccount(int accNo, string accName, double bal, double rate)
: Account(accNo, accName, bal) {
interestRate = rate;
}
void addInterest() {
double interest = balance * interestRate/100;
balance = balance + interest;
cout << "Interest added: " << interest << endl;
}
};
int main() {
SavingsAccount acc1(1001, "shabeer", 5000,5);
int choice;
double amount;
while (true) {
cout << "\n--- Bank menu ---" <<endl;
cout << "1. Deposit" << endl;
cout  << "2. withdraw" << endl;
cout  << "3. check balance" << endl;
cout << "4. Add interest" << endl;
cout << "5. Exit" << endl;
cout << "Enter choice:" <<endl;
cin >>choice;

if (choice == 1) {
cout << "Enter amount: ";
cin >> amount;
acc1.deposit(amount);
}else if (choice == 2) {
cout << "Enter amount: ";
cin >> amount;
acc1.withdraw(amount);
} else if (choice == 3){
acc1.display();
}
else if (choice == 4) {
acc1.addInterest();
acc1.display();
}
else if (choice == 5) {
cout << "thank you" << endl;
break;
}else { cout << "Wrong choice" << endl;
}
}
return 0;
}
