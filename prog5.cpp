#include<iostream>
#include<string>
using namespace std;

int main()
{
	//Variable Declaration Area: declare all the necessary variables
	string x;
	int y,z;
	char r;
	
	//Tell user to enter their names
	cout<<"Please enter your name:";
	//Store name
	cin>>x;
	//Tell user to enter their Student IDs
	cout<<"Please enter your Student ID:";
	//Store Student ID
	cin>>y;
	//Tell user to enter their Chinese scores
	cout<<"Please enter your Chinese score:";
	//Store Chinese score
	cin>>z;
	
	//Discuss the rank of the score
	if(100>=z&&z>=90)
	r='A';
	else if(89>=z&&z>=80)
	r='B';
	else if(79>=z&&z>=70)
	r='C';
	else if(69>=z&&z>=60)
	r='D';
	else if(59>=z&&z>=0)
	r='E';
	
	//Output the results
	cout<<"Name:"<<x<<endl;
	cout<<"Student ID:"<<y<<endl;
	cout<<"Here is your score:"<<endl;
	cout<<"-------------------"<<endl;
	cout<<"Chinese:"<<z<<endl;
	cout<<"Rank:"<<r<<endl;
	
	return 0;
}
