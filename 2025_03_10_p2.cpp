#include <iostream>
using namespace std;

int bS(int arr[], int target, int n)
{
    int l = 0;
    int r = n - 1;
    int mid;
    while (l <= r)
    {
        mid = (l + r) / 2;
        if (arr[mid] == target)
        {
            return mid;
        }
        if (arr[mid] < target)
        {
            l = mid + 1;
        }
        if (arr[mid] > target)
        {
            r = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {1, 1, 2, 2, 2, 2, 3, 3, 4, 4, 4, 5, 5, 6, 6, 6, 7, 7, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 2;
    int idx = bS(arr, target, n);  
    int first = idx;
    int last = idx;
    
    if (idx == -1) {
        cout << "Target not found" << endl;
        return 0;
    }
    
    while(last + 1 < n && arr[last + 1] == target)
    {
        last++;
    }
    while(first - 1 >= 0 && arr[first - 1] == target)
    {
        first--;
    }
    cout<<"first occurance:- "<<first<<endl;
    cout<<"last occurance:-  "<<last<<endl;
}