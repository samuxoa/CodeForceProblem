#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[105];
    for (int i = 0; i < n; i++) cin >> a[i];

    int maxidx = 0, minidx = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > a[maxidx]) maxidx = i;    // leftmost max
        if (a[i] <= a[minidx]) minidx = i;  // rightmost min
    }

    int moves = maxidx + (n - 1 - minidx);
    if (maxidx > minidx) moves--;  // adjustment
    cout << moves << endl;
    return 0;
}
