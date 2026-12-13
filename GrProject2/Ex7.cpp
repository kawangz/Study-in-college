#include <iostream>
#include <string>
#include <windows.h>

using namespace std;
const string num[10] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
void doc3chuso(int x, bool da_co_nhom_truoc);
void docsoTiengViet(int n);

int main()
{
    SetConsoleOutputCP(65001); // Enable UTF-8
    long long n;
    cout << "Nhap so trong khoang tu 1- 999.999.999: \n";
    cin >> n;

    while ((n < 1) || (n > 999999999))
    {
        cout << "Vui long nhap n trong khoang 1 - 999.999.999! \n";
        cin >> n;
    }
    docsoTiengViet(n);
    return 0;
}

void docsoTiengViet(int n)
{
    // tách số ra làm 3 cụm: cụm triệu, cụm nghìn, cụm đơn vị
    int cum_trieu = n / 1000000;
    int cum_nghin = (n / 1000) % 1000;
    int cum_donvi = n % 1000;

    bool da_co_nhom_truoc = false;
    if (cum_trieu > 0)
    {
        doc3chuso(cum_trieu, false);
        cout << "triệu ";
        da_co_nhom_truoc = true;
    }

    if (cum_nghin > 0)
    {
        doc3chuso(cum_nghin, da_co_nhom_truoc);
        cout << "nghìn ";
        da_co_nhom_truoc = true;
    }
    if (cum_donvi > 0)
    {
        doc3chuso(cum_donvi, da_co_nhom_truoc);
    }
}

void doc3chuso(int x, bool doc_khong_tram)
{
    int tram = x / 100;
    int chuc = (x / 10) % 10;
    int donvi = x % 10;

    if (tram > 0 || doc_khong_tram)
    {
        cout << num[tram] << " trăm ";
    }

    if (chuc == 0)
    {
        if (donvi > 0 && (tram > 0 || doc_khong_tram))
        {
            cout << "linh ";
        }
    }
    else if (chuc == 1)
    {
        cout << "mười ";
    }
    else
    {
        cout << num[chuc] << "mươi";
    }

    if (donvi > 0)
    {
        if (donvi == 1 && chuc >= 2)
        {
            cout << "mốt ";
        }
        else if (donvi == 5 && chuc == 1)
        {
            cout << "lăm ";
        }
        else
        {
            cout << num[donvi] << " ";
        }
    }
}