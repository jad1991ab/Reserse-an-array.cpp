// Reserse an array

#include <iostream>

using namespace std;

int main()
{
    
    // define array
    int arr [3] = {1,2,3};
    int new_arr [3];
    
    // reverse array loop
    for (int i=0; i < 3 ; i++)
    {
        new_arr[i]= arr[2-i];
        
    }
    
    
    // print 
    for (int i=0; i < 3 ; i++)
    {
    cout << new_arr[i] << endl;
    
    }
    
    return 0;
}
