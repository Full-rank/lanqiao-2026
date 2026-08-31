#include <iostream>  // 使用 cin 和 cout
#include <iomanip>   // 使用 fixed 和 setprecision

using namespace std;

// 题面：题目/P9963-前缀和.md
double F(double p, long long x);

int main()
{
    long long n = 0, l = 0, r = 0;
    double p = 0;

    cin >> n >> p >> l >> r;

    cout << fixed << setprecision(10)
         << F(p, r) - F(p, l - 1) << endl;

    return 0;
}

double F(double p, long long x)
{
    return x * p;
}
