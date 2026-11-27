#include <bits/stdc++.h>

using namespace std;

int main()
{
    int a, b;
    long long c;
    char s, q;

    cin >> a >> s >> b >> q >> c;

    long long result = 0;
    if (s == '+')
    {
        result = a + b;
    }
    else if (s == '-')
    {
        result = a - b;
    }
    else if (s == '*')
    {
        result = 1LL * a * b;
    }

    if (result == c)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << result << endl;
    }

    return 0;
}
