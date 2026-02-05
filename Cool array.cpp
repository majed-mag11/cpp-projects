#include <bits/stdc++.h>
#include <windows.h>
using namespace std;

int main()
{
    vector<char>v;
    string s;
    getline(cin , s);
    char a;
    int t=s.size();
    int x=0;
    while(t--)
    {
        if(isspace(s[x]))
        {
            v.push_back((char)32);
            x++;
            continue;
        }
        else
        {
            for(int i=97;i<123;i++)
            {
                if(i==(int)s[x])
                {
                    v.push_back(s[x]);
                    for(int j=0;j<v.size();j++)
                    {
                        cout<<v[j];
                    }
                    this_thread::sleep_for(chrono::milliseconds(10));
                    cout<<endl;
                    break;
                }
                else
                {
                    a=(char)i;
                    v.push_back(a);
                    for(int j=0;j<v.size();j++)
                    {
                        this_thread::sleep_for(chrono::milliseconds(10));
                        cout<<v[j];
                    }
                    this_thread::sleep_for(chrono::milliseconds(10));
                    cout<<endl;
                    v.pop_back();
                }
            }
        }
        x++;
    }
    return 0;
}
