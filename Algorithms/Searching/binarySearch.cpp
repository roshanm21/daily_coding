#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

int BinarySearch(vector<int> arr ,int target){ 
    int l = 0; 
    int h = arr.size()-1; 
    int m = l + (h-l)/2; 

    while(l<=h){ 

        if(arr[m]==target){ 
            return m;
        }else if(arr[m]<target){
            l = m + 1;
            m = l + (h-l)/2;
        }else if(arr[m]>target){
            h = m - 1 ;
            m = l + (h-l)/2;
        }
    }
    return -1;
}

int main(){
    vector<int> sortedArr = {1,2,4,6,44,56,78};
    int t = 78; 
    cout<<BinarySearch(sortedArr , t);


}