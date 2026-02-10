#include<iostream>
using namespace std;

int main()
{
	int s1, s2, s3, s4, s5, s6 ,tm ;
	
	cout << "Enter your marks in English out of 10 : ", cin >> s1 ;
	
	cout << endl<<"Enter your marks in Science out of 10 : ", cin >> s2 ;
	
	cout << endl<<"Enter your marks in Computer Education out of 10 : ", cin >> s3 ;
	
	cout << endl<<"Enter your marks in Mathematics out of 10 : ", cin >> s4 ;
	
	cout << endl<<"Enter your marks in Urdu out of 10 : ", cin >> s5 ;
	
	cout << endl<<"Enter your marks in Pakistan Studies out of 10 : ", cin >> s6 ;
	
	tm = s1 + s2 + s3 + s4 + s5 + s6 ;
	
	if(s1 >= 6)
	cout << endl << "You have passed in English by obtaining " << s1<< " marks." << endl ;
	else
	cout << endl << "You have failed in English by obtaining " << s1 << " marks." << endl ;
	
	if(s2 >= 6)
	cout << endl << "You have passed in Science by obtaining " << s2 << " marks." << endl ;
	else
	cout << endl << "You have failed in Science by obtaining " << s2 << " marks." << endl ;
	
	if(s3 >= 6)
	cout << endl << "You have passed in Computer Education by obtaining "<<s3<<" marks."<<endl;
	else
	cout << endl << "You have failed in Computer Education by obtaining "<<s3<<" marks."<<endl;
	
	if(s4 >= 6)
	cout << endl << "You have passed in Mathematics by obtaining " << s4 << " marks." << endl ;
	else
	cout << endl << "You have failed in Mathematics by obtaining " << s4 << " marks." << endl ;
	
	if(s5 >= 6)
	cout << endl << "You have passed in Urdu by obtaining " << s5 << " marks." << endl ;
	else
	cout << endl << "You have failed in Urdu by obtaining " << s5 << " marks." << endl ;
	
	if(s6 >= 6)
	cout << endl << "You have passed in Pakistan Studies by obtaining " << s6 << " marks." << endl ;
	else
	cout << endl << "You have failed in Pakistan Studies by obtaining " << s6 << " marks." << endl ;
	
	if(tm >= 36)
	cout << endl << "You have passed in exams by obtaining " << tm << " out of 60." << endl ;
	else
	cout << endl << "You have failed in exams by obtaining " << tm << " marks." << endl ;
}
