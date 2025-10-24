#include <iostream>
using namespace std;

int main() {
    int n, i;
    float precio, total;
    string nombre;

    cout << "tienda de don jorge" << endl;
    cout << "bienvenidos que productos desea agarar?" << endl;
    cout << "Cantidad de productos:" << endl;
    cin >> n;

    total = 0;

    for (i = 1; i <= n; i++) {
        cout << "Producto " << i << ":" << endl;
        cout << "Nombre:" << endl;
        cin >> nombre;
        cout << "Precio:" << endl;
        cin >> precio;

        if (precio > 1) {
            total = total + precio;
        }
    }

    cout << "Total: $" << total << endl;

    
}