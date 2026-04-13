#include <iostream>
#include "shapes.hpp"

using namespace std;
using namespace shapes;

int main()
{
    int option;

    do
    {
        
        cout << "Which area do you want to find ?\n Please choose one option\n 1. Calculate area of a square.\n 2. Calculate Area of triangle.\n 3. Calculate the area of a circle\n 4. Quit." << endl;

        cout << "Enter option: " << endl;
        cin >> option;

        if (option == 1)
        {
            float length;
            cout << "Please enter length: " << endl;
            cin >> length;
            Square s(length);
            cout << "The area of the square is " << Area::calculateSquareArea(s) << endl;
            cout<<""<<endl;

        }else if (option == 2){
            float base, height;
            cout <<"Please enter base size: " << endl;
            cin >> base;

            cout <<"Please enter height: " << endl;
            cin >> height;
            Triangle t(base, height);
            cout <<"The are of the triangle is " <<Area::calculateTriangleArea(t);
            cout<<"" <<endl;

        }else if(option == 3){
            float radius;
            cout << "Please enter the radius for your circle: " << endl;
            cin >> radius;
            Circle c(radius);
            cout << "The area of the circle is: "<< Area::calculateCircleArea(c) << endl;
            //cout<<""<<endl;
        }

    } while (option != 4);
}