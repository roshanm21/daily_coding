#include <iostream>
#include <vector>
using namespace std;

int bubbleSort(vector<int> arr){
    for( int i = 0 ; i<arr.size() ; i++ ){ //looping on the array elements which goes for size-1 times 
        for( int j = 0 ; j<arr.size()-i ; j++ ) { //looping on the array elements as one element get sorted each time
            if( arr[j] > arr[j+1] ){ //Check if current element greater than previous one then swap
                int temp = arr[j]; 
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    for(int l : arr){ //Printing the sorted array
        cout<<l <<endl;
    }
    return 0;
};

int main(){
    vector<int> arr = {5,6,8,4,2,3,1}; //We took a random array
    bubbleSort(arr);
}

