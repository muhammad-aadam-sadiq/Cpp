#include<iostream>

class rectangle
{
	private:
		double lenght, width;
	public:
		void setlenght(double len);
		void setwidth(double wid);
		double getlenght();
		double getwidth();
		double getarea();
};

void rectangle::setlenght(double len) { lenght = len; }
void rectangle::setwidth(double wid) { width = wid; }
double rectangle::getlenght() { return lenght; }
double rectangle::getwidth() { return width; }
double rectangle::getarea() { return lenght*width; }

class carpet
{
	private:
		double pricesqft;
		rectangle size;
	public:
		void setpricesqft(int p);
		void setdimensions(double len, double wid);
		double gettotalprice();
};

void carpet::setpricesqft(int p) { pricesqft = p; }
void carpet::setdimensions(double len, double wid)
{
	size.setlenght(len/3);
	size.setwidth(wid/3);
}
double carpet::gettotalprice() { return size.getarea() * pricesqft; }

int main()
{
	carpet purchase;
	
	purchase.setpricesqft(50);
	purchase.setdimensions(155.75, 90.75);
	std::cout << purchase.gettotalprice();
	
	return 0;
}
