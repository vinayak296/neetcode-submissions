class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {

    int n = temperatures.size();
    stack<int> st;
    vector<int> results(n);

    
    st.push(0);

    for(int i=1;i<n;i++){
  
        while(!st.empty() && temperatures[st.top()] < temperatures[i]){
            results[st.top()] = i - st.top(); 
            st.pop();
        }

        st.push(i);
    }


    while(!st.empty()){
    results[st.top()] = 0; 
    st.pop();
    }

    return results;
        
    }
};
