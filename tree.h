#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

#include <iostream>

using namespace std;

typedef int infotype;
typedef struct Node *adrNode;

struct Node{
    infotype info;
    adrNode left;
    adrNode right;
};

void createTree_103012400334(adrNode &root);
adrNode createNode_103012400334(infotype x);
void insertNode_103012400334(adrNode &root, adrNode p);
adrNode searchNode_103012400334(adrNode root, infotype x);
void displayTree_103012400334(adrNode root);

int countNodes_103012400334(adrNode root);
infotype getMinValue_103012400334(adrNode root);
infotype getMaxValue_103012400334(adrNode root);

int countLeaf_103012400334(adrNode root);
int countInternalNode_103012400334(adrNode root);
int countNodeInfo_103012400334(adrNode root);
int countHeight_103012400334(adrNode root);

#endif // TREE_H_INCLUDED
