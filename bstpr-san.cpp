#include <iostream>
using namespace std;

class Node{
    public:
            int data;
            Node* left;
            Node* right;

        Node(int val){
            data = val;
            left= NULL;
            right=NULL;
    }
};

Node* insert(Node* root,int key){
    if(root == NULL){
        return new Node(key);
    }
    else if(key > root->data){
        root->right = insert(root->right,key);
    }
    else if(key < root->data){
        root->left = insert(root->left,key);
    }
    else{
        cout<<"Cannot insert similar values in a BST"<<endl;
    }

    return root;
};

Node* buildBST(int arr[],int n){
    Node* root = NULL;
    for(int i=0 ; i<n ; i++){
        int val = arr[i];
        root=insert(root,val);
    }
    return root;
};

void inorderTraversal(Node* root){
    if(root == NULL){
        return;
    }
    inorderTraversal(root->left);
    cout<<root->data<<",";
    inorderTraversal(root->right);
};

Node* search(Node* root, int key){
    if(root == NULL){
        cout <<"Key not found!" <<endl;
        return NULL;
    }
    if(root->data == key){
        cout<<"Key found"<<endl;
    }
    else if(key > root->data){
        return search(root->right,key);
    }
    else if(key < root->data){
        return search(root->left,key);
    }
    return root;
};

Node* findIS(Node* root){
    while(root != NULL && root->left != NULL){
        root= root->left;
    }
    return root;
};

Node* delNode(Node* root, int key){
    if(root == NULL){
    return NULL;
    }
    if(root->data < key){
        root->right=delNode(root->right,key);
    }
    else if(root->data > key){
        root->left=delNode(root->left,key);
    }
    else{
        //c1 & c2
        if(root->left == NULL){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else{ //2child
            Node* IS = findIS(root->right);
            root->data = IS->data;
            root->right = delNode(root->right,IS->data);
        }
    }
    return root;
};

int main(){
    int n=5;
    int tree[n]={6,7,8,5,4};
    Node* myTree=buildBST(tree,5);
    inorderTraversal(myTree);
    myTree = delNode(myTree,8);
    cout<<endl;
    inorderTraversal(myTree);
    cout<<endl;
    search(myTree,8);
    return 0;
}