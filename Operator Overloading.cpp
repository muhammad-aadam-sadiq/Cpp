#include<iostream>

class complex
{
    private:
    int real, imag;

    public:
    complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    complex operator + (complex &obj)
    {
        complex res;

        res.real = real + obj.real;
        res.imag = imag + obj.imag;

        return res;
    }

    void display();
};

void complex::display()
{
    std::cout<<"\nReal Number : "<<real<<"\nImaginary Number : "<<imag;
}

int main()
{
    complex obj1(3, 4), obj2(1,6) ,obj3;

    obj3 = obj1 + obj2;

    obj3.display();

    return 0;
}