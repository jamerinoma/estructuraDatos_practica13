#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

void bubbleSort(vector<string> &arr, bool asc = true)
{
    int n = arr.size();
    bool varIntercambio;
    for (int i = 0; i < n - 1; i++)
    {
        varIntercambio = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            bool comparacion = asc ? (arr[j] > arr[j + 1]) : (arr[j] < arr[j + 1]);
            if (comparacion)
            {
                string temporal = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temporal;
                varIntercambio = true;
            }
        }
        if (!varIntercambio)
            break;
    }
}

int main()
{
    int n;
    cout << "Ingrese cantidad de nombres: ";
    if (!(cin >> n) || n <= 0)
    {
        cout << "Cantidad invalida.\n";
        return 0;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<string> nombres;
    nombres.reserve(n);
    cout << "Ingrese los nombres (pueden llevar espacios):\n";
    for (int i = 0; i < n; i++)
    {
        string s;
        getline(cin, s);
        if (s.empty())
        {
            i--;
            continue;
        }
        nombres.push_back(s);
    }

    bubbleSort(nombres, true);

    cout << "\nNombres ordenados alfabeticamente:\n";
    for (const auto &s : nombres)
        cout << s << "\n";
    return 0;
}