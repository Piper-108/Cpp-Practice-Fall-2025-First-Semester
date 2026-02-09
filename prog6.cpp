#include<iostream>
#include<string>
using namespace std;

int main()
{
	//Variable Declaration Area
	int x,y,m,d;
	string z;
	
	//Tell users to enter their total consumptions
	cout<<"Please enter your total consumption:";
	//Store the total consumption
	cin>>x;
	//Show the identity code
	cout<<"1. Staff, 30% off"<<endl;
	cout<<"2. VIP, 25% off"<<endl;
	cout<<"3. Membership, 10% off"<<endl;
	cout<<"4. General, 5% off"<<endl;
	//Tell users to enter their type of identities
	cout<<"Please enter your identity's code:";
	//Store the code
	cin>>y;
	
	while(y<1||y>4){
		cout<<"Invalid format of identity's code entered..."<<y<<endl;	
		cout<<"Please enter the code (1~4) again:";
		cin>>y;
		break;
	}
	
	//Tell users to enter their names
	cout<<"Please enter your name:";
	//Store name
	cin>>z;
	
	//Leave a space
	cout<<" "<<endl;
	
	//Calculate the discount
	switch(y){
		case 1:
		 m=x*0.3;
		 d=30;
		 break;
		
		case 2:
		 m=x*0.25;
		 d=25;
		 break;
		
		case 3:
		 m=x*0.1;
		 d=10;
		 break;
		
		case 4:
		 m=x*0.05;
		 d=5;
		 break;
}

	//Output the results
	cout<<"Name:"<<z<<endl;
	cout<<"Idenity's code:"<<y<<", "<<"discount:"<<d<<"% off"<<endl;
	cout<<"Total cpnsumption:"<<x<<endl;
	cout<<"Need to pay:"<<m<<endl;
	
	
	return 0;
}

