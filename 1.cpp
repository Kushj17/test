#include<bits/stdc++.h>
using namespace std;

//edit : dont know what to change

void leader(vector<int> nums){

    int n = nums.size();
    int right_max=nums[n-1];

    cout<<right_max<<" ";

    for(int i=n-1;i>=0;i--){
        if(right_max < nums[i]){
            right_max = nums[i];
            cout<<right_max<<" ";
        }
    }
}

int main(){
    vector<int> nums = {16,17,4,3,5,2};
    leader(nums);

}
