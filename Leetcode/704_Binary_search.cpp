#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i = 0;
        int j = nums.size();
        int mid =  j/2+1;
        for(;i<j;i++){
            if (mid == target)
            {
               return mid;
            }else if(mid>target){
                i = mid;
                mid =  j/2+1;
            }
            else if(mid<target){
                j = mid;
                mid =  j/2+1;
            }
            else{
                return -1;
            };
            
        }
    }
};

int main(){
    vector<int> n = {1,2,3,4,5,6,7};
    int target = 3;
    Solution testing = Solution();
    cout<<testing.search(n,target);
}