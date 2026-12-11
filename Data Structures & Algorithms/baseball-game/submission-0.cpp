class Solution {
public:
    int calPoints(vector<string>& op) {
        
        stack<int> st;
        int n = op.size();

        for(int i=0;i<n;i++){
            
            if(op[i]=="+"){
                int temp_1 = st.top();
                st.pop();
                int temp_2 = st.top();
                st.push(temp_1);
                st.push(temp_1 + temp_2);
            }
            else if(op[i] =="D"){
                int dou = 2*st.top();
                st.push(dou);
            }
            else if(op[i]=="C"){
                st.pop();
            }
            else{
                st.push(stoi(op[i]));
            }

        }
    
    int sum = 0;
    while(!st.empty()){
        sum += st.top();
        st.pop();
    }

    return sum;

    }
};