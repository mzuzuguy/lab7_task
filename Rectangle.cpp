#include <iostream>

using namespace std;

class Rectangle {
    private:
        float length;
        float width;

    public:

    //default constructor 
    Rectangle() {
        length = 0.0;
        width = 0.0;
    }

    //destructor (does nothing)
    ~Rectangle();

    //accessor functions for assigning values  (setters)
    void setLength(float len);
    void setWidth(float wid);

    //accessor functions for retrieving values (getters)
    float getLength();
    float getWidth();

    //Member function to calculate  and return the area
    float calculateArea() const;

    
};