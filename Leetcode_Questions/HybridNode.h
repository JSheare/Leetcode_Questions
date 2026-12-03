#ifndef HYBRIDNODE_H
#define HYBRIDNODE_H

class HybridNode 
{
public:
    int val;
    HybridNode* left;
    HybridNode* right;
    HybridNode* next;

    HybridNode();
    HybridNode(int _val);
    HybridNode(int _val, HybridNode* _left, HybridNode* _right, HybridNode* _next);
};
#endif
