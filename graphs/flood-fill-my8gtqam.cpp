class Solution {
public:
    int m , n , original;
    void dfs(vector<vector<int>>& image , int i , int j , int color)
    {
        if(i < 0 || i >= m || j < 0 || j >= n)return;
        if(image[i][j] != original)return;

        image[i][j] = color;

        dfs(image , i+1 , j , color);
        dfs(image , i-1 , j , color);
        dfs(image , i , j + 1, color);
        dfs(image , i , j - 1, color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        m = image.size();
        n = image[0].size();
        original = image[sr][sc];
        if(original != color){
            dfs(image , sr , sc , color);
        }
        return image;
    }
};