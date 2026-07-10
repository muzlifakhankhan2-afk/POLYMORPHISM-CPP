# include <iostream>
using namespace std;
int main(){
	int age;
		cout<<"enter your  age:";
		cin>>age;
		try{
		if(age < 0)
		throw "age cannot be negative";
		cout<<"value is negativ";
		cout<<"your age is:"<<age<<endl;
	}
	catch(const char*pp ){
		cout<<pp<<endl;
		
	}
	catch(...){
		cout<<"unknow exception occured";
}
return 0;	
}
