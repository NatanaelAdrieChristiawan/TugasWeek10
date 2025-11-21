#include "tree.h"

// INI DI BRANCH NIGGER

int main()
{
    adrNode root;
    createTree_103012400334(root);
    adrNode p;
    infotype x

    for (int i = 0; i<7; i++){
        cout<< "Masukan nilai node: ";
        cin>>x;
        p = createNode_103012400334(x);
        insertNode_103012400334(root, p);
    }

    cout << endl;

    infotype cari;
    cout << "Masukan nilai dari node yang ingin dicari: ";
    cin >> cari;

    searchNode_103012400334(root, cari);

    cout<< "Node dengan nilai "<<cari<<" ditemukan!";

    cout<<"Print BST (inorder traversal): ";
    displayTree_103012400334(root);

    cout<<endl;

    cout << "Jumlah leaf: "<< countLeaf_103012400334(root)<<endl;
    cout << "Jumlah internal node: "<<countInternalNode_103012400334(root)<<endl;
    cout << "Total info node: "<<countNodeInfo_103012400334(root)<<endl;
    cout << "Tinggi tree: "<<countHeight_103012400334(root)<<endl;

    return 0;
}
