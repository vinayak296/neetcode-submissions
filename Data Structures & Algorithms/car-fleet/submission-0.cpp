class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        int n = position.size();

        vector<pair<int , double>> cars(speed.size());
        for(int i=0;i<n;i++){
            double time;
            time = (double)(target - position[i])/(double)speed[i];

            pair<int,double> newchar = {position[i], time};
            cars[i] = newchar;
        }
        sort(cars.begin(),cars.end());

        int numfleet = n;
        stack<pair<int,double>> st;

        st.push(cars[n-1]);
       
        for(int i = 1; i<n;i++){
            //time is less for the one ahead, then we get a fleet. if t[n] > t[n-1] then carfleet++ we remove s[n-1]
            
            if(cars[n-1-i].second <= st.top().second){
                numfleet--;
            }
            else{
                st.push(cars[n-1-i]);
            }      
        }

        return numfleet;

    }
};
