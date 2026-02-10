#include<iostream>
using namespace std;

class Library
{
	private:
		string bookTitle, author;
		bool isavailable;
	
	public:
		Library(string a, string b) : bookTitle(a), author(b), isavailable(true)
		{
			
		}
		
		void get();
		void lendbook();
		void returnbook();
};

void Library::get()
{
	cout << "\nEnter Book Name : ", getline(cin>>ws, bookTitle) ;
	cout << "\nEnter Author Name : ", getline(cin>>ws, author) ;
	cout << "\nIs it Available? ", cin >> isavailable ;
}

void Library::lendbook()
{
	if(isavailable)
	{
		isavailable = false ;
		
		cout<<"\nBook has been Lent." ;
	}
	else
	{
		cout << "\nBook is not available." ;
	}
}

void Library::returnbook()
{
	if(!isavailable)
	{
		isavailable = true ;
		
		cout << "\nBook has been returned." ;
	}
	else
	{
		cout << "\nBook has not been lent." ;
	}
}

int main()
{
	Library book("A HISTORY OF CENTRAL BANKING AND ENSLAVEMENT OF MANKIND", "Stephen Mitford Goodson");
	
	book.lendbook();
	book.returnbook();
	book.lendbook();
	
	book.get();
	book.lendbook();
	book.returnbook();
	book.lendbook();
}
