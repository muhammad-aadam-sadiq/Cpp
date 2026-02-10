#include<iostream>
using namespace std;

class Array
{
	private:
		int integers[10] ;
		
	public:
		Array()
		{
			for(int i = 0 ; i < 10 ; i++)
			{
				integers[i] = 0 ;
			}
		}
		
		void fill() ;
		void display() ;
		void max() ;
		void min() ;
};

void Array::fill()
{
	cout << "Enter 10 integers." ;
	for(int i = 0 ; i < 10 ; i++)
	{
		cout << "\nInteger No. " << i + 1 << " : ", cin >> integers[i] ;
	}
	cout << endl ;
}

void Array::display()
{
	for(int i = 0 ; i < 10 ; i ++)
	{
		cout << "\nInteger No. " << i+1 << " : " << integers[i] ;
	}
	cout << endl ;
}

void Array::max()
{
	int max = integers[0] ;
	
	for (int i = 0; i < 10; i++)
	{
    	if (integers[i] > max)
		{
            max = integers[i];
        }
    }
    
    cout << "\nMaximum Number in the array is " << max ;
}

void Array::min()
{
	int min = integers[0] ;
	
    for (int i = 0; i < 10 ; i++)
	{
        if (integers[i] < min)
		{
            min = integers[i];
        }
    }
    
    cout << "\nMinimum Number in the array is " << min ;
}

int main()
{
	Array obj ;
	
	obj.fill() ;
	obj.display() ;
	obj.max() ;
	obj.min() ;
}
