#include <iostream>  // cin、cout

using namespace std;

bool check(long long x, long long n);

// 题面：题目/B3629-吃冰棍.md

int main()
{
    long long n = 0;
    cin >> n;

    long long left = 0, right = n, mid = 0;
    while(left < right){
        mid = (left + right) / 2;
        if (check(mid, n)){
            right = mid;
        }
        else{
            left = mid + 1;
        }
    }

    cout << left;

    return 0;
}

bool check(long long x, long long n)
{
    long long eaten = x, sticks = x, newIce = 0;
    while(sticks >= 3){
        newIce = sticks / 3;
        eaten += newIce;
        sticks = newIce + sticks%3;
    }

    if (eaten >= n){
        return true;
    }
    else{
        return false;
    }

}
