#include <iostream>
#include <vector>
using namespace std;

void mergesort(vector<int> &v, int low, int mid, int high)
{
    int temp[100];
    int i = low;
    int j = mid + 1;
    int k = 0;

    while (i <= mid && j <= high)
    {
        if (v[i] <= v[j])
        {
            temp[k++] = v[i++];
        }
        else
        {
            temp[k++] = v[j++];
        }
    }

    while (i <= mid)
    {
        temp[k++] = v[i++];
    }

    while (j <= high)
    {
        temp[k++] = v[j++];
    }

    for (int i = low; i <= high; i++)
    {
        v[i] = temp[i - low];
    }
}

void merge(vector<int> &v, int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;
        merge(v, low, mid);
        merge(v, mid + 1, high);
        mergesort(v, low, mid, high);
    }
}

int main()
{
    int num;

    cout << "Enter the size of the vector: ";
    cin >> num;

    vector<int> v(num);

    cout << "Enter the elements of the vector: ";

    for (int i = 0; i < num; i++)
    {
        cin >> v[i];
    }

    merge(v, 0, num - 1);

    cout << "The sorted vector is: ";

    for (int i = 0; i < num; i++)
    {
        cout << v[i] << " ";
    }

    cout << endl;

    return 0;
}