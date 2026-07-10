#include <iostream>
using namespace std;
class Vehicle{
	public:
		virtual void showinfo(){
			cout<<"this a vehicle"<<endl;
			
		}
};
class Car:public Vehicle{
	public:
		void showinfo(){
			cout<<"this a car:"<<endl;
			cout<<"car is 4 wheel:"<<endl;
			
		}
};
class Bike:public Vehicle{
	public:
		void showinfo(){
			cout<<"this is bike:"<<endl;
			cout<<"bike is 2 wheel:"<<endl;
			
		}
};
int main(){
	Vehicle *p; 
	 Car c;
	Bike b;
    p=&c;
	p->showinfo();
	p=&b;
    p->showinfo();
}
