#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int id;
    char name[105];
    char section;
    int marks;
};

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        Student a, b, c;
        cin >> a.id >> a.name >> a.section >> a.marks;
        cin >> b.id >> b.name >> b.section >> b.marks;
        cin >> c.id >> c.name >> c.section >> c.marks;

        Student best = a;

        if (b.marks > best.marks || (b.marks == best.marks && b.id < best.id))
        {
            best = b;
        }

        if (c.marks > best.marks || (c.marks == best.marks && c.id < best.id))
        {
            best = c;
        }

        cout << best.id << " " << best.name << " " << best.section << " " << best.marks << endl;
    }
    return 0;
}
