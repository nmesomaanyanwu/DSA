class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        /*
        so the obvious way lets  say we have 

        [3, 2 , 4 , 1]
        what we ill do is firstly use a for loop to keep track of like max numbers from the biggest to the smallest like the positions 
        then we will use a nother for loop to locate that number then flip it to the front and then  when done flip to back if we found it

        so 
        [3 , 2, 4, 1]
         -   -  -
        [4 , 2 , 3 , 1]

        [1 , 3 , 2 , 4]
         -   -
        [3 , 1 , 2 , 4]

        [2 , 1 , 3 , 4]
         -   -
        [1 , 2 , 3 , 4]


so this kind of makes sense 

lets assume we have a function flip which takes in an array and an index and flips a word at that index flip(arr , i)


        */
        vector<int> result;
        int n = arr.size();

        auto flip = [&](int k)-> void{

            reverse(arr.begin() , arr.begin() + k);
            result.push_back(k);
        };

        for (int i = n - 1 ; i > 0 ; i--){
            //   this is the index we stop at at each position when weve gotten  max unsorted to the front
            if (arr[i] == i+1)continue;

            for (int j = 0 ; j < i ; j++){

                if (arr[j] == i+1){
                    if (j > 0) flip(j + 1);
                    break;
                    
                }
            }

            flip(i+1);
            
        }

        return result;



        
    }
};