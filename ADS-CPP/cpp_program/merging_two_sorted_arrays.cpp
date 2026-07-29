#include <iostream>
using namespace std;

int main()
{
    int A[] = {2, 7, 9, 15, 20, 29};
    int B[] = {1, 4, 10, 28,30, 31};

    int n = 6;
    int m = 6;

    int C[12];

    int i = 0, j = 0, k = 0;

    // Merge both arrays
    while (i < n && j < m)
    {
        if (A[i] < B[j])
        {
            C[k] = A[i];
            i++;
        }
        else
        {
            C[k] = B[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of A
    while (i < n)
    {
        C[k] = A[i];
        i++;
        k++;
    }

    // Copy remaining elements of B
    while (j < m)
    {
        C[k] = B[j];
        j++;
        k++;
    }

    cout << "Merged Array = ";

    for (int x = 0; x < n + m; x++)
    {
        cout << C[x] << " ";
    }

    return 0;
}