class Solution {
public:
void solve(int id,int target,vector<int>&arr,vector<int>ds,vector<vector<int>>&ans){
    int n=arr.size();
    if(id==n){
        if(target==0){
            ans.push_back(ds);
        }
        return;
    }
if(arr[id]<=target){
    ds.push_back(arr[id]);
    solve(id,target-arr[id],arr,ds,ans);
    ds.pop_back();
}
solve(id+1,target,arr,ds,ans);
}
    vector<vector<int>> combinationSum(vector<int>&arr, int target) {
        vector<vector<int>>ans;
        vector<int>ds;
        solve(0,target,arr,ds,ans);
        return ans;
    }
};