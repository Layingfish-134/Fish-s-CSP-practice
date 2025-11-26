#include <iostream>
#include <vector>
#include <functional>
#include <string>
int main()
{
    using namespace std;
    int n;
    int k;
    cin >> n >> k;

    // 坐标从1到n编号，超n小1都不动
    for (int i = 0; i < k; i++)
    {
        int x0, y0;
        cin >> x0 >> y0;
        string move;
        cin >> move;
        for (char c : move)
        {
            switch (c)
            {
            case 'f':
                y0 += y0 < n ? 1 : 0;
                break;
            case 'b':
                y0 -= y0 > 1 ? 1 : 0;
                break;
            case 'l':
                x0 -= x0 > 1 ? 1 : 0;
                break;
            case 'r':
                x0 += x0 < n ? 1 : 0;
                break;
            default:
                break;
            }
        }
        cout << x0 << ' ' << y0 << endl;
    }
    return 0;
}