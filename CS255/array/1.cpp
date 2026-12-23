#include <iostream>

using namespace std;

int main()
{
    int test[5];
    cout << test << endl;
    cout << sizeof(test); // 5 * 4(sizeof int)
    cout << endl;
    
    const int SIZE = 5;
    int tests[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter an output: ";
        cin >> tests[i];
    }

    for (int i = 0; i < SIZE; i++)
    {
        cout << tests[i]<<" ";
    }
    return 0;
}