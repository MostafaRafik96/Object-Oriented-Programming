#include <iostream>
using namespace std;

class Complex
{

private:
    int real;
    int imagine;

public:
    void setReal(int _real)
    {
        real = _real;
    }

    int getReal()
    {
        return real;
    }

    void setImagine(int _imagine)
    {
        imagine = _imagine;
    }

    int getImagine()
    {
        return imagine;
    }

    void print()
    {
        cout << real << "+" << imagine << "i" << endl;
    }

    Complex() : Complex(1, 1)
    {
    }

    Complex(int _real) : Complex(_real, 1)
    {
    }

    Complex(int real, int imagine)
    {
        this->real = real;
        this->imagine = imagine;
    }

    // Complex(int _real, int _imagine)
    // {
    //     this->real = _real;
    //     this->imagine = _imagine;
    // }

    Complex Add(Complex num)
    {
        Complex res;
        res.real = this->real + num.real;
        res.imagine = this->imagine + num.imagine;
        return res;
    }

    Complex operator+(Complex num)
    {
        Complex res;
        res.real = this->real + num.real;
        res.imagine = this->imagine + num.imagine;
        return res;
    }

    Complex operator-(Complex num)
    {
        Complex res;
        res.real = this->real - num.real;
        res.imagine = this->imagine - num.imagine;
        return res;
    }

    Complex operator*(Complex num)
    {
        Complex res;
        res.real = this->real * num.real;
        res.imagine = this->imagine * num.imagine;
        return res;
    }

    Complex operator/(Complex num)
    {
        Complex res;
        res.real = this->real / num.real;
        res.imagine = this->imagine / num.imagine;
        return res;
    }

    Complex operator++()
    {
        real++;
        imagine++;
        return *this;
    }

    Complex operator++(int)
    {
        Complex temp = *this;
        real++;
        imagine++;
        return temp;
    }

    bool operator>(Complex num)
    {
        return this->real > num.real && this->imagine > num.imagine;
    }

    bool operator<(Complex num)
    {
        return this->real < num.real && this->imagine < num.imagine;
    }

    bool operator==(Complex num)
    {
        return this->real == num.real && this->imagine == num.imagine;
    }
    Complex operator+(int x)
    {
        Complex res;
        res.real = x + this->real;
        res.imagine =  this->imagine;
        return res;
    }
};

int main()
{

    Complex c1(7);
    c1.print();

    Complex c2(2, 4);
    c2.print();

    c2.Add(c1).print();

    Complex c4(5, 7);
    Complex c5(2, 4);

    Complex c6 = c4 - c5;
    c6.print();

    c6 = c4 * c5;
    c6.print();

    ++c4;
    c4.print();

    bool check;
    check = c4 > c2;
    cout << check << endl;

    bool cheking;
    cheking = c4 < c2;
    cout << cheking << endl;

    Complex c7(3, 4), c8(3, 4);
    bool toCheck;
    toCheck = c7 == c8;
    cout << toCheck << endl;

    Complex c9(10, 3);
    Complex c10;
    c10 = c9 + 8;
    c10.print();
    return 0;
}