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
   // 读取基本变量
   int n, m;
   cin >> n >> m;
   vector<int> A(m + 1, 0);
   for (int i = 1; i <= m; i++)
   {
      cin >> A[i];
   }

   // n为拥有的苹果数量
   // m为每天最大投喂数量
   // Ai为一天获得i个苹果的快乐值
   // 目标为使用n个苹果获得最大快乐值
   // dfs left表达剩余left个苹果的场景下能够获得的最大值
   // 考虑递归关系，设这一次投喂i个苹果，则余下left - i个苹果
   // dfs left = dfs left-i + A i
   // i需要满足i <= m && i <= left
   // 投喂0个苹果没有实际意义，不作考虑
   // 递归出口为left == 0
   vector<int> memo(n + 1, -1);

   function<int(int)> dfs = [&](int left) -> int
   {
      if (left == 0)
         return 0;
      if (memo[left] != -1)
         return memo[left];
      int res = 0;
      for (int i = 1; i <= m && i <= left; i++)
      {
         res = max(res, A[i] + dfs(left - i));
      }
      return memo[left] = res;
   };

   cout << dfs(n);

   return 0;
}