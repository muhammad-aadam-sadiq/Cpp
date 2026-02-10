#include <iostream>
using namespace std ;

int fac(int, int) ;

int main ()
{
	int s , e;
	
	cin >> s >> e ;
	
	fac(s,e) ;
	
	cout << fac(s,e) ;
}

int fac(int x, int y)
{
	if(y == 0)
	return 1;
	else if(x != y)
	return y+fac(x,y-1);
}
