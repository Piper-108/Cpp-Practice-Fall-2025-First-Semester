#include<iostream>
#include<string>
using namespace std;

int main()
{
	//Variable Declaration Area: Declare all the neccessary variables:
	float x,y,h;
	char z;
	//Tell users to enter numbers and mathematical symbol:
	cout<<"Please enter first number:";
	//Store 1st number
	cin>>x;
	cout<<"Please enter a mathematical symbol:";
	//Store symbol
	cin>>z;
	cout<<"Please enter second number:";
	//Store 2nd number
	cin>>y;
	//Calculate the numbers
	if(z=='+')
	h=x+y;
	else if(z=='-')
	h=x-y;
	else if(z=='*')
	h=x*y;
	else if(z=='/')
	h=x/y;
	
	//Output the result
	cout<<x<<z<<y<<"="<<h<<endl;
	
	return 0;
}
