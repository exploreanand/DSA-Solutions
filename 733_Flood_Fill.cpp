#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    void bfs(vector<vector<int>>& image,int sr, int sc, int color, int m,int n){

        int initial = image[sr][sc];

        if (image[sr][sc] == color) return;
        image[sr][sc] = color;
        queue<pair<int, int>> q;
        q.push({sr, sc});

        vector<int> row = {0, 1, 0, -1};
        vector<int> col = {1, 0, -1, 0};

        while(!q.empty()){
            pair<int, int> temp = q.front();
            q.pop();
            int r = temp.first;
            int c = temp.second;

            for(int i = 0; i < 4; i++){
                int nr = r + row[i];
                int nc = c + col[i];
                if(nr < m && nc < n && nr >= 0 && nc >= 0 && image[nr][nc] == initial){
                    image[nr][nc] = color;
                    q.push({nr, nc});
                }
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image.empty() || image[0].empty()) return image;
        int m = image.size();
        int n = image[0].size();
        bfs(image, sr, sc, color, m, n);
        return image;
    }
};

int main()
{

    return 0;
}