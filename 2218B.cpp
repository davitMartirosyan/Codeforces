//B. The 67th 6-7 Integer Problem

#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long int t = 0;
    std::cin >> t;
    while (t--)
    {
        long long int arr[7] = {0};
        long long int max = LLONG_MIN;
        long long int sum = 0;
        for (int i = 0; i < 7; ++i)
        {
            std::cin >> arr[i];
            max = std::max(max, arr[i]);
            sum += arr[i] * (-1);
        }
        std::cout << 2 * max + sum << std::endl;
    }
}