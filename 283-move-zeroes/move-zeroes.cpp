class Solution {
public:
    void moveZeroes(vector<int>& num) {
        int j = -1;

        for(int i = 0; i < num.size(); i++){
            if(num[i] == 0){
                j = i;
                break;
            }
        }

        if(j == -1) return;

        for(int i = j+1; i < num.size(); i++){
            if(num[i] != 0){
                swap(num[i], num[j]);
                j++;
            }
        }
    }
};