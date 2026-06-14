package AVLTree;

import java.io.*;
import java.util.*;

public class TestAVLTree {
    public static void main(String[] args)
    {
        //First tree created

        AVL myTree = new AVL();
        myTree.insert(1);       System.out.println(myTree);
        myTree.insert(2);       System.out.println(myTree);
        myTree.insert(6);       System.out.println(myTree);
        myTree.insert(3);       System.out.println(myTree);
        myTree.insert(4);       System.out.println(myTree);
        myTree.insert(8);       System.out.println(myTree);
        myTree.insert(5);       System.out.println(myTree);

        System.out.println(myTree.height());
        myTree.delete(4);
        System.out.println("I have deleted 4");
        System.out.println(myTree);

        myTree.delete(1);
        System.out.println("I have deleted 1");
        System.out.println(myTree);

        myTree.delete(6);
        System.out.println("I have deleted 6");
        System.out.println(myTree);

        myTree.delete(30);
        System.out.println("I have deleted 30");
        System.out.println(myTree);

        myTree.delete(40);
        System.out.println("I have deleted 40");
        System.out.println(myTree);

        myTree.delete(20);
        System.out.println("I have deleted 20");
        System.out.println(myTree);

    }
}
