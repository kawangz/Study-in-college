#include <iostream>

using namespace std;

void doubleArray(int nums[], int size)
{
    for (int i = 0; i < size; i++)
        nums[i] *= 2;
}

void showScores(const int nums[], int size) // read array only, cannot write
{
    for (int i = 0; i < size; i++)
        cout << nums[i] << " ";
    // nums[0] = 0; //error
}

int main()
{
    int set[4] = {1, 2, 3, 4};
    doubleArray(set, 4);
    for (int i = 0; i < 4; i++)
        cout << set[i] << " ";
    return 0;
}