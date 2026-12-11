class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int>arr(3,0);
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5){
                arr[0]++;
            }
            else if(bills[i]==10){
                if(arr[0]==0){
                    return false;
                }
                arr[1]++;
                arr[0]--;
            }
            else if(bills[i]==20){
                if(arr[1] && arr[0]){
                    arr[1]--;
                    arr[0]--;
                }
                else if(arr[0]>=3){
                    arr[0] -=3;
                }
                else return false;
                arr[2]++;
            }
        }
        return true;

    }
};