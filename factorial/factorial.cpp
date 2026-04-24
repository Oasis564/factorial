
#include <iostream>
using namespace std;

int main()
{
    int number, product = 1;
    
    cout << "Enter the factorial number - ";
    cin >> number;

    for (int i = 1; i <= number; i++) {
        product = product * i;
    }

    cout << number << "! = " << product << endl;
}
