#include <iostream>
using namespace std;
int main(){
int marks;
marks=80;
cout<<"marks"<<marks<<endl;

try{
	if(marks<0){
	
	throw "marks cannot be negative";
}	
if(marks >100){
	
throw "marks cannot be greater than 100";	
	
}
cout<<"marks enterd :"<<marks<<endl;
cout<<"valid marks entered successfully:"<<endl;
}
catch(const char*pp){
	cout<<"pp";
}
	
	
return 0;	
	
}
