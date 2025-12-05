#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {5, 3, 9, 2, 7};
    int n = 5;
    int mx = arr[0];
    for(int i=1; i<n; i++) 
    {
        if(arr[i] > mx)
        {
            mx = arr[i];
        }    
    }
    cout << "Largest Number = " << mx;
    return 0;
}
