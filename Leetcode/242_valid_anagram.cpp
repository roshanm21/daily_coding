#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isAnagram_usingmethod(string s, string t) {
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
    if(s==t){
            return true;
        }else{
            return false;
        }

    }

    bool isAnagram(string s, string t) {
        vector<bool> s1 = {};
        if(s.length()!=t.length()){
            return false;
        }
        for(int i=0;i<s.length();i++){
            s1.push_back(true);
        }
        for(int i=0;i<t.length();i++){
            for(int j=0;j<s.length();j++){
                if(t[i]==s[j]){
                    s1[j]=false;
                    break;
                }
            }
        }
        for(int i=0;i<s1.size();i++){
            if(s1[i]==true){
                return false;
            }
        }
        return true;    

    }
};

int main(){
    string S1 = "carrace";
    string S2 = "racecar";
    Solution testing = Solution();
    cout<<testing.isAnagram(S1,S2);
}