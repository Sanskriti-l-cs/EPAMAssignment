#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    long long B;

    cin >> N >> B;

    vector<long long> scholarship(N);

    for (int i = 0; i < N; i++) {
        cin >> scholarship[i];
    }

    // Sort in increasing order
    sort(scholarship.begin(), scholarship.end());

    long long total = 0;
    int count = 0;

    for (int i = 0; i < N; i++) {
        if (total + scholarship[i] <= B) {
            total += scholarship[i];
            count++;
        } else {
            break;
        }
    }

    cout << count << endl;

    return 0;
}