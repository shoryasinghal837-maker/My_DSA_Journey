class Solution {
private:
    void dfs(int sr,int sc,vector<vector<int>>& ans,vector<vector<int>>&image,int newColor,int del_row[],int del_col[],int iniColor){
        ans[sr][sc]=newColor;
        int n = image.size();
        int m = image[0].size();
        for(int i=0;i<4;i++){
            int nrow = sr+del_row[i];
            int ncol = sc+del_col[i];
            if((nrow>=0&&nrow<n)&&(ncol>=0&&ncol<m)&&(ans[nrow][ncol]!=newColor)&&(image[nrow][ncol]==iniColor)){
                dfs(nrow,ncol,ans,image,newColor,del_row,del_col,iniColor);
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        int iniColor = image[sr][sc];
        vector<vector<int>>ans = image;
        int del_row[] = {-1,0,1,0};
        int del_col[] = {0,1,0,-1};
        dfs(sr,sc,ans,image,newColor,del_row,del_col,iniColor);
        return ans;
    }
};