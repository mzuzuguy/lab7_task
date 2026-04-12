#include "RectangleClass.hpp"
#include <iostream>
using namespace std;

int main()
{
    Rectangle rect1;
    float l, w; 

    cout << "What is the length of the rectangle: " << endl;
    cin >> l;
    rect1.setLength(l);

    cout << "What is the width of the rectangle: " << endl;
    cin >> w;
    rect1.setWidth(w);

    cout << "The area of the rectangle is: " << rect1.getArea(l, w) << endl;

    cout << "" << endl; //creating a space between the two rectangles

    Rectangle rect2;
    int p, m;

    cout << "What is the length of the rectangle: " << endl;
    cin >> p;
    rect2.setLength(p);

    cout << "What is the width of the rectangle: " << endl;
    cin >> m;
    rect2.setWidth(m);

    cout << "The area of the rectangle is: " << rect2.getArea(p, m) << endl;

    return 0;
}