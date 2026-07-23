#include <iostream>
using namespace std;

class Dimension
{

private:
    int line;

public:
    void setLine(int _line)
    {
        line = _line;
    }
    int getLine()
    {
        return line;
    }

    int calcArea()
    {
        return 0;
    }
    
    void Print()
    {
        cout<<"getLine: "<<getLine()<<endl
        <<"calcArea in Dimension"<<calcArea()<<endl;
    }
    Dimension() : Dimension(1) {}

    Dimension(int _line)
    {
        line = _line;
    }

};

class Square : public Dimension
{

public:
    int calcArea()
    {
        return getLine() * getLine();
    }
    
    void Print()
    {

         cout<<"getLine in Square: "<<getLine()
         <<endl<<"calcArea in Dimension in Square "<<calcArea()<<endl;
    }

    Square() : Square(1) {}

    Square(int _s1) : Dimension(_s1)
    {
    }
};

int main()
{

    Dimension d1;
    d1.setLine(5);
   d1.Print();

    Square s1;

    s1.setLine(8);
  s1.Print();

    return 0;
}