#include <bits/stdc++.h>

using namespace std;

int main()
{
    srand(time(0));
    int y = rand();
    cout << "How many possibilities are there ? \n";
    int n ;
    cin >> n ;
    string arr[n];
    cin.ignore();
    for (int i = 0 ; i < n ; i++)
    {
        cout << char(65 + i) << ":";
        getline(cin , arr[i]);
    }
    cout << "The final choice is :\n"<< char(y % n + 65) << ": " <<arr[ y % n ] << endl;
    return 0;
}
