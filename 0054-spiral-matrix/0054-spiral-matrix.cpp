class Solution {
private:
    void move_right(vector<vector<int>> &matrix, vector<int> & lineararray, int &top , int &right , int &left){
        for(int i = left ; i <= right ; i++ ){
            lineararray.push_back(matrix[top][i]);
        }
        top++;
    }

    void move_down(vector<vector<int>> &matrix ,  vector<int> &lineararray, int &top , int &right , int &down){
        for(int i = top ; i <= down ; i++){
            lineararray.push_back(matrix[i][right]);
        }
        right--;
    }

    void move_left(vector<vector<int>> &matrix, vector<int> &lineararray, int &left , int &right , int &down){
        for(int i = right ; i >= left ; i--){
            lineararray.push_back(matrix[down][i]);
        }
        down--;
    }

    void move_up(vector<vector<int>> &matrix, vector<int> &lineararray, int &down , int &left , int &top){
        for(int i = down ; i>=top ; i--){
            lineararray.push_back(matrix[i][left]);
        }
        left++;
    }

public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int top = 0 ;
        int down = matrix.size() - 1;
        int left = 0 ;
        int right = matrix[0].size() - 1;
        int s = down*right + 2;
        vector<int> lineararray;
        int dir = 0 ;
        while(left <= right && top <= down){
            if(dir%4 == 0){
                move_right(matrix,lineararray,top,right,left);
                dir++;
            }
            else if(dir%4 == 1){
                move_down(matrix,lineararray,top,right,down);
                dir++;
            }
            else if(dir%4 == 2){
                move_left(matrix,lineararray,left,right,down);
                dir++;
            }
            else if(dir%4 == 3){
                move_up(matrix,lineararray,down,left,top);
                dir++;
            }
        }
        return lineararray;
    }
};