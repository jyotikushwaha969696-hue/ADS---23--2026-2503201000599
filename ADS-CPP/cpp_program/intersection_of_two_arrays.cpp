#include <iostream>
using namespace std;

int main()
{
    int A[] = {2, 7, 9, 15, 20, 29};
    int B[] = {1, 4, 10,20, 30, 31};

    int n = 6;
    int m = 6;

    int i = 0, j = 0;

    cout << "Intersection = ";

    while (i < n && j < m)
    {
        if (A[i] < B[j])
        {
            i++;
        }
        else if (A[i] > B[j])
        {
            j++;
        }
        else
        {
            cout << A[i] << " ";
            i++;
            j++;
        }
    }

    return 0;
}