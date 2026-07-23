#include <bits/stdc++.h>
using namespace std;

class Square
{
    int side;

public:
    void setSide(int _side)
    {
        side = _side;
    }
    int getSide()
    {
        return side;
    }

    int squareArea()
    {
        int area = side * side;
        return area;
    }
    Square() : Square(1) {}
    Square(int _side)
    {
        side = _side;
    }
};

class Rectangle
{
    int length, width;
    int  size;

public:
    void setLength(int _length)
    {
        length = _length;
    }
    int getLength()
    {
        return length;
    }

    void setWidth(int _width)
    {
        width = _width;
    }

    int getWidth()
    {
        return width;
    }


     void setSizeSquare(int _size)
    {
        size = _size;
    }
    int getSizeSquare()
    {
        return size;
    }



    int rectangleArea()
    {
        int area = length * width;
        return area;
    }

    Rectangle() : Rectangle(1, 1) {}
    Rectangle(int _length, int _width)
    {
        length = _length;
        width = _width;
    }
};

class Picture
{

private:
    Square sq1;
    Rectangle *picSize;

public:
    void setSq1(Square _sq1)
    {
        sq1 = _sq1;
    }

    Square getSq1()
    {
        return sq1;
    }


    void setPicSize(Rectangle* _picSize)
    {
        picSize = _picSize;
    }

    Rectangle* getPicSize()
    {
        return picSize;
    }

    Picture(Square _s1)
    {
        sq1 = _s1;
    }
    Picture() : Picture(1) {}
};

int main()
{
    Square side1=21;
    Square side2;

  //  Picture(side1);
    cout<<side1.getSide()<<endl;
    side2.setSide(42);
    
    cout<<side2.getSide()<<endl;

    Rectangle size;
    size.setSizeSquare(213);
    
    cout<<size.getSizeSquare()<<endl;
    
    Picture modifiedSize;

    modifiedSize.setPicSize(&size);

    size.setSizeSquare(400);

    cout<<"modified size "<<modifiedSize.getPicSize()->getSizeSquare();

    
    return 0;
}