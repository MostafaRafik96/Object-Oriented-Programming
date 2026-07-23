#include <iostream>
using namespace std;

class Shape
{
public:
    virtual float calcArea() = 0;
};

class Square : public Shape
{
    float dimension;

public:
    Square(float d) : dimension(d) {}
    float calcArea() 
    {
        return dimension * dimension;
    }
};

class Rectangle : public Shape
{
    float length, width;

public:
    Rectangle(float l, float w) : length(l), width(w) {}
    float calcArea() 
    {
        return length * width;
    }
};

class Picture
{
    Shape **shapes;
    int count;

public:
    Picture() : shapes(nullptr), count(0) {}

    void setShapes(Shape **shPtr, int c)
    {
        shapes = shPtr;
        count = c;
    }

    float sumAreas()
    {
        float total = 0;
        for (int i = 0; i < count; i++)
        {
            total += shapes[i]->calcArea();
        }
        return total;
    }
};

int main()
{
    Square s1(5);
    Rectangle r1(4, 6);
    Square s2(10);

    Shape *myShapes[10];
    myShapes[0] = &s1;
    myShapes[1] = &r1;
    myShapes[2] = &s2;

    Picture myPic;
    myPic.setShapes(myShapes, 3);

    cout << "Total Area of all shapes: " << myPic.sumAreas() << endl;

    return 0;
}