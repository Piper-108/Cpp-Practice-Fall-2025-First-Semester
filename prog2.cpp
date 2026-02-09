#include<iostream>
#include<string>//Add string library to use string data type
using namespace std;

int main()
{
	//Variable Declaration Area: Declare all the meccessary variables:
	string name; // To store the name
	int id; // To store student ID
	char symbol; // To store the symbol
	
	cout<<"Your name:";//Tell the users to enter their names
	cin>>name;//Store name
	cout<<"Your Student ID:";//Tell the users to enter their Student IDs
	cin>>id;//Store id
	cout<<"Symbol:";//Tell the users to enter a symbol
	cin>>symbol;//Store symbol
	
	//Output the name
	cout<<"Name:"<<name<<endl;
	//Output Student ID
	cout<<"Student ID:"<<id<<endl;
	//Output Christmas tree
	cout<<"   "<<symbol<<"   "<<endl;
	cout<<"  "<<symbol<<" "<<symbol<<"  "<<endl;
	cout<<" "<<symbol<<" "<<symbol<<" " <<symbol<<" "<<endl;
	cout<<symbol<<" "<<symbol<<" "<<symbol<<" "<<symbol<<endl;
	cout<<"   "<<symbol<<"   "<<endl;
	cout<<"   "<<symbol<<"   "<<endl;
	cout<<"   "<<symbol<<"   "<<endl;
	
	return 0;
}
