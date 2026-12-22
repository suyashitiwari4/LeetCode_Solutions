class Solution {
public:
   void dfs(vector<vector<int>>& image,int r,int c, int origin, int color){
     int row=image.size();
     int col=image[0].size();
     if(r<0 || r>=row || c<0 || c>=col || image[r][c]!=origin){
             return;
     }
     image[r][c]=color;
     dfs(image,r-1,c,origin,color);
     dfs(image,r+1,c,origin,color);
     dfs(image,r,c-1,origin,color);
     dfs(image,r,c+1,origin,color);
   }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int origin=image[sr][sc];
        if(origin==color)return image;
        dfs(image,sr,sc,origin,color);
        return image;
    }
};