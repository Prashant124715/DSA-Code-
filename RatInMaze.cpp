#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    // Helper function for backtracking
    // r: current row, c: current column
    // n: size of the maze
    // ans: vector to store all valid paths
    // path: string to track the current path
    // maze: the input maze (modified to mark visited cells)
    void solve(int r, int c, int n, vector<string>& ans, string& path, vector<vector<int>>& maze) {
        // Base Case 1: Out of bounds
        if (r < 0 || c < 0 || r >= n || c >= n) {
            return;
        }
        
        // Base Case 2: Cell is blocked (0) or already visited (-1)
        if (maze[r][c] == 0 || maze[r][c] == -1) {
            return;
        }
        
        // Base Case 3: Destination reached (Bottom-Right cell)
        if (r == n - 1 && c == n - 1) {
            ans.push_back(path);
            return;
        }
        
        // Mark the current cell as visited
        // We change 1 to -1 to represent visited
        maze[r][c] = -1;
        
        // Move Down
        path.push_back('D');
        solve(r + 1, c, n, ans, path, maze);
        path.pop_back(); // Backtrack
        
        // Move Up
        path.push_back('U');
        solve(r - 1, c, n, ans, path, maze);
        path.pop_back(); // Backtrack
        
        // Move Left
        path.push_back('L');
        solve(r, c - 1, n, ans, path, maze);
        path.pop_back(); // Backtrack
        
        // Move Right
        path.push_back('R');
        solve(r, c + 1, n, ans, path, maze);
        path.pop_back(); // Backtrack
        
        // Backtrack: Unmark the current cell (change -1 back to 1)
        // so that other paths can visit this cell
        maze[r][c] = 1;
    }
    
    vector<string> findPath(vector<vector<int>> &maze) {
        int n = maze.size();
        vector<string> ans;
        string path = "";
        
        // If the starting cell is blocked, no path is possible
        if (maze[0][0] == 0) return ans;
        
        solve(0, 0, n, ans, path, maze);
        
        return ans;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };
    
    vector<string> result = sol.findPath(maze);
    
    if (result.empty()) {
        cout << "No path exists" << endl;
    } else {
        for (const string& s : result) {
            cout << s << " ";
        }
    }
    
    return 0;
}