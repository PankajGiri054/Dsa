class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int>temp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            temp[nums[i]]=i;
        }
        for(auto val:op){
            int oldval=val[0];
            int newval=val[1];
            int index=temp[oldval];
            nums[index]=newval;
            temp.erase(oldval);
            temp[newval]=index;
        }
        return nums;
    }
};