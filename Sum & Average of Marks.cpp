#include<iostream>
#include<iomanip>
using namespace std;

class MARKS
{
	private:
		int sub1, sub2, sub3;
	public:
		MARKS()
		{
			sub1 = sub2 = sub3 = 0 ;
		}
		
		void in();
		void sum();
		void avg();
};

void MARKS::in()
{
	cout << "Enter number in Subject No. 1 : " , cin >> sub1 ;
	cout << "\nEnter number in Subject No. 2 : " , cin >> sub2 ;
	cout << "\nEnter number in Subject No. 3 : " , cin >> sub3 ;
}

void MARKS::sum()
{
	int sum = sub1 + sub2 + sub3 ;
	
	cout << "\nSum of Marks = " << sum ;
}

void MARKS::avg()
{
	double avg = (sub1 + sub2 + sub3) / 3.0 ;
	
	cout << "\nAverage of Marks = " << setprecision(2) << avg ;
}

int main()
{
	MARKS obj;
	
	obj.in();
	obj.sum();
	obj.avg();
	
	return 0;
}
