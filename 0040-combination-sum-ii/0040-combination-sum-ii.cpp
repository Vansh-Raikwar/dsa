class Solution {
public:
    void solve(int index,vector<int>& candidate, int target, vector<vector<int>> &ans,vector<int> &temp){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        for(int i=index;i<candidate.size();i++){
            if(i>index && candidate[i]==candidate[i-1]) continue;
            if(candidate[i]>target) break;
            temp.push_back(candidate[i]);
            solve(i+1,candidate,target-candidate[i],ans,temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>  ans;
        vector<int> temp;
        solve(0,candidates,target,ans,temp);
        return ans;

    }
};