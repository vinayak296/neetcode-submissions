class Solution {
public:
    vector<int> asteroidCollision(vector<int>& arr) {
        
        stack<int> st;
        int n = arr.size();
        vector<int> results;
        int count;

        for(int i=0;i<n;i++){
            
            if(st.empty()){
                st.push(arr[i]);
                //continue??? we dont need if this for only has if else
            }
            else if(st.top()*arr[i] > 0 || (st.top()<0 && arr[i]>0)){
                st.push(arr[i]);
            }
            else if(st.top()*arr[i] < 0){


                while(!st.empty() && (st.top() > 0 && arr[i]<0)){
                    count = 0;
                    if(st.top() > -arr[i]){break;}
                    else if(st.top() < -arr[i]){st.pop();}
                    else{st.pop(); count = 1; break;}
                }

                if(st.empty() && count==0){
                    st.push(arr[i]);
                }
                else if(st.empty() || count==1){continue;}
                else if(st.top()*arr[i] > 0 || (st.top()<0 && arr[i]>0)){
                    st.push(arr[i]);
                }
                //if count = 1, and then it broke, then the stack will be empty and will be filled 
                //in the next loop's beginning
                
            //while loop will end either when they are in same dir, diff dir but not colliding, 
            //or when the stack is empty, or both were destroyed
            }

        }

       while (!st.empty()) {
        results.push_back(st.top());
        st.pop();
        }
        reverse(results.begin(), results.end());

        return results;
    }
};