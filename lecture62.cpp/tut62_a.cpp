#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
        int data;
        node* left;
        node* right;

    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }


};
    // Built tree using recurssion
    node* buildTree(node* root){
        cout << "Enter data ";
        int data;
        cin >> data;
        root = new node(data);
        if(data == -1){
            return NULL;
        }
        cout << "Enter data for inserting to the left of " << data << endl;
        root->left = buildTree(root->left); // Recurssive call
        cout << "Enter data for inseting to right the of " << data << endl;
        root->right = buildTree(root->right); // Recurssive call
        return root;
    }

    void levelOrderTraversal(node *root){
        //Use Queue
        queue<node*> q;
        q.push(root);
        q.push(NULL);

        while(!q.empty()){
            node *temp = q.front();

            q.pop();
            if(temp == NULL){ // level complete ho chuka hai ab enter marne ka samya aa gya hai
                cout << endl;

                if(!q.empty()){
                    // queue is still not empty then we have to add a separator
                    q.push(NULL);
                }
            }
            else{
                cout << temp->data << " ";                
                if(temp->left){
                    q.push(temp->left);
                }
                if(temp->right){
                    q.push(temp->right);
                }
            }

        }
    }


    //Inorder Traversal -> LNR
    void inorder(node *root){


        //base case
        if(root == NULL){
            return;
        }

        inorder(root->left); // L
        cout << root->data << " ";  // N
        inorder(root->right); // R

    }   

    //Pre-Order Traversal -> NLR;
    void preorder(node *root){


        //base case
        if(root == NULL){
            return;
        }

        cout << root->data << " ";    //N
        preorder(root->left);         //L
        preorder(root->right);        // R



    }


    // Post-Order Traversal -> LRN
    void postorder(node *root){

        // base case
        if(root == NULL){
            return;
        }

        postorder(root->left);         //L
        postorder(root->right);       //R
        cout << root->data << " ";     //N



    }



    //Buil tree from level order
    void buildFromLevelOrder(node* &root){
        queue<node*>q;
        cout << "Enter data for the root" << endl;
        int data;
        cin >> data;
        root = new node(data);
        q.push(root);

        while (!q.empty())
        {
            node *temp = q.front();
            q.pop();

            cout << "Enter left node for: "<<temp->data << endl;
            int leftData;
            cin >> leftData;

            if(leftData != -1){
                temp->left = new node(leftData);
                q.push(temp->left);
            }

            cout << "Enter right node for" << temp->data << endl;
            int rightData;
            cin >> rightData;

            if(rightData != -1){
                temp->right = new node(rightData);
                q.push(temp->right);
            }
        }

        cout << endl;
        
    }


int main(){
    node* root = NULL;
   // buildFromLevelOrder(root);
   // levelOrderTraversal(root);


    //creating a tree
    root = buildTree(root);

    //level order
    levelOrderTraversal(root);

    //inorder
    inorder(root);

    //preorder
    preorder(root);

    //postorder
    postorder(root);


}