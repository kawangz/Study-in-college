#include <iostream>

using namespace std;

int main()
{
    const int m = 3;
    int matrix[m][m] =
        {{1, 2, 3},
         {4, 5, 6},
         {7, 8, 9}};

    cout << "Main diagonal is: ";
    for (int r = 0; r < m; r++)
    {
        cout << matrix[r][r] << " ";
    }
    cout << endl;

    cout << "Secondary diagonal is: ";
    for (int r = 0; r < m; r++)
    {
        cout << matrix[r][m - r - 1] << " ";
    }
    return 0;
}
