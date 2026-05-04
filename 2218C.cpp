#include <iostream>
#include <bits/stdc++.h>
//C - The 67th Permutation Problem
int main()
{
    long long int t = 0;
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::cin >> t;
    while(t--)
    {
        long long int n = 0;
        std::cin >> n;
        long long int l = 1, r = 3 * n;
        while (l <= r)
        {
            std::cout << l << " " << r - 1 << " " << r << " ";
            l++;
            r -= 2;
        }
        std::cout << std::endl;
    }
}