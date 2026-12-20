#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

vector<int> SelectionSort( vector<int> arr){
    //Logic - move smallest element to front, shift one bit ahead - Shrink the array by 1

    
    for(int m=0;m<arr.size()-1;m++){    //      Loops in the array

        int low = m; //      Set the current element index as low (initial)

        for(int k = m+1;k<arr.size();k++){ //      loops for numbers after the current index till the end of array
           if(arr[k]<arr[low]){ //      Find the lowest number in the sub array
                low = k;
            }
        }

        if(low != m){ //      Swaps the lowest number with first one
            int z = arr[low];
            arr[low] =  arr[m];
            arr[m] = z;  
        }
    }

    return arr;
}
int main(){
    vector<int> sortedArr = {6,5,4,3,6,2,1};
    for(int k : SelectionSort(sortedArr)){
        cout<<k <<" ";
    }
}