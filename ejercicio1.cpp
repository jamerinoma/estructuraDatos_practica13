#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> &arr, bool asc = true)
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
                int temporal = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temporal;
                varIntercambio = true;
            }
        }
        if (!varIntercambio)
            break; // optimización: si no hay intercambios, ya está ordenado
    }
}

int main()
{
    int n;
    cout << "Ingrese cantidad de calificaciones: ";
    if (!(cin >> n) || n <= 0)
    {
        cout << "Cantidad invalida.\n";
        return 0;
    }

    vector<int> notas(n);
    cout << "Ingrese las calificaciones:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> notas[i];
    }

    bubbleSort(notas, true); // menor a mayor

    cout << "\nCalificaciones ordenadas (menor a mayor):\n";
    for (int x : notas)
        cout << x << " ";

    cout << "\n\nNota minima: " << notas.front();
    cout << "\nNota maxima: " << notas.back();

    cout << "\nTop 3:\n";
    int start = max(0, n - 3);
    for (int i = n - 1; i >= start; i--)
    {
        cout << notas[i] << " ";
    }
    cout << "\n";
    return 0;
}