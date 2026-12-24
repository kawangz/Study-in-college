#include <iostream>

using namespace std;

int main()
{   int n;
    cout << "Enter n: ";
    cin >> n;
    int SIZE = n, a[SIZE];
    bool hasneg = false;
    for (int i = 0; i < SIZE; i++)
    {
        cout <<"Enter a number: ";
        cin >> a[i];
    }

    for (int i = 0; i < SIZE; i++)
    {
        if (a[i] < 0)
        {
            if (hasneg == false) cout << "The negative numbers are: ";
            hasneg = true;
            cout << a[i] <<" ";
            
        }
        
    }
    if (hasneg == false)
    {
        cout << "There is no negative number"<<endl;
    }
    return 0;
}