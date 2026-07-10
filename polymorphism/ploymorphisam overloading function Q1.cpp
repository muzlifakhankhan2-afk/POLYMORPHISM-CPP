# include <iostream>
using namespace std;
class calculator{
	public:
		void add(int a,int b){
	    cout<<"sum two integers:"<<a+b<<endl;
	}
		void add(int a,int b,int c){
		cout<<"sum three integers :"<<a+b+c<<endl;
		}
		void add(float a,float b) {
		cout<<"sum two float point:"<<a+b<<endl;
		}
}; 
int main(){
	calculator c;
	c.add(2,4);
	c.add(2,4,7);
    c.add(2.3f,4.5f); 
    return 0;
}
