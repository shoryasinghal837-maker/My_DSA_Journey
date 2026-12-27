class Solution {
public:
    bool solve(unordered_map<int,vector<int>>&mp,int source,int destination,vector<bool>&visited){
        if(source==destination){
            return true;
        }
        if(visited[source]==true){
            return false;
        }
        visited[source] = true;
        for(auto &it:mp[source]){
            if(!visited[it]){
            if(solve(mp,it,destination,visited)){
                return true;
            }
            }
        }return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int,vector<int>>mp;
        for(vector<int>&edge:edges){
            int u = edge[0];
            int v = edge[1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }vector<bool>visited(n,false);
        return solve(mp,source,destination,visited);
    }
};