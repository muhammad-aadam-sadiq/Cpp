#include<iostream>
using namespace std;

class RESULT
{
	private:
		int marks[5], rollno;
		string name;
		
	public:
		RESULT()
		{
			for(int i = 0 ; i < 5 ; i++)
			{
				marks [i]= 0 ;
			}
			name = " " ;
			rollno = 0 ;
		}
		
		void input();
		void show();
		void total();
		void avg();
};

void RESULT::input()
{
	cout << "\nEnter Roll Number of Student : " , cin >> rollno ;
	cout << "\nEnter Name of Student : " , getline ( cin >> ws , name ) ;
	
	for(int i = 0 ; i < 5 ; i++)
	{
		cout << "\nEnter obtained marks in Subject " << i + 1 << " : " , cin >> marks[i] ;
	}
	
	cout << endl ;
}

void RESULT::show()
{
	cout << "\nRoll No. : " << rollno ;
	cout << "\nName : " << name ;
	
	for(int i = 0 ; i < 5 ; i++)
	{
		cout << "\nObtained marks in Subject " << i + 1 << " : " << marks[i] ;
	}
	
	cout << endl ;
}

void RESULT::total()
{	
	double total = 0 ;
		
	for(int i = 0 ; i < 5 ; i++)
	{
		total = total + marks[i];
	}
	
	cout << "\nTotal Marks of Student " << name << " = " << total << endl ;
}

void RESULT::avg()
{
	double avg = 0 ;
	
	double total = 0 ;
		
	for(int i = 0 ; i < 5 ; i++)
	{
		total = total + marks[i];
	}
	
	avg = total / 5.0 ;
	
	cout << "\nAverage Marks of Student " << name << " = " << avg << endl ;
}

int main()
{
	RESULT obj;
	
	obj.input();
	obj.show();
	obj.total();
	obj.avg();
}
