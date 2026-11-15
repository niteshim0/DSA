int findCeil(Node* root, int input) {
    // Your code here
    int ceile = -1;
    while(root!=NULL){
        if(root->data == input){
            return input;
        }
        if(input>root->data){
            root = root->right;
        }else{
            ceile = root->data;
            root  = root->left;
        }
    }
    return ceile;
}
// Time Complexity : O(log2(N))
// Space Complexity: O(1)


/**
 * Definition for a binary tree node.
 * class TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution{	
	public:
        int findCeil(TreeNode* root,int key){
            int ans = -1;

            while(root!=NULL){

                if(root->data == key){
                    return key;
                }
                if(root->data < key){
                    ans = root->data;
                    root = root->right;
                }else{
                    root = root->left;
                }
            }

            return ans;
        }
        int findFloor(TreeNode* root,int key){
             
             int ans = -1 ;
             while(root!=NULL){

                if(root->data == key){
                    return root->data;
                }

                if(root->data > key){
                    ans = root->data;
                    root = root->left;
                }else{
                    root = root->right;
                }
             }

             return ans;
        }
		vector<int> floorCeilOfBST(TreeNode* root,int key){
			
            int fl = findFloor(root,key);
            int cl = findCeil(root,key);

            return {cl,fl};
		}
};
