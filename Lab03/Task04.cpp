// Name: Mohib Khalid
// Roll No: 26-SE-41
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int quiz1 = 6, quiz2 = 9, quiz3 = 12;
    double fahrenheit = 100.0;
    int obtained = 40, total = 80;
    int bonus = 15;

    double average = (quiz1 + quiz2 + quiz3) / 3.0;
    double celsius = 5.0 / 9.0 * (fahrenheit - 32);
    double percentage = (double)obtained / total * 100;
    bonus = bonus + 5;
    double leftover = fmod(18.5, 5);

    cout << "Average   : " << average << endl;
    cout << "Celsius   : " << celsius << endl;
    cout << "Percentage: " << percentage << endl;
    cout << "Bonus     : " << bonus << endl;
    cout << "Leftover  : " << leftover << endl;

    return 0;
}
