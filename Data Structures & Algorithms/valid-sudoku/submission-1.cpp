class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // 3 tracking tables: 9 rows/cols/boxes aur har ek mein 9 numbers (1 se 9)
        int rows[9][9] = {0};
        int cols[9][9] = {0};
        int boxes[9][9] = {0};

        // Poore 9x9 board par ek-ek cell check karo
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                
                // Agar cell khali hai ('.'), toh aage badho
                if (board[r][c] == '.') {
                    continue;
                }

                // Character ('1' se '9') ko array index (0 se 8) mein badlo
                int num = board[r][c] - '1'; 
                
                // Pata lagao ki yeh cell 0 se 8 ke beech kaunse 3x3 box mein hai
                int boxIndex = (r / 3) * 3 + (c / 3);

                // Check karo: Kya yeh number pehle is row, col, ya box mein aa chuka hai?
                if (rows[r][num] == 1 || cols[c][num] == 1 || boxes[boxIndex][num] == 1) {
                    return false; // Duplicate mil gaya! Sudoku invalid hai
                }

                // Agar nahi aaya tha, toh ab mark (1) kar do ki yeh number dekh liya hai
                rows[r][num] = 1;
                cols[c][num] = 1;
                boxes[boxIndex][num] = 1;
            }
        }

        return true; // Koi duplicate nahi mila, Sudoku valid hai!
    }
};

