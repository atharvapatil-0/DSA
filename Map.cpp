#include <iostream>
#include <map>
using namespace std;
int main()
{

    int n;
    cout << "Enter Numer of Arrys:";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter" << i << ":";
        cin >> arr[i];
    }
    // precomp

    map<int, int> mpp;
    for (int i = 0; i < n; i++)
    {
        mpp[arr[i]]++;
    }

    int q;
    cin >> q;
    while (q--)
    {
        int number;
        cout << "Enter Number to find:";
        cin >> number;
        cout << mpp[number] << endl;
    }
    return 0;
}