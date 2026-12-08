#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i = 0;
        int j = nums.size()-1;
        
            while (i<=j){
                int mid =  i + (j-i)/2;
                if(nums[mid]==target){
                    return mid;
                }else if(nums[mid] > target){
                    j = mid -1 ;
                }else{
                    i = mid +1;
                }
            }
        return -1;

        
    }
};

int main(){
    vector<int> n = {1,2,3,4,5,6,7};
    int target = 4;
    Solution testing = Solution();
    cout<<testing.search(n,target);
}