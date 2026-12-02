#include <iostream>
#include <vector>
#include <string>

using namespace std;

const  int tp = 10;

struct producto
{
    int codigodp;
    double precio;
    string nomdp;
    int exten;
   
};


void registrarproductos(vector<producto>& inv){
    inv.clear();

    for(int i = 0; i < tp; i++ ){

    
    producto p;

    cout <<  "producto: "<< i + 1 << endl;
    cout << "ingrese el codigo: ";
    cin >> p.codigodp;

    cout <<" ingresa el nombre del  producto: ";
    cin.ignore();
    getline(cin, p.nomdp);

    cout << " ingresa el precio del producto: ";
    cin >> p.precio;

    cout << "Existencia: ";
        cin >> p.exten;
        inv.push_back(p);
    }
}

void mostrarunproducto(const producto& p){

    cout <<" codigo del producto: "<< p.codigodp
        << " | nombre del produscto: "<< p.nomdp
        <<"  | precio del producto: $"<< p.precio
        <<"  | existencia "<< p.exten << endl;


}

void mostrarproductos(const vector<producto>& inv){
    for (ssize_t  i = 0; i < inv.size(); i++)
    mostrarunproducto(inv[i]);
    
}

void  valordelinventario(const vector<producto>& inv){
    double tp = 0;

    for(ssize_t i = 0; i < inv.size(); i++)
    tp  += inv[i].precio * inv[i].exten;
    cout << "Valor total del inventario: $" << tp << endl;

}

void mayorexistencia(const vector<producto>& inv){
    int pos  = 0;
    for ( ssize_t i = 0; i < inv.size();  i++ )
    if(inv[i].exten > inv[pos].exten)
    pos = i;

    cout <<" producto con mayor  existencia: "<< endl;
    mostrarunproducto(inv[pos]);


}

void  buscarproducto(const vector<producto>& inv){
    int cod;
    cout <<" buscar producto por codigo: "<< endl;
    cin >> cod;

    for (size_t i = 0; i < inv.size(); i++) {
        if (inv[i].codigodp == cod) {
            mostrarunproducto(inv[i]);
            return;
        }
    }
    cout << "Producto no encontrado." << endl;

}

void actualizarexistencia(vector<producto>& inv){
    int cod, nueva;
    cout <<" ingresa el codigo del producto: ";
    cin >> cod;
    for (ssize_t i = 0; i < inv.size(); i++ ){
        if(inv[i].codigodp == cod){
            cout << "Nueva existencia: ";
            cin >> nueva;
            inv[i].exten = nueva;
            cout << "Existencia actualizada." << endl;
            return;
        }
    }
    cout << "Producto no encontrado." << endl;

}

void mostraragotados(const vector<producto>& inv){

    bool hay = false;
    for (size_t i = 0; i < inv.size(); i++) {
        if (inv[i].exten == 0) {
            mostrarunproducto(inv[i]);
            hay = true;
        }
    }
    if (!hay) cout << "No hay productos agotados." << endl;

}
int  main(){
 
    vector<producto> inven;
    bool regis = false;
    int op;

    do{
        cout <<"\n ------- menu--------"<<endl;
        cout << "1. Registrar productos" << endl;
        cout << "2. Mostrar productos" << endl;
        cout << "3. Calcular valor del inventario" << endl;
        cout << "4. Producto con mayor existencia" << endl;
        cout << "5. Buscar producto" << endl;
        cout << "6. Actualizar existencia" << endl;
        cout << "7. Mostrar productos agotados" << endl;
        cout << "8. Salir" << endl;
        cout << "Opcion: ";
        cin >> op;

        if (op>= 2 && op <= 7 && !regis) {
            cout << "Primero debes registrar los productos" << endl;
            continue;
        }
        switch (op) {
            case 1: registrarproductos(inven); regis = true; break;
            case 2: mostrarproductos(inven); break;
            case 3: valordelinventario(inven); break;
            case 4: mayorexistencia(inven); break;
            case 5: buscarproducto(inven); break;
            case 6: actualizarexistencia(inven); break;
            case 7: mostraragotados(inven); break;
            case 8: cout << "Saliendo..." << endl; break;
            default: cout << "Opcion invalida." << endl;
        }
    }while (op != 8);
    

    
  return 0;
}





