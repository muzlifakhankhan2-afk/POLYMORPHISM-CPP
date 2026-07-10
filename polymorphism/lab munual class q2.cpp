#include <iostream>
using namespace std;
class rectangle{
	public:
		
		int length, width;
		void input(){
			cout<<"enter length";
			cin>>length;
			cout<<"enter width";
			cin>>width;
		}
		void calculatarea(){
			cout<<"area="<<length*width<<endl;
		}
};
int main(){
	rectangle r;
	r.input();
	r.calculatarea();
	return 0;
}
