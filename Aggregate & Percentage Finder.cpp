#include<iostream>
using namespace std;

int main()
{
	int s1, s2, s3, s4, s5, agm, prt;
	
	cout<<"Enter obtained marks in Subjct 1 : ", cin>>s1;
	cout<<endl<<"Enter obtained marks in Subjct 2 : ", cin>>s2;
	cout<<endl<<"Enter obtained marks in Subjct 3 : ", cin>>s3;
	cout<<endl<<"Enter obtained marks in Subjct 4 : ", cin>>s4;
	cout<<endl<<"Enter obtained marks in Subjct 5 : ", cin>>s5;
	
	agm = (s1 + s2 + s3 + s4 + s5) / 5 ;
	prt = ( (s1 + s2 + s3 + s4 + s5) * 100 ) / 500 ;
	
	cout<<endl<<"Obtained Aggregate Marks = "<<agm;
	cout<<endl<<endl<<"Obtained Percentage = "<<prt<<" %";
}
