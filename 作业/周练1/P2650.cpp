#include <iostream>  // 使用 cin 和 cout
#include <vector>
#include <algorithm>

using namespace std;

// 题面：题目/P2650-弹幕考察.md

int main()
{
    int n, m;
    cin >> n >> m;

    vector<long long> startTime;
    vector<long long> endTime;

    startTime.reserve(n);
    endTime.reserve(n);

    for (int i = 0; i < n; i++)
    {
        long long start, duration;
        cin >> start >> duration;

        // 持续时间为 0 时，不会与任何区间产生正长度的重合。
        if (duration > 0)
        {
            startTime.push_back(start);
            endTime.push_back(start + duration);
        }
    }

    sort(startTime.begin(), startTime.end());
    sort(endTime.begin(), endTime.end());

    for (int i = 0; i < m; i++)
    {
        long long queryStart, duration;
        cin >> queryStart >> duration;

        if (duration == 0)
        {
            cout << 0 << endl;
            continue;
        }

        long long queryEnd = queryStart + duration;

        // lower_bound 返回第一个 >= queryEnd 的位置。
        // 因此它前面的元素个数，就是开始时间 < queryEnd 的弹幕数。
        long long startedBeforeEnd =
            lower_bound(startTime.begin(), startTime.end(), queryEnd) - startTime.begin();

        // upper_bound 返回第一个 > queryStart 的位置。
        // 因此它前面的元素个数，就是结束时间 <= queryStart 的弹幕数。
        long long endedBeforeStart =
            upper_bound(endTime.begin(), endTime.end(), queryStart) - endTime.begin();

        cout << startedBeforeEnd - endedBeforeStart << endl;
    }

    return 0;
}
