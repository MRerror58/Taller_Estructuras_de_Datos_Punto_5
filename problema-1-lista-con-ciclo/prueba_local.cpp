#include <bits/stdc++.h>

using namespace std;

class SinglyLinkedListNode {
    public:
        int data;
        SinglyLinkedListNode *next;

        SinglyLinkedListNode(int node_data) {
            this->data = node_data;
            this->next = nullptr;
        }
};

#include "solucion.cpp"

void revisar(bool condicion, const string& nombre) {
    cout << (condicion ? "OK   " : "FALLA") << "  " << nombre << "\n";
    if (!condicion) {
        exit(1);
    }
}

int main() {
    revisar(!has_cycle(nullptr), "lista vacia");

    {
        SinglyLinkedListNode unico(10);
        revisar(!has_cycle(&unico), "un solo nodo sin ciclo");
    }

    {
        SinglyLinkedListNode a(1);
        SinglyLinkedListNode b(2);
        SinglyLinkedListNode c(3);
        a.next = &b;
        b.next = &c;
        revisar(!has_cycle(&a), "tres nodos sin ciclo");
    }

    {
        SinglyLinkedListNode a(1);
        SinglyLinkedListNode b(2);
        SinglyLinkedListNode c(3);
        a.next = &b;
        b.next = &c;
        c.next = &a;
        revisar(has_cycle(&a), "el ultimo nodo vuelve a la cabeza");
    }

    {
        SinglyLinkedListNode a(1);
        SinglyLinkedListNode b(2);
        SinglyLinkedListNode c(3);
        a.next = &b;
        b.next = &c;
        c.next = &b;
        revisar(has_cycle(&a), "el ciclo empieza en el nodo del medio");
    }

    {
        SinglyLinkedListNode a(1);
        a.next = &a;
        revisar(has_cycle(&a), "un nodo que se apunta a si mismo");
    }

    cout << "\nTodas las pruebas del problema 1 pasaron.\n";
    return 0;
}
