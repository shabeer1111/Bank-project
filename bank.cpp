#include <iostream>
#include <string>
using namespace std;

class Account {
private:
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

int main() {
Account acc1(1001, "shabeer", 5000);
int choice;
double amount;
while (true) {
cout << "\n--- Bank menu ---" <<endl;
cout << "1. Deposit" << endl;
cout  << "2. withdraw" << endl;
cout  << "3. check balance" << endl;
cout << "4. exit" << endl;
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
cout << "thank you" << endl;
break;
}else { cout << "Wrong choice" << endl;
}
}
return 0;
}
