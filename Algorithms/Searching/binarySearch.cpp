#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

int BinarySearch(vector<int> arr ,int target){
    int l = arr[0];
    int h = arr[arr.size()-1];
    int m = l = (h-l)/2;
    for(int i = 0;i<arr.size();i++){
        if(arr[i]==target){
            return i;
        }else if(arr[i]>target){
            l = m;
            m = l = (h-l)/2;
        }else{
            h = m;
            m = l = (h-l)/2;
        }
    }
    return -1;
}

int main(){
    vector<int> sortedArr = {1,2,4,6,44,56,78};
    int t = 780; //expected answer = 5
    cout<<BinarySearch(sortedArr , t);


}