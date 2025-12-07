#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter number of expense items: ";
    cin >> N;

    int amount;
    int total = 0;
    int big_expense_count = 0;   // corrected variable name

    for (int i = 1; i <= N; i++)
    {
        cout << "Enter amount for item " << i << ": ";
        cin >> amount;

        total += amount;        // corrected spelling

        if (amount > 5000)
        {
            cout << "Big expense" << endl;
            big_expense_count++;   // corrected
        }
        else
        {
            cout << "Regular expense" << endl;
        }
    }

    cout << "Total month expense: " << total << endl;
    cout << "Number of big expenses: " << big_expense_count << endl;

    return 0;
}
