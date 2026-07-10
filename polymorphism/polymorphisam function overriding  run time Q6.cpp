#include <iostream>
using namespace std;
class shape{
	public:
		virtual void draw(){
			cout<<"shapes :"<<endl;
			
		}
};
class circle:public shape{
	private:
	float r;
	public:
		void draw(){
		cout<<"enter values of radius:"<<endl;
		cin>>r;
		double area;
		area=3.14*(r*r);
		cout<<"area:"<<area<<endl;
	}
};
class rectangle:public shape{
	private:
		float l,w;
		cout<<"enter lenth and width:"<<endl;
		cin>>l>>w;
		
		}
	public:
		void draw(){
		cout<<"drawing rectangle:"<<endl;
		
		}
		
};
class traingle:public shape{
	public:
		void draw(){
			cout<<"drawing traingle:"<<endl;
	}
};
int main(){
	shape *sh;
	circle c;
	rectangle re;
	traingle t;
	sh=&c;
	sh->draw();
	sh=&re;
	sh->draw();
	sh=&t;
	sh->draw();
	return 0;
}

