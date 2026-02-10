#include<iostream>

using namespace std;

int checkroll , checkyear ;

int w, x, y, z ;

struct student
{
	char sname[50] , fname[50] , dept[25] , prog[10] ;
			
	int age , roll , year ;
};

void input (struct Student sinput[], int w) ;
void yearsearch (Student sinput[], int x) ;
void rollsearch (Student sinput[], int y) ;
void output (Student sinput[], int z) ;

int main()
{
	int n ;
	
	cout<<"Enter total number of students : ", cin >> n ;
	
	student sinput[n] ;
	
	input (sinput, w) ;
	
	yearsearch (sinput, x) ;
	
	rollsearch (sinput, y) ;
	
	output (sinput, z) ;
}

void input (Student sinput[], int w)
{	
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
}

void yearsearch(Student sinput[], int x)
{
	cout << "Enter the Year you want record of : " , cin >> checkyear , cout << endl ;
	
	for ( int i = 0 ; i < n ; i++ )
	{
		if ( sinput[i].year == checkyear )
		{
			cout << "Student Sure Name : " << sinput[i].sname << endl << endl ;
		}
	}
}

void rollsearch (Student sinput[], int y)
{
	cout<<"Enter Roll No. you want data of : ", cin >> checkroll , cout << endl ;
	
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
}

void output (Student sinput[], int z)
{	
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
