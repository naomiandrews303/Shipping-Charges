#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double weight;
    double distance;
    double rate;
    double cost;
    int factor;

    // Get input
    cout << "Enter package weight (kg): ";
    cin >> weight;

    cout << "Enter shipping distance (miles): ";
    cin >> distance;

    // validating input
    if (weight <= 0 || weight > 20)
    {
        cout << "Error: Weight must be greater than 0 and no more than 20 kg." << endl;
        return 0;
    }

    if (distance < 10 || distance > 3000)
    {
        cout << "Error: Distance must be between 10 and 3000 miles." << endl;
        return 0;
    }

    //determining rate
    if (weight <= 2)
        rate = 1.10;
    else if (weight <= 6)
        rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else
        rate = 4.80;

    //calculating the distance factor (per 500 miles)
    factor = ceil(distance / 500.0);

    //calculating the cost
    cost = factor * rate;

    //outputting result
    cout << "Shipping cost: $" << cost << endl;

    return 0;
}
