#include<iostream>
using namespace std;

int main()
{
	struct student
	{
		char name[100];
		int age;
		char fname[100];
	};
	
	student s1 , s2 , s3 ;
	
	cout<<"Enter name : ", gets(s1.name);
	cout<<"Enter age : ", cin>>s1.age;
	
	cout<<s1.name<<"\t"<<s1.age;
}
