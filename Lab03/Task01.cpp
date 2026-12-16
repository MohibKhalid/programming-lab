// Name: Mohib Khalid
// Roll No: 26-SE-41
#include <iostream>
using namespace std;

int main()
{
    float price, tax, total;
    int quantity;

    cout << "Enter price: ";
    cin >> price;

    cout << "Enter quantity: ";
    cin >> quantity;

    float subtotal = price * quantity;
    tax = subtotal * 0.18;
    total = subtotal + tax;

    cout << "Subtotal: " << subtotal << endl;
    cout << "Tax: " << tax << endl;
    cout << "Total Bill: " << total << endl;

    return 0;
}
