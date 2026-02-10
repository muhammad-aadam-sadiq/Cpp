#include<bits/stdc++.h>
using namespace std;

class node
{
    public:
    int data;       node *left, *right;

    node(int val)
    {
        this->data = val;       this->left = this->right = NULL;
    }
};

node *buildtree(node *root)
{
    int data;

    cout<<"\nEnter data in newly created node : ", std::cin>>data;  cout<<endl;

    root = new node(data);

    if(data == -1)
    {
        return NULL;
    }

    std::cout<<"\nData for Left of "<<data;         root->left = buildtree(root->left);

    std::cout<<"\nData for Right of "<<data;        root->right = buildtree(root->right);

    return root;
}

void leveloforder(node *root)
{
    queue<node*> q;

    q.push(root);       q.push(NULL);

    while(!q.empty())
    {
        node *temp  = q.front();

        q.pop();

        if(temp == NULL)
        {
            cout<<endl;

            if(!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout<<temp->data<<" ";

            if(temp->left)
            {
                q.push(temp->left);
            }

            if(temp->right)
            {
                q.push(temp->right);
            }
        }
    }
}

void inorder(node *root)
{
    if(root == NULL)
    {
        return;
    }

    inorder(root->left);

    cout<<root->data<<" ";

    inorder(root->right);
}

void preorder(node *root)
{
    if(root == NULL)
    {
        return;
    }

    cout<<root->data<<" ";

    preorder(root->left);       preorder(root->right);
}

void postorder(node *root)
{
    if(root == NULL)
    {
        return;
    }

    postorder(root->left);       postorder(root->right);

    cout<<root->data<<" ";
}

int main()
{
    //1 3 7 -1 11 -1 -1 5 17 -1 -1 -1
    node *root = NULL;      root = buildtree(root);
    
    leveloforder(root);

    inorder(root);      cout<<endl;     preorder(root);         cout<<endl;      postorder(root);

    return 0;
}