#include <iostream>
using namespace std;
class calculator{
	public:
		int a,b;
		void input(){
			cout<<"enter two values";
			cin>>a>>b;
		}
		void add(){
		cout<<"addition:" <<a+b<<endl;
	}
	void subtract(){
		cout<<"subtraction:"<<a-b<<endl;
	}
	void multiply(){
		cout<<"mutiplication:"<< a*b<<endl;
	}
	void divide(){
		cout<<"divid"<<a/b<<endl;
	}
};
int main(){
	calculator c;
	c.input();
	c.add();
	c.subtract();
	c.multiply();
	c.divide();
	
}
