#include <iostream>
using namespace std;
class person {
	public:
		virtual void introduce (){
			cout<<"i am person :"<<endl;
		}
};
class Student:public person{
	public:
		void introduce(){
			cout<<"i am student :"<<endl;
			cout<<" i study different subject : "<<endl;
			
		}
};
class Teacher :public person{
	public:
		void introduce() {
		cout<<"i am teacher :"<<endl;
		cout<<"i teach a student : "<<endl;
		}
};
int main(){
	person* p;
	Student s;
	Teacher t;
	p=&s;
	p->introduce();
	p=&t;
	p->introduce();
	return 0;
}
