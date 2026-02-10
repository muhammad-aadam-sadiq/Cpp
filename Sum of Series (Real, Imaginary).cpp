#include<iostream>
using namespace std;

class complex
{
	private:
		int real, imag;
	public:
		complex()
		{
			real = 0 ;
			imag = 0 ;
			
			cout << "Enter Real Number = " , cin >> real ;
			cout << "Enter Imaginary Number = " , cin >> imag ;
		}
	
	void output();
};

void complex::output()
{
	cout << "Sum of Real Number = " << real + real ;
	cout << "\nSum of Imaginary Number = " << imag + imag ;
}

int main()
{
	complex obj;
	
	obj.output();
}
