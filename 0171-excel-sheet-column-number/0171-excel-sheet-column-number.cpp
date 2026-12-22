class Solution {
public:
    int titleToNumber(string columnTitle) {
        int k=0,num=0;
        int size=columnTitle.size();
        for(int i=size-1;i>=0;i--){
            num+=((int)columnTitle[i]-64) * pow(26,k);
            k++;
        }
        return num;
    }
};