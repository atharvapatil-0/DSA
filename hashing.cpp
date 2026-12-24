#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter No of arr:";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int hash[13] = {0};
    for (int i = 0; i < n; i++)
    {
        hash[arr[i]] += 1;
    }

    int q;

    while (q--)
    {
        int number;
        cout << "Enter number to search: ";
        cin >> number;
        cout << hash[number] << endl;
    }
    return 0;
}