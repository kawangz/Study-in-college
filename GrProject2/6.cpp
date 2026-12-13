#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n);
long long gcd(int a, int b);
long long lcm(int a, int b);
void factorization(int n);

int main()
{
    int choice;
    cout << "Enter a choice: \n";
    cout << "1.Check whether a given number is prime \n";
    cout << "2.List all prime number less than given number \n";
    cout << "3.Enter 2 numbers and find their GCD and LCM \n";
    cout << "4.Display the prime factorization of the given number \n";
    cout << "0.Exit \n";
    cin >> choice;
    switch (choice)
    {
    case 1:
    {
        int n;
        cout << "Enter a number:  \n";
        cin >> n;
        if (isPrime(n))
        {
            cout << n << " is a prime number!\n";
        }
        else
        {
            cout << n << " is not a prime number! \n";
        }
        break;
    }
    case 2:
    {
        int n;
        cout << "Enter a number: \n";
        cin >> n;
        cout << "Prime numbers less than " << n << " is: ";
        for (int i = 2; i < n; i++)
        {
            if (isPrime(i))
            {
                cout << i << " ";
            }
        }
        break;
    }
    case 3:
    {
        int a, b;
        cout << "Enter first number: \n";
        cin >> a;
        cout << "Enter second number: \n";
        cin >> b;
        cout << "The greatest common divisor of 2 numbers is: " << gcd(a, b) << endl;
        cout << "The least common multiple of 2 numbers is: " << lcm(a, b) << endl;
    }
    break;
    case 4:
    {
        int n;
        cout << "Enter a number: \n";
        cin >> n;
        factorization(n);
    }
    break;
    case 0:
        cout << "Good bye! \n";
        break;
    default:
    {
        cout << "Invalid choice!\n";
    }
    }

    return 0;
}

bool isPrime(int n)
{
    if (n < 2)
        return false;
    for (int i = 2; i <= round(sqrt(n)); i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

long long gcd(int a, int b)
{
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}

void factorization(int n)
{
    if (n < 2)
    {
        cout << "Cannot factorize a number less than 2! \n";
    }

    cout << n << " = ";
    bool first = true;
    for (int i = 2; i < n / i; i++)
    {
        while (n % i == 0)
        {
            if (!first)
            {
                cout << " * ";
            }
            cout << i;
            first = false;
            n = n / i;
        }
    }

    if (n > 1)
    {
        if (!first)
            cout << " * ";
        cout << n;
    }
    cout << "\n";
}