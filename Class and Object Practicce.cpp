#include<iostream>
#include<string>
using namespace std;

class secretType
{
	private:
		
		int setage, setweight;
		string setname;
		double setheight;
		
	public:
		
		void setnamefn(string name) ;
		void setagefn(int age) ;
		void setweightfn(int weight) ;
		void setheightfn(double height) ;
		
		string getname()
		{
			return setname;
		}
		int getage()
		{
			return setage;
		}
		int getweight()
		{
			return setweight;
		}
		double getheight()
		{
			return setheight;
		}
};

void secretType::setnamefn(string name)
{
	setname = name ;
}

void secretType::setagefn(int age)
{
	setage = age ;
}

void secretType::setweightfn(int weight)
{
	setweight = weight ;
}

void secretType::setheightfn(double height)
{
	setheight = height ;
}

int main()
{
	secretType data ;
	
	string name ;
	int age , weight ;
	double height ;
	
	cout << "Enter your Name : " , getline(cin, name) ;
	cout << endl ;
	
	cout << "Enter your Age : " , cin >> age ;
	cout << endl ;
	
	cout << "Enter your Weight : " , cin >> weight ;
	cout << endl ;
	
	cout << "Enter your Height : " , cin >> height ;
	cout << endl ;
	
	data.setnamefn(name) ;
	data.setagefn(age) ;
	data.setweightfn(weight) ;
	data.setheightfn(height) ;
	
	cout << "Name : " << data.getname() << endl ;
	cout << "Age : " << data.getage() << endl ;
	cout << "Weight : " << data.getweight() << "KG." << endl ;
	cout << "Height : " << data.getheight() << "ft." << endl ;
}
