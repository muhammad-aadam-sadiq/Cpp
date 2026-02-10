#include<iostream>
using namespace std;

int main()
{
	int d, y;
	string m ;
	
	cout<<"Enter the Date : ", cin>>d;
	cout<<"Enter the name of Month : ", cin>>m;
	cout<<"Enter the Year : ", cin>>y;
	
	if(y%4==0)
	{
	if(m == "January" ||  m == "january" || m == "JANUARY")
	{
		if(d<=1 && d>=19)
		cout<<endl<<"Your Zodiac Sign is Capricorn.";
		else if(d>=20 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Aquarius.";
	}
	else if(m == "Feburary" || "feburary" || "FEBURARY")
	{
		if(d<=1 && d>=19)
		cout<<endl<<"Your Zodiac Sign is Aquarius.";
		else if(d>=20 && d<=29)
		cout<<endl<<"Your Zodiac Sign is Pisces.";
	}
	else if(m == "March" || "march" || "MARCH")
	{
		if(d>=1 && d<=20)
		cout<<endl<<"Your Zodiac Sign is Pisces.";
		else if(d>=21 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Aries.";
	}
	else if(m == "April" || "april" || "APRIL")
	{
		if(d<=1 && d>=20)
		cout<<endl<<"Your Zodiac Sign is Aries.";
		else if(d>=21 && d<=30)
		cout<<endl<<"Your Zodiac Sign is Taurus.";
	}
	else if(m == "May" || "may" || "MAY")
	{
		if(d>=1 && d<=20)
		cout<<endl<<"Your Zodiac Sign is Taurus.";
		else if(d>=21 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Gemini.";
	}
	else if(m == "June" || "june" || "JUNE")
	{
		if(d>=1 && d<=20)
		cout<<endl<<"Your Zodiac Sign is Gemini.";
		else if(d>=21 && d<=30)
		cout<<endl<<"Your Zodiac Sign is Cancer.";
	}
	else if(m == "July" || "july" || "JULY")
	{
		if(d>=1 && d>=22)
		cout<<endl<<"Your Zodiac Sign is Cancer.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Leo.";
	}
	else if(m == "August" || "august" || "AUGUST")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Leo.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Virgo.";
	}
	else if(m == "September" || "september" || "SEPTEMBER")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Virgo.";
		else if(d>=23 && d<=30)
		cout<<endl<<"Your Zodiac Sign is Libra.";
	}
	else if(m == "October" || "october" || "OCTOBER")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Libra.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Scorpio.";
	}
	else if(m == "November" || "november" || "NOVEMBER")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Scorpio.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Sagittarius.";
	}
	else if(m == "December" || "december" || "DECEMBER")
	{
		if(d>=1 && d<=21)
		cout<<endl<<"Your Zodiac Sign is Sagittarius.";
		else if(d>=22 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Capricorn.";
	}
	
	}
	
	else
	
	{
	if(m == "January" || "january" || "JANUARY")
	{
		if(d<=1 && d>=19)
		cout<<endl<<"Your Zodiac Sign is Capricorn.";
		else if(d>=20 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Aquarius.";
	}
	else if(m == "Feburary" || "feburary" || "FEBURARY")
	{
		if(d<=1 && d>=19)
		cout<<endl<<"Your Zodiac Sign is Aquarius.";
		else if(d>=20 && d<=28)
		cout<<endl<<"Your Zodiac Sign is Pisces.";
	}
	else if(m == "March" || "march" || "MARCH")
	{
		if(d>=1 && d<=20)
		cout<<endl<<"Your Zodiac Sign is Pisces.";
		else if(d>=21 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Aries.";
	}
	else if(m == "April" || "april" || "APRIL")
	{
		if(d<=1 && d>=20)
		cout<<endl<<"Your Zodiac Sign is Aries.";
		else if(d>=21 && d<=30)
		cout<<endl<<"Your Zodiac Sign is Taurus.";
	}
	else if(m == "May" || "may" || "MAY")
	{
		if(d>=1 && d<=20)
		cout<<endl<<"Your Zodiac Sign is Taurus.";
		else if(d>=21 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Gemini.";
	}
	else if(m == "June" || "june" || "JUNE")
	{
		if(d>=1 && d<=20)
		cout<<endl<<"Your Zodiac Sign is Gemini.";
		else if(d>=21 && d<=30)
		cout<<endl<<"Your Zodiac Sign is Cancer.";
	}
	else if(m == "July" || "july" || "JULY")
	{
		if(d>=1 && d>=22)
		cout<<endl<<"Your Zodiac Sign is Cancer.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Leo.";
	}
	else if(m == "August" || "august" || "AUGUST")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Leo.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Virgo.";
	}
	else if(m == "September" || "september" || "SEPTEMBER")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Virgo.";
		else if(d>=23 && d<=30)
		cout<<endl<<"Your Zodiac Sign is Libra.";
	}
	else if(m == "October" || "october" || "OCTOBER")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Libra.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Scorpio.";
	}
	else if(m == "November" || "november" || "NOVEMBER")
	{
		if(d>=1 && d<=22)
		cout<<endl<<"Your Zodiac Sign is Scorpio.";
		else if(d>=23 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Sagittarius.";
	}
	else if(m == "December" || m == "december" || m == "DECEMBER")
	{
		if(d>=1 && d<=21)
		cout<<endl<<"Your Zodiac Sign is Sagittarius.";
		else if(d>=22 && d<=31)
		cout<<endl<<"Your Zodiac Sign is Capricorn.";
	}
	}
}
