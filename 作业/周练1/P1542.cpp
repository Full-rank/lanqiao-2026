#include <iostream>  // 使用 cin 和 cout
#include <vector>
#include <iomanip>

using namespace std;

const double EPS = 1e-5;

// 题面：题目/P1542-包裹快递.md

bool check(int n, double speed, const vector<int>& earliest,
    const vector<int>& latest, const vector<int>& distance);


int main()
{
    int n;
    cin >> n;

    vector<int> earliest(n);
    vector<int> latest(n);
    vector<int> distance(n);

    for (int i = 0; i < n; i++){
        cin >> earliest[i] >> latest[i] >> distance[i];
    }

    double left = 0, right = 1e9;
    double mid = 0;

    while(right - left >= EPS){
        mid = (right + left)/2;
        if(check(n, mid, earliest, latest, distance)){
            right = mid;
        }
        else{
            left = mid;
        }
    }

    cout << fixed << setprecision(2) << right << '\n';

    return 0;
}


bool check(int n, double speed, const vector<int>& earliest,
    const vector<int>& latest, const vector<int>& distance)
    {
        double currentTime = 0;
        for(int i = 0; i < n; i++){
            currentTime += distance[i] / speed;

            if (currentTime < earliest[i])
            {
                currentTime = earliest[i];
            }

            if (currentTime > latest[i]){
                return false;
            }
        }
        return true;
    }
