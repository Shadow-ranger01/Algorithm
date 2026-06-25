#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int memo[1 << 16][16];

int dfs(vector<vector<int>>& cost, int mask, int last){

       int n = cost.size();

       if(mask == ( 1 << n) - 1){
         return cost[last][0];
       }

       if (memo[mask][last] != -1)
       {
           return memo[mask][last];
       }

       int minCost = (int)1e9;

       for (int city = 0; city < n; city++)
       {
           if((mask & (1 << city)) == 0){

               int newMask = mask | (1 << city);

               int current = cost[last][city] + dfs(cost, newMask, city);
               minCost = min(minCost, current);

           }
       }
       
       return memo[mask][last] = minCost;

}

int tsp(vector<vector<int>>& cost){
     int n = cost.size();

     for (int i = 0; i < n; i++)
     {
        for (int j = 0; j < count; j++)
        {
            memo[i][j] = -1;
        }
        
     }
     
    return dfs(cost, 1 ,0);
}

int main(){
    int n;
    cout << "\n Enter the number of cityes : ";
    cin>> n ;

    vector< vector<int>>cost (n, vector<int>(n, 0));

    cout<< "\n Enter the grid values row by row: "<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin>> cost[i][j];
        }
        
    }

    int result = tsp(cost);
    cout << "\n The shortest TSP path cost is : "<< result << endl;
    

    return 0;
}