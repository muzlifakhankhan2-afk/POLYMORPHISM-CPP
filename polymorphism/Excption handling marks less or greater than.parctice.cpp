#include <iostream>
using namespace std;
int main(){
	int marks;
	cout<<"enter marks";
	cin>>marks;
	try{
		if(marks<0){
			throw"marks less than zero";
			cout<<"marks"; 
			
		}
		else if(marks>100){
			throw"marks greater than hundreth";
			cout<<"marks";
		
		}
		catch(const char*ch){
			cout<<ch<<endl;
		}
		
		
	return 0;
}
