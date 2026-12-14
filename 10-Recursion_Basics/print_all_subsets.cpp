/*
 * Problem: Print All Subsets (Power Set)
 * Description: Given an integer array nums, generate and print all possible subsets
 * (the power set) using recursion and backtracking following the include/exclude pattern.
 * Example:
 * Input: nums = [1, 2, 3]
 * Output:
 * 1 2 3 
 * 1 2 
 * 1 3 
 * 1 
 * 2 3 
 * 2 
 * 3 
 * (empty line)
 * Explanation: Each element has 2 choices (include or exclude), resulting in 2^3 = 8 total subsets.
 */
#include<iostream>
#include<vector>
using namespace std;
void printsubset(vector<int> &nums,vector<int> &ans,int i){
    if(i==nums.size()){
        for(int val:ans){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }
    ans.push_back(nums[i]); // inclusion
    printsubset(nums,ans,i+1);
    ans.pop_back(); // Backtracking
    printsubset(nums,ans,i+1); //exclusion
}
int main()
{
    vector<int> nums={1,2,3};
    vector<int> ans;
    printsubset(nums,ans,0);
return 0;
}
