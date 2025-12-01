#include<iostream>
using namespace std;

class BankAccount{
	public:
		double balance;
		void deposit(double amount){
			balance+=amount;
			cout<<"Amount:$"<<amount<<" Successfully Deposited"<<endl;
		}
};
class SavingsAccount:public BankAccount{
	public:
	void interest(){
		double interest=balance*0.05;
		cout<<"Interest Amount is:$"<<interest<<endl;
	}
};
int main(){
	SavingsAccount a;
	a.deposit(123.5);
	cout<<"Balance:$"<<a.balance<<endl;
	a.interest();
}
