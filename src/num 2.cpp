#include <iostream>
#include <string>
#include <functional>
#include <vector>
#include <numeric>
#include <set>
#include <algorithm>
int main()
{
   using namespace std;
   int n;
   cin >> n;
   vector<int> a(n + 1, -1);
   vector<int> b(n + 1, -1);
   for (int i = 0; i < n + 1; i++)
      cin >> a[i];

   for (int i = 1; i < n + 1; i++)
      cin >> b[i];

   // 理想状态下，顿顿通过每一个点所需要的最少初始能量可以被计算
   // 0到n共n个点，记录数组名为lim
   // 0 - a0
   // 1 - a0 + a1 - b1
   // 2 - a0 + a1 + a2 - b1 - b2
   // 则lim i = lim i-1 + ai - bi
   // 在无意外的情况之下，顿顿所需要的最小初始能量为lim中的最大值
   // 这个最大值可以在初始化lim的过程中更新，记为lim_mx
   // 在有意外的情况之下，存在某一bk变为0，这意味这下标i >= k的lim均需要加上bk
   // b k变成0之后，需要得到k到n下标中的最大值以进行更新
   // 考虑维护一个数组mx，mx i表示i到n下标中的最大值，mx 对lim进行反向遍历即可取得
   // w k的取值为lim_mx 与 mx k + bk

   vector<int> lim(n + 1);
   int lim_mx = a[0];
   lim[0] = a[0];
   for (int i = 1; i < n + 1; i++)
   {
      lim[i] = lim[i - 1] + a[i] - b[i];
      lim_mx = max(lim_mx, lim[i]);
   }

   vector<int> w(n + 1);
   vector<int> k_mx(n + 1);
   k_mx[n] = lim[n];
   w[n] = max(lim_mx, k_mx[n] + b[n]);
   for (int i = n - 1; i >= 0; i--)
   {
      k_mx[i] = max(k_mx[i + 1], lim[i]);
      w[i] = max(lim_mx, k_mx[i] + b[i]);
   }

   for (int i = 1; i < n + 1; i++)
   {
      cout << w[i] << ' ';
   }
   return 0;
}