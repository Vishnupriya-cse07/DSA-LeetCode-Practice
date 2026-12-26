class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[arr[i]]++;
        }
        int ans=-1;
        for(auto it:mp){
            int c=0;
            if(it.second==it.first){
                c++;
                ans=max(ans,it.first);

            }
        }
        return ans;  
    }
};