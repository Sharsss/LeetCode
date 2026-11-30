class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int>st;  
        int x;
        for(int x: asteroids){
           bool alive=true;
            while(!st.empty() && x<0 && st.back()>0){
                if(abs(x)>st.back()){
                    st.pop_back();
                }
                   
                else if(abs(x)==st.back()){
                    alive=false;
                    st.pop_back();
                    break;
                }
                else{
                    alive=false;
                    break;
                }
            }
            if(alive)
            st.push_back(x); 
        }
        return st;
    }
};