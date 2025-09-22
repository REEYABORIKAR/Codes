#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int sumofminimumpair(vector<int>&arr)
{
    sort(arr.begin(), arr.end());
    int sum=0;
    int n=arr.size();

    for (int i=0; i<n; i+=2)
    {
        sum+=arr[i];
    }
    return sum;
}

int main()
{
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter tha array element: ";
    for (int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    cout<<"Sum of smallest element from pairs: "
    <<sumofminimumpair(arr)<<endl;

    return 0;
}