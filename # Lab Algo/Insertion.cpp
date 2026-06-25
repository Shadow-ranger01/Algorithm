#include <iostream>
using namespace std;

int main()
{

    int n , i ,j, k;

    cout<< "enter the number of elemetns in the array : "<< endl; 
    cin >> n;
    
    int arr[n];

    for (i = 0; i < n; i++)
    {
        cout << "input to the index no "<< i << " : ";
        cin >> arr[i];
    }

    cout << "\n unsorted list : ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] <<" ";
    }
     
    for (int i = 1; i < n; i++) {
        int k = arr[i];   // inserted
        int j = i -1;

        // Move 
        while (j >= 0 && arr[j]>k) {
            arr[j+ 1] = arr[j];
            j--;
        }
        
        arr[j + 1] = k;

        }    
 
        cout << "\n\n sorted list : ";
        for (i = 0; i < n; i++)
        {
            cout << arr[i] <<" ";
        }        



    return 0; 
}