#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;


int linearSearch(vector<int> arr ,int target){ 
        for(int i = 0;i<arr.size();i++){
            if(arr[i]==target){
                return i;
            }
        }
        return -1;
}

int main(){ 
    vector<int> array = {1,2,33,6,44,56,78}; 
    int t = 33; 
    cout<<linearSearch(array , t); 


}