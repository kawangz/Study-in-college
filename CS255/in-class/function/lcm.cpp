#include <iostream>
#include <cmath>

using namespace std;
int gcd(int a, int b);
int lcm(int a, int b);

int main()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "GCD of " << a << " and " << b << " is: ";
    cout << gcd(a, b) << endl;
    cout << "LCM of " << a << " and " << b << " is: ";
    cout << lcm(a, b) << endl;

    return 0;
}

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b)
{
    return (a * b) / gcd(a, b);
}