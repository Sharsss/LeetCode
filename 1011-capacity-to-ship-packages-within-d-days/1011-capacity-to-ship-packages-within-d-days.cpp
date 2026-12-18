class Solution {
public:
    int capacity(vector<int>&weights,int cap,int days){
        int countDays=1;
        int load=0;
        for(int weight : weights){
            if(load+weight > cap){
                countDays++;
                load=weight;
            }
            else{
                load+=weight;
            }

        }
        return countDays>days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);

        while(low<high){
            int mid=low+(high-low)/2;
            if(capacity(weights,mid,days)){
                low=mid+1;
            }
            else{
                high=mid;
            }

        }
        return low;
    }
};