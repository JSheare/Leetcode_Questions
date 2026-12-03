#include "HybridNode.h"

HybridNode::HybridNode() : val(0), left(nullptr), right(nullptr), next(nullptr) 
{}

HybridNode::HybridNode(int _val) : val(_val), left(nullptr), right(nullptr), next(nullptr) 
{}

HybridNode::HybridNode(int _val, HybridNode* _left, HybridNode* _right, HybridNode* _next)
        : val(_val), left(_left), right(_right), next(_next) 
{}