class Solution {
public:
    int titleToNumber(string columnTitle) {
        int col = 0;
        for(char i : columnTitle){
            int res = i - 'A' + 1;
            col = col * 26 + res;
        }
        return col;
    }
};