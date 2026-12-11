#include <iostream>
#include <vector>
#include <climits>
using namespace std;


//testcase1 
//4
//5 ,3 ,4 ,1 ,2

// -> 3,4,1 white (return 1)


int main(){
    int testcase{};
    cin>>testcase;
    vector<int> white = {};
    int low = INT_MAX;
    for(int i{0};testcase > i;i++){
        int keys;
        cin>>keys;
        low = INT_MAX;
        for(int j{0};keys > j;j++){
        int n;
        cin>>n;
        if(n ==1 ){
            low = 1;
        }else if(!(n>=2 && (n-2)%3 ==0)){
            if(n<low){
                low = n;
            }
        }
        
    }
    if(low != INT_MAX){
         
        cout<<low<<endl;
    }else{
        cout<<-1<<endl;
    }
    }
    
}