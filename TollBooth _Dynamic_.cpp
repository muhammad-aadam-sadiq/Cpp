#include <iostream>
#include <conio.h>
using namespace std;

class tollbooth
{
	private:
		unsigned int totalcars;
		double moneycollected;
	public:
		tollbooth()
		{
			totalcars = moneycollected = 0 ;
		}
		void payingcar();
		void nopaycar();
		void display();
};

void tollbooth::payingcar()
{
	totalcars++;
	moneycollected += 0.50;
}

void tollbooth::nopaycar()
{
	totalcars++;
}

void tollbooth::display()
{
	cout<<"\n\nTotal Number of Cars Passed = " << totalcars ;
	cout<<"\nTotal Money Collected = " << moneycollected ;
}

int main() 
{
    tollbooth *obj = new tollbooth ;
	
	char key ;
	
    while (true)
	{	     
		cout << "\nDid the Car payed toll tax? Yes = 1 & No = 0 : ";
		
		key = _getche() ;
		   
		if(key == 49)
		{
			obj->payingcar();
			cout << "\n\nOperation Successful. Pressed 1.";
		}
        else if(key == 48)
    	{
        	obj->nopaycar();
        	cout << "\n\nOperation Successful. Pressed 0.";
		}
        else if(key == 27) 
		{
            obj->display();
            break;
        }
        else
		{
        	cout<<"\n\nInvalid Input! Try Again.";
		}
    }
    
    delete obj;
    
    return 0;
}
