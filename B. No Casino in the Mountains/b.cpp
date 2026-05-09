#include<bits/stdc++.h>
int main ()
{
    int t;
    std::cin >> t;
    for(int i = 0; i < t; i++)
    {
        int n, k;
        std::cin >> n >> k;
        int a[n];
        for(int i = 0; i < n; i++)
        {
            std::cin >> a[i];
        }

        int maxHike = 0;
        for(int i = 0; i < n - k; i+=k)
        {
            int hike = 0;
            for(int j = i; j < i + k; j++)
            {
                if(a[j] == 0)
                {
                    hike++;
                }
            }
            if(hike == k)
            {
                maxHike++;
            } 
        }
        std::cout << maxHike << std::endl;
    }
}