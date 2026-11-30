#include<bits/stdc++.h>
using namespace std;

struct node{
int data;
node* left;
node* right;
};

node* createNode(int val){
node* newNode = new node;

newNode->data = val;
newNode->left = NULL;
newNode->right = NULL;

return newNode;
}

node* insert(node* root, int val){
if(root==NULL){
    return createNode(val);
}
if(val<root->data){
root->left = insert(root->left,val);
}
else if(val>root->data){
root->right = insert(root->right,val);
}
return root;
}

//inorder

void inorder(node* root){
if(root==NULL){
    return;
}
inorder(root->left);
cout<<root->data<<" ";
inorder(root->right);

}

//search

bool search(node* root, int x){
if(root==NULL){
    return false;
}
if(root->data == x){
    return true;
}
else if(x<root->data){
    return search(root->left,x);
}
else{
    return search(root->right,x);
}

}

//minumum
int findMin(node* root){
if(root==NULL){
    return -1;
}
while(root->left!=NULL){
    root = root->left;
}
return root->data;

}

//maximu

int findMax(node* root){
if(root==NULL){
    return -1;
}
while(root->right!=NULL){
    root = root->right;
}
return root->data;

}

//counts

int countNodes(node* root){
if(root==NULL){
    return 0;
}
return 1+countNodes(root->left)+countNodes(root->right);

}


//greater number

void greaterThan(node* root, int key){
if(root == NULL){
    return;
}
greaterThan(root->left, key);
if(root->data>key){
    cout<<root->data<<" ";
}
greaterThan(root->right,key);
}


int main(){
node* root = NULL;
int a,b;
cin>>a;

cout<<"book id"<<endl;
for(int i=0; i<a; i++){
    cin>>b;
    root = insert(root,b);
}


cout<<"assending order: "<<endl;
inorder(root);


cout<<"insert :"<<endl;
cin>>b;
root = insert(root,b);

inorder(root);


cout<<"search book : "<<endl;
cin>>b;
if(search(root,b)){
    cout<<"find"<<endl;
}
else{
    cout<<"not found"<<endl;
}



if(root!=NULL){
    cout<<"min num : "<< findMin(root)<<endl;

    cout<<"max num : "<< findMax(root)<<endl;
}


cout<<"count : "<<countNodes(root)<<endl;

cout<<"greater : "<<endl;
cin>>b;

greaterThan(root,b);


return 0;
}
