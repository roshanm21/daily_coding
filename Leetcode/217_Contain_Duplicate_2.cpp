#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        for(int i = 0;i<nums.size();i++){
            for(int j = i+1;j<nums.size();j++){
                if(nums[i]==nums[j]){
                    return true;
                }
            }
        }
        return false;
    }
};

int main(){
    vector<int> n = {1,2,3,4,5,6,7};
    int target = 4;
    Solution testing = Solution();
    cout<<testing.containsDuplicate(n);
}