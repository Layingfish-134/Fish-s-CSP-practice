#include <iostream>
#include <vector>

int main()
{
    using namespace std;
    int n = 0;
    vector<int> strength(n, 0);
    const int FIX = 998244353;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> strength[i];
    }
    // 目标是求取所有的l，r搭配得到的力量值的和
    // l >= 0 && l < n
    // r >= l && r < n
    // 对于既定的l，r
    // 需要求取gcd

    return 0;
}