#include<iostream>
#include<string>
#include <stdlib.h>
int main()
{
    int t;
    std::cin >> t;
    for(int i = 0; i < t; i++)
    {
        int x;
        std::cin >> x;

        std::string s = std::to_string(x);
        int y = x;
        for(int i = 0; i < s.length(); i++)
        {
            if(s[i] - '0' <= y)
            {
                y = s[i] - '0';
            }
        }
        std::cout << y << std::endl;
    }
    
}