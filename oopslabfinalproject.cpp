#include <iostream>
#include <iomanip>
using namespace std;

// Runner Class
class Runner
{
public:
    int id;
    string name;
    int age;
    float time;

    // Default Constructor
    Runner()
    {
        id = 0;
        name = "Unknown";
        age = 0;
        time = 0;
    }

    void input()
    {
        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Finishing Time: ";
        cin >> time;
    }
};

// Structure for ranking
struct Result
{
    int id;
    string name;
    float time;
    int rank;
};

// Function Template for Sorting
template <class T>
void sortTime(T a[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-i-1; j++)
        {
            if(a[j].time > a[j+1].time)
            {
                T temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

// Function to Print Rank Board
void printBoard(Result a[], int n)
{
    cout << "\n----------------------------------\n";
    cout << "          RANK BOARD\n";
    cout << "----------------------------------\n";

    cout << left << setw(10) << "Rank"
         << setw(12) << "ID"
         << setw(15) << "Name"
         << "Time\n";

    for(int i = 0; i < n; i++)
    {
        cout << left << setw(10) << a[i].rank
             << setw(12) << a[i].id
             << setw(15) << a[i].name
             << a[i].time << endl;
    }
}

// Main Function
int main()
{
    Runner r[50];
    Result a[50];

    int n;

    cout << "MARATHON RUNNER TIMING SYSTEM\n";

    cout << "Enter number of runners: ";
    cin >> n;

    if(n < 1 || n > 50)
    {
        cout << "Invalid number of runners!";
        return 0;
    }

    // Input Runner Details
    for(int i = 0; i < n; i++)
    {
        cout << "\nRunner " << i+1 << endl;
        r[i].input();
    }

    // Overall Ranking
    for(int i = 0; i < n; i++)
    {
        a[i].id = r[i].id;
        a[i].name = r[i].name;
        a[i].time = r[i].time;
    }

    sortTime(a, n);

    // Assign Ranks
    for(int i = 0; i < n; i++)
    {
        if(i > 0 && a[i].time == a[i-1].time)
            a[i].rank = a[i-1].rank;
        else
            a[i].rank = i+1;
    }

    cout << "\nOVERALL RANKING";
    printBoard(a, n);

    // Category Wise Ranking
    for(int c = 1; c <= 2; c++)
    {
        int count = 0;

        for(int i = 0; i < n; i++)
        {
            if((c == 1 && r[i].age < 30) ||
               (c == 2 && r[i].age >= 30))
            {
                a[count].id = r[i].id;
                a[count].name = r[i].name;
                a[count].time = r[i].time;
                count++;
            }
        }

        sortTime(a, count);

        for(int i = 0; i < count; i++)
        {
            if(i > 0 && a[i].time == a[i-1].time)
                a[i].rank = a[i-1].rank;
            else
                a[i].rank = i+1;
        }

        if(c == 1)
            cout << "\nUNDER 30 CATEGORY";
        else
            cout << "\n30 AND ABOVE CATEGORY";

        printBoard(a, count);
    }

    return 0;
}