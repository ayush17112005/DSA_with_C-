#include<iostream>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

//this will give the minimum value
Node *minVal(Node* root){
    Node* temp = root;
    while(temp->left != NULL){
        temp = temp->left;
    }
    return temp;
}

//this will give the max val
Node* maxVal(Node* root){
    Node* temp = root;
    while(temp->right != NULL){
        temp = temp->right;
    }
    return temp;
}

void inOrder(Node* root){
    if(root == NULL){
        return;
    }

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void preOrder(Node* root){
    if(root == NULL){
        return;
    }

    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder(Node* root){
    if(root == NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

void levelOrderTraversal(Node* root){
    if(root == NULL)
        return;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int levelSize = q.size();
        
        for(int i = 0; i < levelSize; i++){
            Node* temp = q.front();
            q.pop();
            
            cout << temp->data << " ";
            
            if(temp->left)
                q.push(temp->left);
            if(temp->right)
                q.push(temp->right);
        }
        cout << endl;
    }
}

Node* insertIntoBST(Node* root, int d){
    if(root == NULL){
        root = new Node(d);
        return root;
    }

    if(d > root->data)
        root->right = insertIntoBST(root->right, d);
    else if(d < root->data)
        root->left = insertIntoBST(root->left, d);

    return root;
}

//delete from BST
Node* deleteFromBST(Node* root, int val){
    //Base Case
    if(root == NULL){
        return root;
    }
    
    if(root->data == val){
        
        //Case-1 0child
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }

        //Case-2 1 child
        //left child
        if(root->left != NULL && root->right == NULL){
            Node *temp = root->left;
            delete root;
            return temp;
        }
        //right child
        if(root->right!= NULL && root->left == NULL){
            Node *temp = root->right;
            delete root;
            return temp;
        }

        //Case3 - 2 child
        if(root->left != NULL && root->right != NULL){
            //ya left main se max nikalo ya phir right mai se min nikalo (kisi ek se kaam chal jayega)
            // let's find the min from  the right subtree
            int mini = minVal(root->right)->data;
            
            //now copy this data to the node which we have to delete
            root->data = mini;

            //now delete that node (jiska data humne copy kiya hai i.e right mai minimum data wali)
            root->right = deleteFromBST(root->right, mini);
        }
    }
    // if the node to be deleted is not found in the current root, search in left and right subtrees
    else if (val < root->data)
        root->left = deleteFromBST(root->left, val);
    else
        root->right = deleteFromBST(root->right, val);
    
    return root; // return the updated root
}

void takeInput(Node* &root){
    int data;
    cin >> data;
    while(data != -1){
        root = insertIntoBST(root, data);
        cin >> data;
    }
}

int main(){
    Node* root = NULL;
    cout << "Enter data to create BST (-1 to terminate):" << endl;
    takeInput(root);

    cout << "Printing the BST level by level:" << endl;
    levelOrderTraversal(root);

    cout << endl;
    cout << "Printing inorder:" << endl;
    inOrder(root);

    cout << endl;
    cout << "Printing preorder:" << endl;
    preOrder(root);

    cout << endl;
    cout << "Printing postorder:" << endl;
    postOrder(root);
    
    cout << endl;
    cout << "Min value is "<< minVal(root)->data <<endl;
    cout <<"Max value is "<< maxVal(root)->data << endl;

    // Deletion
    root = deleteFromBST(root, 7);
    //priting after deletion
    cout << endl;
    cout << "Printing after deletion" << endl;
    cout << "Printing the BST level by level:" << endl;
    levelOrderTraversal(root);

    cout << endl;
    cout << "Printing inorder:" << endl;
    inOrder(root);

    cout << endl;
    cout << "Printing preorder:" << endl;
    preOrder(root);

    cout << endl;
    cout << "Printing postorder:" << endl;
    postOrder(root);
    
    cout << endl;
    cout << "Min value is "<< minVal(root)->data <<endl;
    cout <<"Max value is "<< maxVal(root)->data << endl;
    return 0;
}
