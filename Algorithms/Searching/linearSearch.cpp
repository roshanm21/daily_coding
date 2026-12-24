#include <iostream>
using namespace std;


int linearSearch(vector<int> arr ,int target){ //method initialize
        for(int i = 0;i<arr.size();i++){ // Check the whole loop
            if(arr[i]==target){ //Check if the current element is target
                return i; //Break and return index of current element
            }
        }
        return -1;
}

int main(){ 
    //Testcase 1
    vector<int> array = {1,2,33,6,44,56,78}; 
    int t = 33; 
    cout<<linearSearch(array , t);  //Expected output >>>2


}