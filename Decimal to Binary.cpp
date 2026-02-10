#include <iostream>
#include<math.h>
using namespace std;

int main()
{
    int decimal, binary = 0, remainder, n = 0;

    cout << "Enter a decimal number : ";
    cin >> decimal;

    while (decimal != 0)
	{
        remainder = decimal % 2, decimal = decimal / 2;
        binary = binary + ( remainder * pow ( 10 ,n ) ) ;
        n++;
    }
	
	cout << endl << "Binary value: " << binary ;
}
