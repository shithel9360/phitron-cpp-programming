#include<bits/stdc++.h>
using namespace std;
class student{
    public:
    string name;
    int cls;
    char s;
    int id;
};
int main()
{
    int n;
    cin>>n;
    student a[n];
    for (int i =0;i<n;i++)
    {
        cin>>a[i].name>>a[i].cls>>a[i].s>>a[i].id;
    }
    int i=0,j=n-1;
    while(i<j)
    {
        swap(a[i].s,a[j].s);
        i++;
        j--;
    }
    for (int k = 0; k < n; k++)
    {
        cout << a[k].name << " " << a[k].cls << " " << a[k].s << " " << a[k].id << endl;
    }
    return 0;
}
