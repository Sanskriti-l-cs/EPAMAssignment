#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<long long> points(N);

    for (int i = 0; i < N; i++) {
        cin >> points[i];
    }

    // dp[i] = maximum points possible till topic i
    vector<long long> dp(N);

    dp[0] = points[0];

    if (N > 1)
        dp[1] = max(points[0], points[1]);

    for (int i = 2; i < N; i++) {
        // Either skip current topic
        // or take current + best till i-2
        dp[i] = max(dp[i - 1], dp[i - 2] + points[i]);
    }

    cout << dp[N - 1] << endl;

    return 0;
}