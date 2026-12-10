class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result(temperatures.size());
        stack<int> st;
        for(int i=temperatures.size()-1; i>=0; i--){
            while(st.size()>0 && temperatures[st.top()] <= temperatures[i])st.pop();

            if(st.size()==0)result[i] = 0;
            else result[i] = st.top()-i;
            st.push(i);


        }

        return result;
    }
};
