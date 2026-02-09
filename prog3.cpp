#include<iostream>
#include<string>//Add string library to use the string data type

using namespace std;

int main()
{
	//Variable Declaration Area: Declare all the necessary variables:
	string b;//To store name
	string x;//To store Student ID
	int y;//To store Chinese score
	int z;//To store English score
	int r;//To store Math score
	int c;//To store total score
	float a;//To store average score
	
	cout<<"Please enter your name:";//Tell users to enter their names
	cin>>b;//Store name
	cout<<"Please enter your Student ID:";//Tell users to enter their ID
	cin>>x;//Store ID
	cout<<"Please enter your Chinese score:";//Tell users to enter their Chinese score
	cin>>y;//Store Chinese score
	cout<<"Please enter your English score:";//Tell users to enter their English score
	cin>>z;//Store English score
	cout<<"Please enter your MAth score:";//Tell users to enter their MAth score
	cin>>r;//Store Math score
	
	//Calculate average score:
	c=y+z+r;
	a=c/3.0;
	
	//Output the results
	cout<<"Name:"<<b<<endl;
	cout<<"Student Id:"<<x<<endl;
	cout<<"Here are your scores:"<<endl;
	cout<<"----------"<<endl;
	cout<<"Chinese:"<<y<<endl;
	cout<<"English:"<<z<<endl;
	cout<<"Math:"<<r<<endl;
	cout<<"----------"<<endl;
	cout<<"Total Score:"<<c<<endl;
	cout<<"Average score:"<<a<<endl;
	
	return 0;
}
