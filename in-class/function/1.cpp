#include <iostream>

using namespace std;

int g = 1;

void f(int a, int b)
{
    static int s = 0;
    s++;
    a++;
    b++;
    g++;
    cout << s << " ";

}

int main()
{
    int x = 10, y = 20;
    f(x,y);
    f(x,y);
    cout << x << " " << y << " " << g << endl;
    return 0;
}