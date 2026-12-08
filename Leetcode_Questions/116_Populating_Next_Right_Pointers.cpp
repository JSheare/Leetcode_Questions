#include <iostream>
#include <cassert>
#include <queue>

#include "HybridNode.h"

// Modified BFS solution
#if 0
static HybridNode* connect(HybridNode* root)
{
    if (!root)
        return root;

    std::queue<HybridNode*> q;
    q.push(root);
    while (!q.empty())
    {
        int levelSize{ static_cast<int>(q.size()) };
        HybridNode* prev{ nullptr };
        while (levelSize > 0)
        {
            HybridNode* curr{ q.front() };
            q.pop();
            curr->next = prev;
            prev = curr;
            if (curr->right)
                q.push(curr->right);

            if (curr->left)
                q.push(curr->left);

            --levelSize;
        }
    }
    return root;
}
#endif

// Traversal solution
#if 1
static HybridNode* connect(HybridNode* root)
{
    HybridNode* leftmost{ root };
    while (leftmost && leftmost->left)
    {
        for (HybridNode* curr{ leftmost }; curr; curr = curr->next)
        {
            curr->left->next = curr->right;
            if (curr->next)
                curr->right->next = curr->next->left;
        }
        leftmost = leftmost->left;
    }
    return root;
}
#endif

// Writing test code for this is more effort than it's worth. Maybe I'll come back and do it one day, but not today.