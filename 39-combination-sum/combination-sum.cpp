class Solution {
public:
    void findCombination(int idx,vector<int>&candidates,int target,vector<vector<int>>& ans,vector<int>& result){
        int n = candidates.size();
        if(idx==n){
            if(target==0){
                ans.push_back(result);
            }return;
        }
        if(candidates[idx]<=target){
            result.push_back(candidates[idx]);
            findCombination(idx,candidates,target-candidates[idx],ans,result);
            result.pop_back();
        }findCombination(idx+1,candidates,target,ans,result);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>result;
        findCombination(0,candidates,target,ans,result);
        return ans;
    }
};