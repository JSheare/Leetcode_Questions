#include <iostream>
#include <cassert>
#include <vector>

static std::vector<std::vector<int>> generate(int numRows)
{
    std::vector<std::vector<int>> triangle(numRows);
    for (int i{ 0 }; i < numRows; ++i)
    {
        triangle[i].resize(i + 1, 1);
        for (int j{ 1 }; j < i; ++j)
        {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }
    return triangle;
}

#if 0
int main()
{
    // Provided test cases
    std::vector<std::vector<int>> correct1{ {1}, {1, 1}, {1, 2, 1}, {1, 3, 3, 1}, {1, 4, 6, 4, 1} };
    std::vector<std::vector<int>> answer1{ generate(5) };
    assert(answer1 == correct1);

    std::vector<std::vector<int>> correct2{ {1} };
    std::vector<std::vector<int>> answer2{ generate(1) };
    assert(answer2 == correct2);

    std::cout << "Success!\n";

    return 0;
}
#endif
