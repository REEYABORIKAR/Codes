#include <iostream>
#include <vector>
using namespace std;

int longestDecreasingSubarray(vector<int>&arr){
    int n=arr.size();
    if (n==0)
    {
        return 0;
    }
    int maxLen=1, currLen=1;
    for (int i=0;i<n;i++)
    {
        if (arr[i]<arr[i-1])
        {
            currLen++;
            maxLen=max(maxLen,currLen);
        }
        else
        {
            currLen=1;

        }
    }
    return maxLen;
}

int main()
{
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter array element: ";
    for (int i=0; i<n; i++){

        cin>>arr[i];
    }
    cout<<"Longest strictly descreasing contiguous subarray length: "
    <<longestDecreasingSubarray(arr)<<endl;
    return 0;

}












// | Index `i` | `arr[i-1]` | `arr[i]` | Condition (`arr[i] < arr[i-1]`) | `currLen` (after update) | `maxLen` (after update) | Explanation                                  |
// | --------- | ---------- | -------- | ------------------------------- | ------------------------ | ----------------------- | -------------------------------------------- |
// | 0         |  -         | 1        | -                               | 1                        | 1                       | Start, first element, initialize.            |
// | 1         | 1          | 2        | 2 < 1 → ❌                      | reset → 1                | 1                       | Increasing, so restart length.               |
// | 2         | 2          | 3        | 3 < 2 → ❌                      | reset → 1                | 1                       | Still increasing.                            |
// | 3         | 3          | 5        | 5 < 3 → ❌                      | reset → 1                | 1                       | Still increasing.                            |
// | 4         | 5          | 4        | 4 < 5 → ✅                      | 2                        | 2                       | Found decreasing pair \[5,4]. Update maxLen. |
