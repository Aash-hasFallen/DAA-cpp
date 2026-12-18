#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter the size of the vector: ";
    cin >> num;
    vector <int> vec(num);
    cout << "Enter the elements of the vector: ";
    for (int i = 0; i < num; i++)
    {
        cin >> vec[i];
    }
    cout << "Vector elements before sorting: ";
    for (int i = 0; i < num; i++)
    {
        cout << vec[i] << " ";
    }
    for (int i = 0; i < num - 1; i++)
    {
        for (int j = 0; j < num - i - 1; j++)
        {
            if (vec[j] > vec[j + 1])
            {
                int temp = vec[j];
                vec[j] = vec[j + 1];
                vec[j + 1] = temp;
            }
        }
    }
    cout << "\nVector elements after sorting: ";
    for (int i = 0; i < num; i++)
    {
        cout << vec[i] << " ";
    }
    cout << endl;
}