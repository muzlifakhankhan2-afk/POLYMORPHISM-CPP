#include  <iostream>
using namespace std;
class Person{
	public:
	n	void introduce(){
			cout<<"my name is muzlifa:"<<endl;
		
		}
};
class Student:public Person{
	public:
		void introduce(){
		
		string name;
		int rollno;
		cout<<" my name muzlifa:"<<name<<endl;
		cout<<" my rollno 9 :"<<rollno<<endl;
	}
};
class Teacher:public Person{
		public:
		void introduce(){
			float salary;
			string name;
			cout<<"my salary 6000:"<<salary<<endl;
			cout<<"my name is ali:"<<name<<endl;
		}
};	
int main(){
  Person *p;
  Student s;
  Teacher t;
  p=&s;
  p->introduce();
  p=&t;
  p->introduce();
  return 0;
}
