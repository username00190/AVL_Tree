#include <bits/stdc++.h>
#include "AVLTree_107.cpp"
using namespace std;
 
int main()
{

    AVLNode tree;
    AVLNode *root = nullptr;
    int n, value, t = 0;
    bool flag = false;

    // Node node;

    cout << "Enter 1 to insert" << endl;
    cout << "Enter 2 to search" << endl;
    cout << "Enter 3 to delete" << endl;
    cout << "Enter 4 to display" << endl;
    cout << "Enter 5 to display in a tree stucture " << endl;
    cout << "Enter 6 to exit " << endl;
    while (!flag)
    {
        cout << "Enter Choice :";
        cin >> t;

        if (t == 1)
        {

            cout << "Enter Value:";
            cin >> value;
            cout << endl;
            
            root = tree.InsertAVL(root, value);
            
                
        }
        else if (t == 2)
        {
            int val;
            cout << "Enter what to search ";
            cin >> val;

            if (tree.Search(root, val) == NULL)
            {
                cout << "List is empty or no such value found" << endl;
                return 0;
            }
        }
        else if (t == 3)
        {
            int val;
            cout << "Enter what to delete ";
            cin >> val;
            root = tree.Delete(root, val);
        }
        else if (t == 4)
        {
            // tree.display();
            int choice = 0;
            cout << "Enter which traversal to use ";
            cout << "1 for Pre Order , 2 for In Order, 3 for Post Order";
            cin >> choice;
            switch (choice)
            {
            case 1:
                tree.PreOrder_Traversal(root);
                cout<<endl;
                break;
            case 2:
                tree.InOrder_Traversal(root);
                cout<<endl;
                break;

            case 3:
                tree.PostOrder_Traversal(root);
                cout<<endl;
                break;

            default:
                cout << "Invalid input!";
                break;
            }
        }
        else if(t== 5)
        {
            cout<<"Here is the data in a tree Structure.\n";
            tree.printTree(root);
        }
        else if (t == 6)
        {
            /// to exit program
            // flag = true;
            cout<<"Program Successfully Exited.\n";
            exit(flag);
        }
        else
        {
            cout << "enter a valid choice from available options." << endl;
        }
    }
}