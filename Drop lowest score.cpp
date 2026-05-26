#include <iostream>
using namespace std;

void sortScores(int scores[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (scores[i] > scores[j])
            {
                int temp = scores[i];
                scores[i] = scores[j];
                scores[j] = temp;
            }
        }
    }
}

int main()
{
    int num;

    cout << "How many test scores? ";
    cin >> num;

    int *scores = new int[num];

    for (int i = 0; i < num; i++)
    {
        cout << "Enter score #" << i + 1 << ": ";
        cin >> scores[i];
    }

    sortScores(scores, num);

    int total = 0;

    for (int i = 1; i < num; i++)
    {
        total += scores[i];
    }

    double average = static_cast<double>(total) / (num - 1);

    cout << "Lowest score dropped: " << scores[0] << endl;
    cout << "Average: " << average << endl;

    delete [] scores;
    return 0;
}
