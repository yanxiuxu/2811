#include <bits/stdc++.h>

using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;

std::vector<std::pair<ull,ull>> factorize(ull n){
    std::vector<std::pair<ull,ull>> f;
    for(ull i = 2;i <= n / i;i ++){
        if(n % i != 0) continue;
        ull count = 0;
        while(n % i == 0){
            n /= i;
            count ++;
        }
        f.emplace_back(i,count);
    }
    if(n > 1) f.emplace_back(n,1);
    return f;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 0;
    std::cin >> t;
    for(int i = 0;i < t;i ++){
        ull n = 0;
        std::cin >> n;
        std::vector<std::pair<ull,ull>> f = factorize(n);

        int r1 = 0;
        for(int i = 0;i < f.size();i ++){
            r1 = (int)f[i].second + r1;
        }
        r1 = 2 * r1;

        int r2 = 1;
        for(int i = 0;i < f.size();i ++){
            r2 = (int)(f[i].second + 1) * r2;
        }

        std::cout << std::max(r1,r2) << '\n';
    }
    return 0;
}