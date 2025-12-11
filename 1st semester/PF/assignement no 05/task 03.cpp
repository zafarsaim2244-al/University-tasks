#include <iostream>
#include <fstream>
using namespace std;

const int MAXW = 50;
const int MAXP = 50;

// -------- Required Prototypes ----------
int loadInventory(const string& filename,
    string products[], string warehouses[], int inv[][MAXP],
    int& W, int& P);

int productIndex(const string products[], int P, const string& product);
int warehouseIndex(const string warehouses[], int W, const string& wh);

void processTransactions(const string& transfile,
    string products[], string warehouses[],
    int inv[][MAXP], int W, int P);

void writeInventory(const string& filename,
    string products[], string warehouses[],
    int inv[][MAXP], int W, int P);

void writeLowStockReport(const string& filename,
    int inv[][MAXP], string products[],
    string warehouses[], int W, int P, int threshold);




int main() {
    string products[MAXP];
    string warehouses[MAXW];
    int inv[MAXW][MAXP];

    int W, P;

    loadInventory("inventory.txt", products, warehouses, inv, W, P);

    processTransactions("transactions.txt",
        products, warehouses, inv, W, P);

    writeInventory("inventory_updated.txt",
        products, warehouses, inv, W, P);

    int threshold;
    cout << "Enter low-stock threshold: ";
    cin >> threshold;

    writeLowStockReport("lowstock.txt",
        inv, products, warehouses,
        W, P, threshold);

    cout << "Done. Files saved." << endl;
    return 0;
}




// Load inventory data
int loadInventory(const string& filename,
    string products[], string warehouses[], int inv[][MAXP],
    int& W, int& P)
{
    ifstream fin(filename);
    fin >> W >> P;

    // read product names
    for (int i = 0; i < P; i++)
        fin >> products[i];

    // read warehouses and quantities
    for (int w = 0; w < W; w++) {
        fin >> warehouses[w];
        for (int p = 0; p < P; p++)
            fin >> inv[w][p];
    }

    return W;
}


// Return column index of product
int productIndex(const string products[], int P, const string& product) {
    for (int i = 0; i < P; i++)
        if (products[i] == product)
            return i;
    return -1;
}

// Return row index of warehouse
int warehouseIndex(const string warehouses[], int W, const string& wh) {
    for (int i = 0; i < W; i++)
        if (warehouses[i] == wh)
            return i;
    return -1;
}


// Process transactions
void processTransactions(const string& transfile,
    string products[], string warehouses[],
    int inv[][MAXP], int W, int P)
{
    ifstream fin(transfile);
    string type;

    while (fin >> type) {

        if (type == "SELL") {
            string wh, product; int qty;
            fin >> wh >> product >> qty;

            int wi = warehouseIndex(warehouses, W, wh);
            int pi = productIndex(products, P, product);

            if (wi != -1 && pi != -1) {
                if (inv[wi][pi] >= qty)
                    inv[wi][pi] -= qty;
                else
                    cout << "ERROR: Cannot SELL " << qty << " " << product
                    << " from " << wh << " (insufficient stock)\n";
            }
        }

        else if (type == "RESTOCK") {
            string wh, product; int qty;
            fin >> wh >> product >> qty;

            int wi = warehouseIndex(warehouses, W, wh);
            int pi = productIndex(products, P, product);

            if (wi != -1 && pi != -1)
                inv[wi][pi] += qty;
        }

        else if (type == "TRANSFER") {
            string fromWh, toWh, product; int qty;
            fin >> fromWh >> toWh >> product >> qty;

            int wi1 = warehouseIndex(warehouses, W, fromWh);
            int wi2 = warehouseIndex(warehouses, W, toWh);
            int pi = productIndex(products, P, product);

            if (wi1 != -1 && wi2 != -1 && pi != -1) {

                if (inv[wi1][pi] >= qty) {
                    inv[wi1][pi] -= qty;
                    inv[wi2][pi] += qty;
                }
                else {
                    cout << "ERROR: Cannot TRANSFER " << qty << " " << product
                        << " from " << fromWh << " (insufficient stock)\n";
                }
            }
        }
    }
}


// Save updated inventory
void writeInventory(const string& filename,
    string products[], string warehouses[],
    int inv[][MAXP], int W, int P)
{
    ofstream fout(filename);

    fout << W << " " << P << endl;

    for (int i = 0; i < P; i++)
        fout << products[i] << " ";
    fout << endl;

    for (int w = 0; w < W; w++) {
        fout << warehouses[w] << " ";
        for (int p = 0; p < P; p++)
            fout << inv[w][p] << " ";
        fout << endl;
    }
}



void writeLowStockReport(const string& filename,
    int inv[][MAXP], string products[],
    string warehouses[], int W, int P, int threshold)
{
    ofstream fout(filename);

    fout << "Items below threshold (" << threshold << "):\n\n";

    for (int w = 0; w < W; w++) {
        for (int p = 0; p < P; p++) {
            if (inv[w][p] < threshold) {
                fout << warehouses[w] << " - " << products[p]
                    << " (qty: " << inv[w][p] << ")\n";
            }
        }
    }
}
