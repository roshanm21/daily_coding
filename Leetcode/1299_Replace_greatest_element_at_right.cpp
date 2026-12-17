#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;


class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) { //Question is asking us to replace all elements with the largest one at its right
        vector<int> newArr = {};
        for(int i = 0;i<arr.size()-1;i++){ //Looped from starting of array
            int max = 0;
            for(int j=i+2;j<arr.size();j++){ //Checking the max element from right side of current element 
                if(max<arr[j]){
                    max=arr[j]; //Updating the max
                    
                }
                
            }
            arr[i] = max; //Replacing the max
           
        }
        arr[arr.size()-1] = -1; //Putting -1 at back as there will always be one 

    
    return arr;
}
};
int main(){
    vector<int> arr = {17,18,5,4,6,1}; //Expected answer - {18,6,6,6,1,-1}
    Solution testing = Solution();
    testing.replaceElements(arr);
}