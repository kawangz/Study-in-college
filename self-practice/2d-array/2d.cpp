#include <iostream>
#include <iomanip>

using namespace std;

const int cols = 4;

void showArray(const int a[][cols], int rows)
    {
        for (int r = 0 ; r < rows; r++)
        {
            for (int c = 0; c < cols; c++)
                cout << setw(4) << a[r][c];
            cout << endl;
        }
    }

int main()
{
    int t1[2][cols] =
    { {1, 2, 3, 4},
      {5, 6, 7, 8} };

    int t2[3][cols] =
    { {10, 20, 30, 40},
       {50, 60, 70, 80},
       {15, 25, 35, 45} };

    showArray(t1, 2);
    cout << endl;

    showArray(t2, 3);
    return 0;
}