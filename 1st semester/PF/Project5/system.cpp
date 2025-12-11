
#include <iostream>
#include<cstring>
using namespace std;
int main() {
    const int months = 12;
    const int products = 5;
    double array[months][products];
    string monthNames = { "jan","feb","mar","apr","may","june","july","aug","sep","oct","nov","dec" };
    for (int i = 0; i < months; i++) {
        cout << "months" << monthNames[i] << "\n";
        for (int j = 0; j < products; j++) {
            cout << "products" << j + 1 << ":";
            cin >> array[i][j];
        }

    }
    cout << "\nSALES REPORT \n";
    cout << "months\t" << endl;
    for (int j = 0; j < products; j++) {
        cout << "product" << j + 1 << "\t";
        cout << "total \n"
    }
    double totalMonth = { 0 };
    double totalProduct = { 0 };
    for (int i = 0; i < months; i++) {
        cout << monthNames << "\t" << endl;
        double monthSum = 0;
        for (int j = 0; j < products; j++) {
            cout << array[i][j] << "\t";
            monthSum += array[i][j];
            totalProduct[j] = array[i][j];

        }
        totalMonth[i] = monthSum;
        cout << monthSum << "\n";
    }
    cout << "total \n" << endl;
    for (int j = 0; j < products; j++) {
        cout << totalProduct[j] << "\t";
        double grandTotal = 0;
        for (int i = 0; i < months; i++) {
            grandTotal += totalMonth[i];
            cout << grandTotal << "\t";
        }
    }
    double maxProduct = totalProduct[0];
    int bestProduct = 0;
    for (int j = 1; j < products; j++) {
        if (totalProduct[j] > maxProduct) {
            maxProduct = totalProduct[j];
            bestProduct = j;
        }
    }
    double maxMonth = totalMonth[0];
    int bestMonth = 0;
    for (int i = 1; i < months; i++) {
        if (toalMonth[i] > maxMonth) {
            maxMonth = totalMonth[i];
            bestMonth = i;
        }
    }
    cout << "\nSUMMARY REPORT\n";
    cout << "Best-selling product of the year: Product " << bestProduct + 1
        << " with total sales " << maxProduct << "\n";
    cout << "Month with highest sales: " << monthNames[bestMonth]
        << " with total sales " << maxMonth << "\n";
    cout << "Grand total sales of the year: " << grandTotal << "\n";
    system("pause");
    return 0;
}
