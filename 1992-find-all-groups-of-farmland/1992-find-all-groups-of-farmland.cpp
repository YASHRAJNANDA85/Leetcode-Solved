#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> result;

        for (int row = 0; row < m; row++) {
            for (int col = 0; col < n; col++) {

                if (land[row][col] == 1) {

                    int startRow = row;
                    int startCol = col;
                    int endRow = row;
                    int endCol = col;

                    // Find the rightmost column
                    while (endCol + 1 < n && land[startRow][endCol + 1] == 1) {
                        endCol++;
                    }

                    // Find the bottommost row
                    while (endRow + 1 < m && land[endRow + 1][startCol] == 1) {
                        endRow++;
                    }

                    // Store the rectangle coordinates
                    result.push_back({startRow, startCol, endRow, endCol});

                    // Mark the entire rectangle as visited
                    for (int i = startRow; i <= endRow; i++) {
                        for (int j = startCol; j <= endCol; j++) {
                            land[i][j] = 0;
                        }
                    }
                }
            }
        }

        return result;
    }
};