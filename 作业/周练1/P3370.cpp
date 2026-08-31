#include <iostream>  // 使用 cin 和 cout
#include <string>    // 使用 string
#include <map>

using namespace std;

// 题面：题目/P3370-字符串哈希.md

int main()
{
    int N = 0;
    map<string, int> mp;

    cin >> N;

    for(int i = 0; i < N; i++){
        string tmp;
        cin >> tmp;
        mp[tmp]++;
    }

    cout << mp.size() << endl;

    return 0;
}
