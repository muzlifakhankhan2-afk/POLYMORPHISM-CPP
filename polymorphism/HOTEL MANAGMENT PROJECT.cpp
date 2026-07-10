#include <iostream>
using namespace std;
class hotel{
	private:
		int roomNo;
		string name;
		int days;
		float bill;
		public:
			hotel(){
				roomNo=0;
				name=" ";
				days=0;
				bill=0;
				
			}
			void bookRoom(){
				cout<<"enter  your details !"<<endl;
				cout<<"enter  your room number         : "<<endl;
				cin>>roomNo;
				cout<<"enter  custmor name          : "<<endl;
				cin>>name;
				cout<<"enter number of days        : "<<endl;
				cin>>days;
				bill=days*2000;
				cout<<"\nRoom booked successfully!"<<endl;
				
					
			}
			void display(){
					cout<<"\n----------boking dtails--------\n"<<endl;
					cout<<" room number         : "<<roomNo<<endl;
					cout<<"custmor name         : "<<name<<endl;
					cout<<"days stayed         : "<<days<<endl;
					cout<<"total bill         :Rs "<<bill<<endl;
				}
			};
			int main(){
				hotel h;
				int choice;
				do{
					cout<<"\n*****HOTEL MANAGEMENT SYSTEM*******\n"<<endl;
					cout<<"enter  your choice : "<<endl;
					cout<<"1.Book room\n  "<<endl;
					cout<<"2. display booking\n "<<endl;
					cout<<"3.exit\n"<<endl;
					cin>>choice;
					switch(choice){
						case 1:
							h.bookRoom();
							break;
						case 2:
						    h.display();
					     	break;
					    case 3:
				     		cout<<"\nthank you\n";
				     		break;
				     	default	:
				     			cout<<"\ninvalid choice !\n"<<endl;
				     			
				     		}
						
	
					}while(choice !=3);
					return 0;
		
			}
			
