#include <iostream>
using namespace std;
class bankaccount{
	public:
	int accountno;
	float balance;
	void input(){
		cout<<"enter accountno";
		cin>>accountno;
		cout<<"enter balance";
		cin>>balance;
	}
	void deposit(){
		float amount;
		cout<<"enter deposit amount:";
		cin>>amount;
		balance=balance+amount;
		}
		void withdraw(){
			float amount;
			cout<<"enter withdraw amount:";
			cin>>amount;
			balance=balance-amount;
		}
		void display(){
			cout<<" current balance="<<balance<<endl;
		}
		
		
	};
	int main(){
		bankaccount b;
		b.input();
		b.deposit();
		b.withdraw();
		b.display();
		return 0;
	}
	
