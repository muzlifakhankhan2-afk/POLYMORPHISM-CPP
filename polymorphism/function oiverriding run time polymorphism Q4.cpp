#include <iostream>
using namespace std;
class Bankaccount{
	public:
virtual	void calculateinterest(){
	cout<<"calculate interest for account:"endl;
	
}	
};
class Savingaccount:public Bankaccount{
	public:
		void calaculateinterest(){
			double balance=10000;
			double rate=5;//2% interest
			double interest=balance +rate/100;
			
		}
};
class Current :public Bankaccount{
	public:
		void calculateinterest (){
			double balance =10000;
			double rate=2;//2% interest
			double interest =balance +rate/100;
		}
};
int main (){
	Bankaccount* ba;
	Savingaccount sa;
	urrentaccount ca;
	ba=&sa;
	ba->calculateinterest();
	ba=&ca;
	ba->calculateinterest();
	return 0;
}
