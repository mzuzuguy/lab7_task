#include <iostream>

namespace shapes
{

    class Square
    {

    private:
        float length;

    public:
        // set theeeeee value
        void setLength(float l)
        {
            length = l;
        }

        // get the value
        float getLength() const
        {
            return length;
        }

        Square() : length(0) {}

        // overloaded constructor
        Square(float m) : length(m) {}

        // destructor
       // ~Square();
    };

    class Triangle
    {

    private:
        float base;
        float height;

    public:
        // setting the values
        void setBase(float b)
        {
            base = b;
        }

        void setHeight(float h)
        {
            height = h;
        }

        // getting the values
        float getBase() const
        {
            return base;
        }

        float getHeight() const
        {
            return height;
        }

        // default constructor
        Triangle() : base(0), height(0) {}

        // overloaded  constructor
        Triangle(int a, int c) : base(a), height(c) {}

        // destructor
        //~Triangle();
    };

    class Circle
    {

    private:
        float radius;

    public:
        void setRadius(float r)
        {
            radius = r;
        }

        float getRadius() const
        {
            return radius;
        }

        // default constructor
        Circle() : radius(0) {}

        // overloaded constructor
        Circle(int d) : radius(d) {}

        // destructor
        //~Circle();
    };

    class Area
    {

    public:
        // calculating area of a square
        static float calculateSquareArea(Square s)
        {

            float side = s.getLength();
            return side * side;
        }

        // calculating area of a triagle
        static float calculateTriangleArea(Triangle t)
        {
            float base = t.getBase();
            float height = t.getHeight();

            return 0.5 * base * height;
        }
        static float calculateCircleArea(Circle c)
        {
            float r = c.getRadius();
            return 3.14159 * r * r;
        }
    };

}