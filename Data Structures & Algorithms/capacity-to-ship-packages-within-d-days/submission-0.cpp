class Solution {
public:

    int maxarr(vector<int>& arr){
        int maxs = 0;
        for(int i:arr){
            maxs = max(maxs, i);
        }
        return maxs;
    }

    int totalsum(vector<int>& arr){
        int sum = 0;
        for(int i:arr){
            sum += i;
        }
        return sum;
    }

    int daycalc(vector<int>& arr, int maxcap){
        int sum = 0;
        int daycalc = 1;
        for(int i = 0; i<arr.size(); i++){

            if(sum + arr[i] > maxcap){
                daycalc++;
                sum = 0;
            }
            /*if sum + arr[i] = daycalc, then the if will not be used, 
            and in the next iteration it will be. */
            sum += arr[i];
        }

        return daycalc;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        
        int min = maxarr(weights);
        int max = totalsum(weights);

        int l = min;
        int r = max;
        int ans;

        while(l<=r){
            int mid = l + (r-l)/2;

            if(daycalc(weights,mid) > days){
                l = mid + 1;
            }
            else{
                ans = mid;
                r = mid - 1;
            }

        }
    return ans;

    }
};