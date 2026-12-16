// Name: Mohib Khalid
// Roll No: 26-SE-41
#include <iostream>
using namespace std;

int main()
{
    float weight, height, bmi;

    cout << "Enter weight in kg: ";
    cin >> weight;

    cout << "Enter height in meters: ";
    cin >> height;

    bmi = weight / (height * height);

    cout << "Your BMI is: " << bmi << endl;

    return 0;
}
