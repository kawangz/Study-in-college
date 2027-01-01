#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int m, n;
    cout << "Enter m (row) and n (column): ";
    cin >> m >> n;

    vector <vector<int>> a(m, vector<int>(n));

    for (int i = 0; i < m; i++ )
    {
        for (int j = 0; j < n; j++)
        {
            cout << "Enter matrix MxN: "<< i+1 <<"x"<<j+1<<" =";
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] <<" ";
        }
        cout << endl;
    }
    return 0;
}