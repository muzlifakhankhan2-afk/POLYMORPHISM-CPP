#include <iostream>
using namespace std;
class Student{
	public:
		void display(string name){
			cout<<"name:"<<name<<endl;
		}
	void display(string name,int rollno ){
		cout<<"name:"<<name<<endl;
		cout<<"rollno:"<<rollno<<endl;
	}
	void display(string name,int rollno, int gpa){
		cout<<"name:"<<name<<endl;
		cout<<"rollno:"<<rollno<<endl;
		cout<<"gpa:"<<gpa<<endl;
	}	
};
int main(){
	Student s;
	s.display("muzlifa");
	s.display("muzlifa",9);
	s.display("muzlifa",9,3.7);
	return 0;
}
