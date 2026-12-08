#include <iostream>
#include <cassert>
#include <vector>
#include <string>


// Bottom up dynamic programming solution
#if 0
int numDistinct(std::string s, std::string t)
{
    int mod{ static_cast<int>(1e9) + 7 };
    std::vector<std::vector<int>> dp(s.size() + 1, std::vector<int>(t.size() + 1));
    for (int i{ 0 }; i <= s.size(); ++i)
    {
        dp[i][0] = 1;
    }
    for (int i{ 1 }; i <= s.size(); ++i)
    {
        for (int j{ 1 }; j <= t.size(); ++j)
        {
            dp[i][j] = dp[i - 1][j];
            if (s[i - 1] == t[j - 1])
                dp[i][j] = (dp[i][j] + dp[i - 1][j - 1]) % mod;  // Mod to prevent overflow issues
        }
    }
    return dp[s.size()][t.size()];
}
#endif

// Space-optimized bottom up dynamic programming solution
# if 1
static int numDistinct(std::string s, std::string t)
{
    std::vector<unsigned long long> dp(t.size());
    // As we compute a row, there are really only two values for each position that we need to save from the previous
    // row: left diagonal (prev) and directly preceding (curr)
    unsigned long long prev{ 1 };
    unsigned long long curr{ 0 };
    for (int i{ 0 }; i < s.size(); ++i)
    {
        prev = 1;
        for (int j{ 0 }; j < t.size(); ++j)
        {
            curr = dp[j];
            if (s[i] == t[j])
                dp[j] += prev;

            prev = curr;
        }
    }
    return static_cast<int>(dp[t.size() - 1]);
}
#endif

#if 0
int main()
{
    // Provided test cases
    assert(numDistinct("rabbbit", "rabbit") == 3);

    assert(numDistinct("babgbag", "bag") == 5);

    std::cout << "Success!\n";

    return 0;
}
#endif