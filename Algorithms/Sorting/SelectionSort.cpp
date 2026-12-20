#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

vector<int> SelectionSort( vector<int> arr){
    //Logic - move smallest element to front, shift one bit ahead - Shrink the array by 1

    
    for(int m=0;m<arr.size()-1;m++){    
        int low = m;
        for(int k = m+1;k<arr.size();k++){
           if(arr[k]<arr[low]){
                low = k;
            }
        }

        if(low != m){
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
        cout<<k <<"|";
    }


}