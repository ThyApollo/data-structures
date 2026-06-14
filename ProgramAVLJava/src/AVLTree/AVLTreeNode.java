package AVLTree;

import java.io.*;
import java.util.*;

class TreeNode
{
    int leftHeight;
    TreeNode leftChild;
    Object value;
    TreeNode rightChild;
    int rightHeight;

    TreeNode() {value = null; leftChild = rightChild = null; leftHeight =
            rightHeight = 0;}
}

@SuppressWarnings("unchecked")

//because CompareTo * not checking to see if they are the same datatype

class AVL
{
    private TreeNode root;

    AVL() {root = null;}

    public void insert(Object item) { root = insert(root, item); }

    public TreeNode insert(TreeNode tree, Object item)
    {
        if (tree == null)
        {
            tree = new TreeNode();
            tree.value = item;
            return tree;
        }
        Comparable itemInfo = (Comparable) item;
        Comparable treeInfo = (Comparable) tree.value;

        if (itemInfo.compareTo(treeInfo) < 0)
        {
            tree.leftChild = insert(tree.leftChild, item);
            tree.leftHeight = fixHeight(tree.leftChild);
        }
        else
        {
            tree.rightChild = insert(tree.rightChild, item);
            tree.rightHeight = fixHeight(tree.rightChild);
        }

        if (difference(tree) > 1)
            tree = balanceLeft(tree);
        else if (difference (tree) < -1)
            tree = balanceRight (tree);
        return tree;
    }


    private TreeNode balanceLeft(TreeNode tNode)
    {
        if(difference(tNode.leftChild) >= 0) // left child's subtrees have same
            //height
                    tNode = rotateRight(tNode); //left child's left subtree LL
        else
        {
            tNode.leftChild = rotateLeft(tNode.leftChild); //Left child's right
            //subtree
                    tNode = rotateRight(tNode);
        }
        return tNode;
    }

    private TreeNode balanceRight(TreeNode tNode)
    {
        if (difference(tNode.rightChild) <= 0) //right child's subtrees have
            //same height
        tNode = rotateLeft(tNode); //right child's right subtree RR
//else if (difference (tNode.leftChild) > 0 ) //Right child's right
        //subtree is higher
// tNode = rotateRight(tNode);
else
        {
            tNode.rightChild = rotateRight(tNode.rightChild); //Right child's
            //left subtree
            tNode = rotateRight(tNode);
        }
        return tNode;
    }

    private int difference (TreeNode tree)
    {
        if(tree != null)
            return (tree.leftHeight - tree.rightHeight);
        else
            return 0;
    }
    private TreeNode rotateRight(TreeNode x)
    {
        if ((x != null) && (x.leftChild != null))
        {
            TreeNode y = x.leftChild;
            x.leftChild = y.rightChild;
            y.rightChild = x;

            x.leftHeight = fixHeight(x.leftChild);
            y.rightHeight = fixHeight(y.rightChild);
            return y;
        }
        else
            return null;
    }

    private TreeNode rotateLeft (TreeNode x)
    {
        if ((x != null) && (x.rightChild != null))
        {
            TreeNode y = x.rightChild;
            x.rightChild = y.leftChild;
            y.leftChild = x;

            x.rightHeight = fixHeight(x.rightChild);
            y.leftHeight = fixHeight(y.leftChild);
            return y;
        }
        else
            return null;
    }

    private int fixHeight (TreeNode tree)
    {
        if (tree != null)
        {
            if (tree.leftHeight > tree.rightHeight)
                return 1+ tree.leftHeight;
            else return 1 + tree.rightHeight;
        }
        else
            return 0;
    }

    public String toString()
    {
        String str = "";
        preorder(root);
        return str;
    }

    private void inorder (TreeNode tree)
    {
        if (tree != null)
        {
            inorder(tree.leftChild);
            System.out.print(tree.value+"\t");
            inorder(tree.rightChild);
        }
    }

    private void preorder (TreeNode tree)
    {
        if (tree != null)
        {
            System.out.print("[" + tree.leftHeight + ", ");
            System.out.print(tree.value + ", ");
            System.out.print(tree.rightHeight + "]");

            preorder(tree.leftChild);
            preorder(tree.rightChild);
        }
    }

    public void delete (Object item) { root = delete (root, item); }

    private TreeNode delete(TreeNode tree, Object item)
    {
        if (tree != null)
        {
            Comparable itemInfo = (Comparable) item;
            Comparable treeInfo = (Comparable) tree.value;

            if(itemInfo.compareTo(treeInfo) <0)
            {
                tree.leftChild = delete(tree.leftChild, item);
                tree.leftHeight = fixHeight(tree.leftChild);
            }
            else if (itemInfo.compareTo(treeInfo) > 0)
            {
                tree.rightChild = delete(tree.rightChild, item);
                tree.rightHeight = fixHeight(tree.rightChild);
            }
            else
            {
                tree = deleteNode(tree);
                if (tree == null)
                    return tree; //OR you cna use return null;
                tree.leftHeight = fixHeight(tree.leftChild);
                tree.rightHeight = fixHeight(tree.rightChild);
            }
        }
        System.out.println("I am checking difference" );
        if (difference(tree) > 1)
            tree = balanceLeft(tree);
        else if (difference(tree) < -1)
            tree = balanceRight(tree);
        return tree;
    }

    private TreeNode deleteNode(TreeNode tree)
    {
        TreeNode delPtr;

        if((tree.leftChild == null) && (tree.rightChild) == null)
        {
            tree = null;
            return null;
        }
        else if (tree.leftChild == null)
        {
            delPtr = tree;
            tree = tree.rightChild;
            delPtr.rightChild = null;
            delPtr = null;
            return tree;
        }
        else if(tree.rightChild == null)
        {
            delPtr = tree;
            tree = tree.leftChild;
            delPtr.leftChild = null;
            delPtr = null;
            return tree;
        }
        else
        {
            TreeNode prevPtr = null;
            delPtr = tree.leftChild;

            while(delPtr.rightChild != null)
            {
                prevPtr = delPtr;
                delPtr = delPtr.rightChild;
            }
            tree.value = delPtr.value;

            if(prevPtr != null)
                prevPtr.rightChild = delPtr.leftChild;
            else
                tree.leftChild = delPtr.rightChild;

            delPtr.leftChild = null;
            delPtr = null;
            return tree;
        }
    }

    public int height() { return height(root); }

    private int height(TreeNode tree)
    {
        if(tree != null)
        {
            int leftHeight = height(tree.leftChild);
            int rightHeight = height(tree.rightChild);
            if (leftHeight > rightHeight)
                return 1 + leftHeight;
            else
                return 1 + rightHeight;
        }
        else
            return -1;

    }
}