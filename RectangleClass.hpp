#include <iostream>

using namespace std;

class Rectangle {
    private:
        float length;
        float width;

    public:
        Rectangle(): length(0), width(0) {}

        //overloaded constructor 
        Rectangle(int length, int width);


        //destructor 
        ~Rectangle();


    // setting the values of length and width 
        void setLength(float l) {
            length = l;
        }
        void setWidth(float w) {
            width = w;
        }


    //getting the values of length and width
        float getLength() {
            return length;
        }
        float getWidth() {
            return width;
        }

        //calculates area of the rectangle 
        float getArea(float length, float width){
            return length * width;
        }
   
};