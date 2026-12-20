#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

int BinarySearch(vector<int> arr ,int target){ 
    int l = 0; //We take the first element as initial    [(a),b,c,d,e,f]
    int h = arr.size()-1; //We take the last element as final    [a,b,c,d,e,(f)]

    // Our target lies between the initial and final or low and high

    int m = l + (h-l)/2; // We take the mid as half of high-low (elements in middle) + low 
    // which gives us the middle element with lower middle when even and perfect middle when odd

    while(l<=h){ //looping through the array

        if(arr[m]==target){ //Checking if middle element is the target
            return m;

        }else if(arr[m]<target){ //if its smaller then target is after it 
            l = m + 1; // so we set lower as mid number (+1 as mid itself isnt the target)
            m = l + (h-l)/2; //reset mid

        }else if(arr[m]>target){ //if its greater then target is before it
            h = m - 1 ; //so we set higher as mid number (-1 as mid itself isnt the target)
            m = l + (h-l)/2; //reset mid

        }
    }
    return -1; //if it returns nothing means the number isnt in the array so we return -1
}

int main(){ //Testcase 1
    vector<int> sortedArr = {1,2,4,6,44,56,78}; // index-{0,1,2,3,4,5,6}
    int t = 78; //expected answer = 6
    cout<<BinarySearch(sortedArr , t); //returns 6


}