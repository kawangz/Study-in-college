#include <iostream>

using namespace std;


int main()
{
    const int rows = 3, cols = 3;
    int a[rows][cols] =
    {{1, 2, 3},
     {4, 5, 6},
     {7, 8, 9}};

     int temp, x, y;
     cout <<"Nhap 2 hang muon doi: ";
     cin >> x >> y;

    for (int c = 0; c < cols; c++)
    {
        temp = a[x][c];
        a[x][c] = a[y][c];
        a[y][c] = temp;
    }
    cout << "Sau khi doi: " << endl;
    for (int r = 0; r < rows; r++)
    {
        for (int c = 0; c < cols; c++)
        {
            cout << a[r][c] <<" ";
        }
        cout << endl;
    } 
    return 0;
}