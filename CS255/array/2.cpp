#include <iostream>

using namespace std;

int main()
{
    int SIZE = 5;
    int a[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Nhap so thu "<< i+1 <<": ";
        cin >> a[i];
        //cout << endl;

    }
    double sum = 0;

    for (int i = 0; i < SIZE; i++)
    {
        sum += a[i];
    }

    double avg = sum / SIZE;
    cout <<"The average is: " << avg << endl;
    
    return 0;
}