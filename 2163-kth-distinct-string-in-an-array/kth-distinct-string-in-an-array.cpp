class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>hash;
        int n=arr.size();
        for(int i=0;i<n;i++){
            hash[arr[i]]++;
        }
        vector<string>str;
        for(int i=0;i<n;i++){
            if(hash[arr[i]]==1){
                str.push_back(arr[i]);
            }
        }
         if(str.size() < k) {
            return "";
        }

        return str[k-1];
    }
};