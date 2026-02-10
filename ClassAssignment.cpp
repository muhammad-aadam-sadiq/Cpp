#include <iostream>
#include <string>
using namespace std ;

class secretType
{
	private :
		int age , weight ;
		double height ;
		string name ;
	
	public :
		void setname(string setname) ;
		void setage(int setage) ;
		void setweight(int setweight) ;
		void setheight(double setheight) ;
		
		secretType()
		{
			name = " " ;
			age = 0 ;
			weight = 0 ; 
			height = 0 ;
		}
		
		string getname() ;
		int getage() ;
		int getweight() ;
		double getheight() ;
};

void secretType :: setname (string setname)
{
	name = setname ;
}

void secretType :: setage (int setage)
{
	if(setage < 0)
	{
		age = 0 ;
	}
	else
	age = setage ;
}

void secretType :: setweight (int setweight)
{
	if(setweight < 0)
	{
		weight  = 0 ;
	}
	else
	weight = setweight ;
}

void secretType :: setheight (double setheight)
{
	if(setheight < 0)
	{
		height = 0 ;
	}
	else
	height = setheight ;
}

string secretType :: getname ()
{
	return name ;
}

int secretType :: getage ()
{
	return age ;
}

int secretType :: getweight ()
{
	return weight ;
}

double secretType :: getheight ()
{
	return height ;
}

int main()
{
	int setage, setweight;
	double setheight;
	string setname;
	
	cout << "Enter your Name : " , getline(cin >> ws, setname) ;
	cout << "\nEnter your Age : " , cin >> setage ;
	cout << "\nEnter your Weight (Kg) : " , cin >> setweight ;
	cout << "\nEnter your Height (Ft) : " , cin >> setheight ;
	
	secretType info;
	
	info.setname(setname) ;
	info.setage(setage) ;
	info.setweight(setweight) ;
	info.setheight(setheight) ;
	
	cout << "\nName = " << info.getname () << "." ;
	cout << "\n\nAge = " << info.getage () << "." ;
	cout << "\n\nWeight = " << info.getweight () << "Kg." ;
	cout << "\n\nHeight = " << info.getheight () << "Ft." ;
}
