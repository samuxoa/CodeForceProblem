#include <iostream>
#include <map>
using namespace std;

int main() {
    int t;
    cin >> t; // test case input
    while (t--) {
        int n, k;
        cin >> n >> k;

        string str;
        cin >> str;

        int a = n - k;
        if (a == 1) {
            cout << "YES" << endl;
        } else {
            // main kaj start
            map<char, int> freq;
            for (char c : str) {
                freq[c]++;
            }

            int odd = 0;
            for (auto it : freq) {
                if (it.second % 2 != 0) {
                    odd++;
                }
            }

            if (k < odd - 1) {
                cout << "NO" << endl;
            } else {
                cout << "YES" << endl;
            }
        }
    }
}
