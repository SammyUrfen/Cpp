#include <iostream>
#include <vector>
#include <algorithm>

#define int long long

using namespace std;

int32_t main()
{
    int n, q;
    cin >> n;
    vector<int> village(n);
    vector<int> population(n);
    
    for(int i = 0; i < n; i++)
        cin >> village[i];
    for(int i = 0; i < n; i++)
        cin >> population[i];
    
    cin >> q;
    for(int i = 0; i < q; i++){
        int a, b;
        cin >> a >> b;
        int sum = 0;
        
        auto start = lower_bound(village.begin(), village.end(), a);
        int start_index = distance(village.begin(), start);
        
        for(int x = start_index; x < n && village[x] <= b; x++)
            sum += population[x];
        
        cout << sum << endl;
    }
    return 0;
}