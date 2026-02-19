#include <bits/stdc++.h>
using namespace std;


int points[100005][3];
int dp[100005][3];

int solve(int i, int j) {
 // i: current day
 // j: activity performed on i-th day
 if (i == 1) {
   return points[i][j];
 }

 if (dp[i][j] != -1) return dp[i][j];

 int ans = 0;
 for (int k = 0; k < 3; k++) {
   // k: activity on (i-1)th day
   if (k != j) {
     ans = max(ans, solve(i - 1, k) + points[i][j]);
   }
 }
 return dp[i][j] = ans;
}

int32_t main() {
 int n;
 cin >> n;

 for (int i = 1; i <= n; i++) {
   for (int j = 0; j < 3; j++) {
     dp[i][j] = -1;
   }
 }

 for (int i = 1; i <= n; i++) {
   for (int j = 0; j < 3; j++) {
     cin >> points[i][j];
   }
 }

 cout << max(max(solve(n, 0), solve(n, 1)), solve(n, 2));

 return 0;
}