#include<iostream>

class rectangle
{
	public:
		double lenght, width, area;
		
		rectangle(double len, double wid)
		{
			this->lenght = len ;
			this->width = wid ;
			area = lenght * width ;
		}
};

class carpet
{
	private:
		rectangle *obj;
	public:
		int pricesqft;
		
	carpet(int pricesqft, rectangle *obj)
	{
		this->pricesqft = pricesqft;
		this->obj = obj;
	}
	
	void output();
};

void carpet::output()
{
	std::cout << "Price = " << pricesqft << '\n' << "Lenght = " << obj->lenght << '\n' << "Width = " << obj->width << '\n' << "Area = " << obj->area << '\n' << "Total Cost = " << obj->area * pricesqft ;
};

int main()
{
	rectangle obj1 = rectangle(65.99, 40.76);
	carpet obj2 = carpet(25, &obj1);
	
	obj2.output();
	
	return 0;
}