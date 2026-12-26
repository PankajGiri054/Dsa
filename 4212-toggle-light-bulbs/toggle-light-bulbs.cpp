class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulb) {
        int n= bulb.size();
        int hash[101] = {0};

        for(int i=0;i<n;i++){
            hash[bulb[i]]++;
        }
        vector<int>arr;
        for(int i=0;i<=100;i++){
            if(hash[i]%2==1){
arr.push_back(i);
            }
        }
        return arr;
    }
};