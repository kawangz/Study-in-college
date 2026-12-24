#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Enter n: \n";
    cin >> n;

    double sum = 0;
    for (int i = 1; i <= n; i++)
    {
        double mauso;
        mauso += 2*i;
        double term = 1/mauso;
        sum += term;
    }

    cout << sum;
}