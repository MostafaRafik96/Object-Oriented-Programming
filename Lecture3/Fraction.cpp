
#include <iostream>
using namespace std;

class Fraction
{

private:
    int numerator;
    int denominator;

public:
    void setNumerator(int _numerator)
    {
        numerator = _numerator;
    }

    int getNumerator()
    {
        return numerator;
    }

    void setDenominator(int _denominator)
    {
        denominator = _denominator;
    }

    int getDenominator()
    {
        return denominator;
    }

    Fraction() : Fraction(1, 1) {}

    Fraction(int _numerator, int _denominator)
    {
        numerator = _numerator;
        denominator = (_denominator == 0 ? 1 : _denominator);
    }

    Fraction Multiply(Fraction num)
    {
        Fraction totalNumber1;
        totalNumber1.denominator = this->denominator * num.denominator;
        totalNumber1.numerator = this->numerator * num.numerator;
    
        return totalNumber1;
    }

      Fraction operator* (Fraction num)
    {
        Fraction totalNumber1;
        totalNumber1.denominator = this->denominator * num.denominator;
        totalNumber1.numerator = this->numerator * num.numerator;
    
        return totalNumber1;
    }



    Fraction Add(Fraction num)
    {

        Fraction toalNumber1;
        toalNumber1.denominator = this->denominator * num.denominator;
        toalNumber1.numerator = (this->denominator * num.numerator) + (num.denominator * this->numerator);

        return toalNumber1;
    }


    Fraction operator++()
    {
        numerator += denominator;
        return *this;
    }

    Fraction operator++(int)
    {
        Fraction temp;
        temp = *this;
        numerator += denominator;
        return temp;
    }

    bool operator==(Fraction num)
    {
        return (this->numerator * num.denominator) == (this->denominator * num.numerator);
    }

    void print()
    {
        cout << numerator << "/" << denominator << endl;
    }
};

int main()
{
    Fraction num1(5, 2);

    Fraction num2(0, 4);

    num1.Add(num2).print();

    num1.Multiply(num2).print();

    Fraction num3(5, 15);
    bool check = num3 == num2;
    cout << check<<endl;

    Fraction num4(10,12);
    Fraction num5(6,4);

   

}