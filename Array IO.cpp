#include<iostream>
#include<string>

using namespace std;

int main()
{
	int n ;
	
	cout << "Enter Total Number of Students : " , cin >> n ;
	
	struct student
	{
		char sname[50] , fname[50] , dept[25] , prog[10] ;
		
		int age , roll , year ;
	} ;
	
	student sinput[n] ;
	
	for ( int i = 0 ; i < n ; i++ )
	{
		cout << "Enter Sure Name : "          , cin >> gets ( sinput[i].sname ) , cout << endl ;
		cout << "Enter Father Sure Name : "   , cin >> gets ( sinput[i].fname ) , cout << endl ;
		cout << "Enter your Age : "           , cin >>        sinput[i].age     , cout << endl ;
		cout << "Enter Roll No : "            , cin >>        sinput[i].roll    , cout << endl ;
		cout << "Enter Name of Department : " , cin >> gets ( sinput[i].dept )  , cout << endl ;
		cout << "Enter Program : "            , cin >> gets ( sinput[i].prog )  , cout << endl ;
		cout << "Enter Year of Joining : "    , cin >>        sinput[i].year    , cout << endl ;
		cout << "-------------------------------------" << endl << endl ;
	}
	
	int checkyear, checkroll ;
	
	cout << "Enter the Year you want record of : " , cin >> checkyear , cout << endl ;
	
	for ( int i = 0 ; i < n ; i++ )
	{
		if ( sinput[i].year == checkyear )
		{
			cout << "Student Sure Name : " << sinput[i].sname << endl << endl ;
		}
	}
	
	cout<<"Enter Roll No you want data of : ", cin >> checkroll , cout << endl ;
	
	for ( int i = 0 ; i < n ; i++ )
	{
		if ( checkroll == sinput[i].roll )
		{
			cout << "Student Sure Name : " << sinput[i].sname << endl << endl ;
			cout << "Father Sure Name :  " << sinput[i].fname << endl << endl ;
			cout << "Age : "               << sinput[i].age   << endl << endl ;
			cout << "Roll No : "           << sinput[i].roll  << endl << endl ;
			cout << "Department : "        << sinput[i].dept  << endl << endl ;
			cout << "Program : "           << sinput[i].prog  << endl << endl ;
			cout << "Year of Joining : "   << sinput[i].year  << endl << endl ;
			cout << "-------------------------------------" << endl << endl ;
		}
	}
	
	for ( int i = 0 ; i < n ; i++ )
	{
		cout << "Student Sure Name : " << sinput[i].sname << endl << endl ;
		cout << "Father Sure Name :  " << sinput[i].fname << endl << endl ;
		cout << "Age : "               << sinput[i].age   << endl << endl ;
		cout << "Roll No : "           << sinput[i].roll  << endl << endl ;
		cout << "Department : "        << sinput[i].dept  << endl << endl ;
		cout << "Program : "           << sinput[i].prog  << endl << endl ;
		cout << "Year of Joining : "   << sinput[i].year  << endl << endl ;
		cout << "-------------------------------------" << endl << endl ;
	}
}
