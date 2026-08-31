#include <iostream>  // 使用 cin 和 cout
#include <string>    // 使用 string

using namespace std;

// 题面：题目/AcWing5996-回文字符串.md
bool check(const string& str, int left, int right);

int main()
{
    string str;
    cin >> str;

    int right = str.size() - 1;
    int left = str.size() - 1;
    int start = str.size() - 1;

    while(left >= 0){
        if(check(str, left, right)){
            start = left;
        }
        left--;
    }

    for(int i = start - 1; i >= 0; i--){
        str.push_back(str[i]);
    }

    cout << str << endl;

    return 0;
}

bool check(const string& str, int left, int right)
{
    while(left < right){
        if (str[left] != str[right]){
            return false;
        }
        left++;
        right--;
    }

    return true;
}
