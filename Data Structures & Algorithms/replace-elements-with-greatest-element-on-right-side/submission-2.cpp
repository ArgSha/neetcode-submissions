class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int max = arr[arr.size() - 1];
        for(int i = arr.size() - 1; i> 0; --i){
                
            
                int temp = arr[i-1];
                arr[i-1] = max;
                if(temp>max){max = temp;}

           
            
        }
        arr[arr.size()-1] = -1;
        return arr;
    }
};