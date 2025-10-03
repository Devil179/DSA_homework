#include "iostream"
using namespace std;

int bS(int arr[], int target, int n)
{
    int l = 0;
    int r = n -1;
    int mid;
    while(l<=r)
    {
        mid = (l+r)/2;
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
    int arr[] = {1, 1, 1, 2, 2, 3, 4, 5, 6};
    int target = 6;
    int n = sizeof(arr)/sizeof(arr[0]);  
    int search = bS(arr, target,n);
    
    if(arr[search]==target){
        cout<<"True"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }
}