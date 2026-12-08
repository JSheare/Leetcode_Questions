#include <cassert>
#include <iostream>

#include "HybridNode.h"

static HybridNode* connect(HybridNode* root)
{
    HybridNode* curr{ root };
    while (curr)
    {
        HybridNode dummy;
        HybridNode* levelptr{ &dummy };
        while (curr)
        {
            if (curr->left)
            {
                levelptr->next = curr->left;
                levelptr = levelptr->next;
            }
            if (curr->right)
            {
                levelptr->next = curr->right;
                levelptr = levelptr->next;
            }
            curr = curr->next;
        }
        curr = dummy.next;
    }
    return root;
}

// Writing test code for this is more effort than it's worth. Maybe I'll come back and do it one day, but not today.