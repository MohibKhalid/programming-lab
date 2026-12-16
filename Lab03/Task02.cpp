// Name: Mohib Khalid
// Roll No: 26-SE-41
#include <iostream>
using namespace std;

int main()
{
    int s, h, m, sec;

    cout << "Enter seconds: ";
    cin >> s;

    h = s / 3600;
    m = (s % 3600) / 60;
    sec = s % 60;

    cout << "Hours: " << h << endl;
    cout << "Minutes: " << m << endl;
    cout << "Seconds: " << sec << endl;

    return 0;
}
