#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        bool vis[26] = {false};
        int balloons = 0;
        for (char c : s)
        {
            if (vis[c - 'A'] == false)
            {
                balloons += 2;
                vis[c - 'A'] = true;
            }
            else
            {
                balloons += 1;
            }
        }
        cout << balloons << endl;
    }
    return 0;
}
