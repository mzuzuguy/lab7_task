#include <iostream>

using namespace std;

void SwapNumbers(int &num1, int &num2)
{

    int *num1Ptr = &num1;
    int *num2Ptr = &num2;

    int temp = *num1Ptr;
    *num1Ptr = *num2Ptr;
    *num2Ptr = temp;
}

int main()
{

    int varA = 25;
    int varB = 100;

    cout << "varA before swapping: " << varA << endl;
    cout << "varB before swapping: " << varB << endl;

    SwapNumbers(varA, varB);

    cout << "varA after swapping: " << varA << endl;
    cout << "varB after swapping: " << varB << endl;

    return 0;
}