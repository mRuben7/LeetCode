#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <optional>
#include <cmath>

using namespace std;


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        m_pre = &preorder;
        m_in = &inorder;

        int inRoot = 0;
        for (int i = 0; i<inorder.size();i++){
            if (inorder[i]==preorder[0]){
                inRoot = i;
                break;
            }
        }

        return build(inRoot, 0);
    }

    TreeNode* build(int iIn, int iPre) {

        // TODO add return condition

        TreeNode* root = new TreeNode((*m_in)[iIn]);
        
        // handle left side
        int iPreLeft = iPre+1;
        int iInLeft = 0;
        for (int i = 0; i<(*m_in).size();i++){
            if ((*m_in)[i]==(*m_pre)[iPreLeft]){
                iInLeft = i;
                break;
            }
        }
        root->left = build(iInLeft,iPreLeft);

        // handle right side
        int iPreRight = iIn+1;
        int iInRight = 0;
        for (int i = 0; i<(*m_in).size();i++){
            if ((*m_in)[i]==(*m_pre)[iPreRight]){
                iInRight = i;
                break;
            }
        }
        root->right = build(iInRight,iPreRight);

        return root;
    }

    std::vector<int>* m_pre{};
    std::vector<int>* m_in{};
};


// === Debug part ==============================================
// use clang++ -std=c++20 template.cpp -o template to compile

int main(){
    //example input
    TreeNode* n1 = new TreeNode(1);
    TreeNode* n2 = new TreeNode(2);
    TreeNode* n3 = new TreeNode(3);
    TreeNode* n4 = new TreeNode(4);
    TreeNode* n5 = new TreeNode(5);
    TreeNode* n6 = new TreeNode(6);
    TreeNode* n7 = new TreeNode(7);
    TreeNode* n8 = new TreeNode(8);
    TreeNode* n = nullptr;


    n1->left = n2;
    n1->right = n3;
    n2->left = n4;
    n2->right = n5;
    n3->left = n6;
    n3->right = n7;

    std::vector<int> in{4, 2, 6, 1, 5, 3, 7};
    std::vector<int> pre{1, 2, 4, 6, 3, 5, 7};


    Solution sol{};
    auto curr = sol.buildTree(pre, in);

    std::string a = "";
    std::cin >> a;

    //output
    
}