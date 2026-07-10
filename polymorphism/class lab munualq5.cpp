#include <iostream>	
using namespace std;
class person {
	public:
		string name;
		int age;
		void input(){
			cout<<"enter name:"<<endl;
			cin>>name;
			cout<<"enter age:"<<endl;
			cin>>age;
			
		}
	void checkvote(){
		if(age>=18)
		cout<<"eligbile to vote"<<endl;
		else
		cout<<"not eligilble to vote"<<endl;
	}

};
int main(){
	person p;
	p.input();
	p.checkvote();
}
