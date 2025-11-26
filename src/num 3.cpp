#include <iostream>
#include <string>
#include <functional>
#include <vector>
#include <numeric>
#include <set>
#include <algorithm>
#include <unordered_map>
int main()
{
    using namespace std;
    // 变量名是字符串，对应另一个字符串
    // 考虑哈希表存储
    // 对于
    // 1、直接赋值命令，直接对哈希表进行键值赋予
    // 2、间接赋值命令，同进行直接赋值，保留&操作符用于后续解析，利用空格分隔操作符对象
    // 3、输出变量，先将变量解析为字符串，再计算输出值

    int n;
    const int FIX = 1'000'000'007;
    cin >> n;
    unordered_map<string, string> data;

    for (int i = 0; i < n; i++)
    {
        string line;
        getline(cin, line);
        int sign = line[0] - '0';
        if (sign == 3)
        {
            int j = 2;
            string key = "";
            string value = "";
            while (j < line.length())
            {
                key.push_back(line[j]);
                j++;
            }
            value = data[key];

            int res = 0;
            for (int k = 0; k < value.length(); k++)
            {
                if (value[k] != '$')
                    res += value[k] % FIX;
                else
                {
                    k++;
                    string to_find = "";
                    while (k < value.length() && value[k] != ' ')
                    {
                        to_find.push_back(value[k]);
                        k++;
                    }
                    k++;
                    string sult = data[to_find];
                                }
            }
        }
        else
        {
            string key = "";
            string value = "";
            int j = 2;
            while (line[j] != ' ')
                key.push_back(line[j]);

            j++;

            while (j < line.length())
            {
                value.push_back(line[j]);
                j++;
            }
            data[key] = value;
            break;
        }
    }

    return 0;
}