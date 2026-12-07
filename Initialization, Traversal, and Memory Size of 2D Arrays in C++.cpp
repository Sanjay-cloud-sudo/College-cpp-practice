// Initialization, Traversal, and Memory Size of 2D Arrays in C++
#include <iostream>
using namespace std;

int main() {
    cout<<"Forming Matrix by using matrix"<<endl;
    // declaring and initializing a 2D array
    // with 3 rows and 4 columns
    int matrix[3][3] = {
        {2, 4, 8},
        {5, 6, 7},
        {4, 8, 12}
    };

    // printing the elements of the 2D array
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    cout<<endl;
    
    cout<<"Matrix by using Array"<<endl;
    int arr[2][4]={1,5,6,7,8,9,4};
    for (int k=0; k<2; k++)
    {
        for (int l=0; l<4; l++)
        {
            cout<< matrix[k][l]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<"Size of Matrix: ";
    cout<<sizeof(matrix)<<endl;
    cout<<"Size of Array: ";
    cout<<sizeof(arr)<<endl;

    return 0;
}