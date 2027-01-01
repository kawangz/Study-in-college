#include <iostream>

using namespace std;

struct Fraction
{
    int numerator; //tu so
    int denominator; //mau so
};

Fraction inputfrac()
{
    Fraction f;
    cout <<"Tu so =: ";
    cin >> f.numerator;

    do
    {
        cout <<" Mau so(!= 0) = ";
        cin >> f.denominator;
        if (f.denominator == 0)
            cout <<" Mau so phai khac 0, nhap lai!\n";
    } while (f.denominator == 0);
    return f;

}

int gcd(int a, int b)
{
    a = abs(a);
    b = abs(b);
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

Fraction simplify(Fraction f)
{
    if (f.denominator == 0)
        return f;
    
    if (f.denominator < 0)
    {
        f.numerator = -f.numerator;
        f.denominator = -f.denominator;
    }

    int d = gcd(f.numerator, f.denominator);
    if (d != 0)
    {
        f.numerator /= d;
        f.denominator /= d;
    }
    return f;
}

Fraction sumf1f2(const Fraction &f1, const Fraction &f2)
{
    Fraction res;
    res.numerator = f1.numerator * f2.denominator + f2.numerator * f1.denominator;
    res.denominator = f1.denominator * f2.denominator;
    return simplify(res);
}



int main()
{
    cout << "Nhap phan so th 1:\n";
    Fraction f1 = inputfrac();

    cout << "Nhap phan so thu 2:\n";
    Fraction f2 = inputfrac();
    
    Fraction kq = simplify(f1);
    cout << "Phan so sau khi rut gon: "<<kq.numerator <<"/" << kq.denominator << endl;

    Fraction tong = sumf1f2(f1, f2);
    cout <<"Tong 2 phan so: "<< tong.numerator <<"/"<<tong.denominator << endl;
    return 0;

}