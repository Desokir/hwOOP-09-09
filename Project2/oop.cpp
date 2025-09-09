#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denominator;

public:
    void Init(int num, int dem)
    {
        if (dem == 0)
        {
            cout << "Erorr dem == 0!" << endl;
            this->numerator = 0;
            this->denominator = 1;
        }
        else
        {
            this->numerator = num;
            this->denominator = dem;
        }
    }

    void Print()
    {
        cout << this->numerator << " - / - " << this->denominator << endl;
    }

    int GetNum()
    {
        int result = this->numerator;
        return result;
    }

    void SetNum(int num)
    {
        if (num >= 0)
        {
            this->numerator = num;
        }
    }

    int GetDem()
    {
        int result = this->denominator;
        return result;
    }

    void SetDem(int dem)
    {
        if (dem != 0)
        {
            this->denominator = dem;
        }
        else
        {
            cout << "erorr dem == 0" << endl;
        }
    }

    Fraction& Add(Fraction& other)
    {
        int newNum = this->numerator * other.denominator + other.numerator * this->denominator;
        int newDem = this->denominator * other.denominator;
        this->Init(newNum, newDem);
        return *this;
    }

    Fraction& Sub(Fraction& other)
    {
        int newNum = this->numerator * other.denominator - other.numerator * this->denominator;
        int newDem = this->denominator * other.denominator;
        this->Init(newNum, newDem);
        return *this;
    }

    Fraction& Mul(Fraction& other)
    {
        int newNum = this->numerator * other.numerator;
        int newDem = this->denominator * other.denominator;
        this->Init(newNum, newDem);
        return *this;
    }

    Fraction& Div(Fraction& other)
    {
        if (other.numerator == 0)
        {
            cout << "ERROR, num == 0" << endl;
            this->Init(0, 1);
        }
        else
        {
            int newNum = this->numerator * other.denominator;
            int newDem = this->denominator * other.numerator;
            this->Init(newNum, newDem);
        }
    }
};

int main()
{
    Fraction f1, f2;

    f1.Init(1, 2);
    f2.Init(3, 4);

    cout << "f1 = ";
    f1.Print();

    cout << "f2 = ";
    f2.Print();



}