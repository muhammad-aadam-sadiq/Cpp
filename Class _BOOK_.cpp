#include<iostream>
#include<iomanip>
using namespace std;

void set(int &bookid, int &pages, double &price);

class BOOK
{
	private:
		int BookID, Pages;
		double Price;
		
	public:
		BOOK()
		{
			BookID = Pages = Price = 0 ;
		}
		
		void get(int bookid, int pages);
		void getPrice(double price);
		void show();
};

void BOOK::get(int bookid, int pages)
{
	BookID = bookid ;
	Pages = pages ;
}

void BOOK::getPrice(double price)
{
	Price = price ;
}

void BOOK::show()
{
	cout << "\n\nBook ID : " << BookID << '\n' ;
	cout << "\n\nNo. of Pages : " << Pages << '\n' ;
	cout << "\n\nPrice : " << Price << setprecision(2) << " PKR/-" ;
}

int main()
{
	double price;
	int bookid, pages;
	
	set(bookid, pages, price);
	
	BOOK obj ;
	
	obj.get(bookid, pages);
	obj.getPrice(price);
	obj.show();
}

void set(int &bookid, int &pages, double &price)
{
	cout << "Enter Book ID : " , cin >> bookid ;
	cout << "\nEnter Number of Pages : " , cin >> pages ;
	cout << "\nEnter Price of Book : " , cin >> price ;
}
