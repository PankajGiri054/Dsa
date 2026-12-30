class Solution {
public:
    int countWords(vector<string>& w1, vector<string>& w2) {
        int n=w1.size();
        int n2=w2.size();
        unordered_map<string,int>hash;
         unordered_map<string,int>hash1;
           for(int i=0;i<n;i++){
            hash[w1[i]]++;
        }
          for(int i=0;i<n2;i++){
            hash1[w2[i]]++;
        }
        int ans=0;
        for(int i=0;i<n;i++){
           if(hash[w1[i]] == 1 && hash1[w1[i]] == 1){
               ans++;
            }
        }
        return ans;
    }
};