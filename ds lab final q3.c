#include<stdio.h>
#include<stdlib.h>

struct node{
int data;
struct node* left;
struct node* right;

};

struct node* insert(struct node* root,int val){
if(root==NULL){
struct node* newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=val;
newnode->left=NULL;
newnode->right=NULL;
return newnode;
}
 if(val<root->data){
        root->left=insert(root->left,val);
    }
    else{
        root->right=insert(root->right,val);
    }

    return root;
}

void inorder(struct node* root){

if(root!=NULL){
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);

    }
}
int max(struct node* root){
   if(root!=NULL){
    while(root->right!=NULL){
        root=root->right;
    }
   } 
    return root->data;
}
void sort(struct node* root){
    if(root!=NULL){
        sort(root->right);
        printf("%d ",root->data);
        sort(root->left);
    }

}

int main(){
struct node* root=NULL;

root=insert(root,50);
root=insert(root,30);
root=insert(root,80);
root=insert(root,70);
root=insert(root,20);
root=insert(root,40);
root=insert(root,60);
root=insert(root,10);

inorder(root);
printf("\nMax = %d\n",max(root));
printf("Dessending Sort:");
sort(root);

return 0;
}
