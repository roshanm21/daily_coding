#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> arr = {5,6,8,4,2,3,1};
    int s = arr.size();
    for(int i = 0;i<s;i++){
        for(int j = 0;j<s-i;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    for(int l : arr){
        cout<<l <<endl;
    }
    return 0;
};