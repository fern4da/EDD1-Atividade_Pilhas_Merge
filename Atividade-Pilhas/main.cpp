#include <iostream>
using namespace std;

const int TAM = 30;

// pilha com vetor

class PilhaVetor {
private:
    int topo;
    int dados[TAM];

public:
    PilhaVetor() {
        topo = -1;
    }

    bool vazia() {
        return topo == -1;
    }

    bool cheia() {
        return topo == TAM - 1;
    }

    void push(int valor) {
        if (!cheia()) {
            topo++;
            dados[topo] = valor;
        }
    }

    int pop() {
        if (!vazia()) {
            return dados[topo--];
        }
        return -1;
    }
};

// pilha com lista

struct No {
    int valor;
    No* prox;
};

class PilhaLista {
private:
    No* topo;

public:
    PilhaLista() {
        topo = NULL;
    }

    bool vazia() {
        return topo == NULL;
    }

    void push(int valor) {
        No* novo = new No;

        novo->valor = valor;
        novo->prox = topo;
        topo = novo;
    }

    int pop() {
        if (!vazia()) {

            No* aux = topo;
            int valor = aux->valor;

            topo = topo->prox;

            delete aux;

            return valor;
        }

        return -1;
    }
};

// main
int main() {

    PilhaVetor parVetor, imparVetor;
    PilhaLista parLista, imparLista;

    int numero;
    int anterior = -999999;

    cout << "Digite 30 numeros em ordem crescente:\n";

    for (int i = 0; i < 30; i++) {

        do {
            cout << "Numero " << i + 1 << ": ";
            cin >> numero;

            if (numero <= anterior)
                cout << "Erro! O numero deve ser maior que o anterior.\n";

        } while (numero <= anterior);

        anterior = numero;

        if (numero % 2 == 0) {

            // empilha nas duas estruturas
            parVetor.push(numero);
            parLista.push(numero);

        } else {

            imparVetor.push(numero);
            imparLista.push(numero);
        }
    }

    //  vetor
    cout << "\n===== PILHA VETOR =====\n";

    cout << "\nPares em ordem decrescente:\n";

    while (!parVetor.vazia()) {
        cout << parVetor.pop() << " ";
    }

    cout << "\n\nImpares em ordem decrescente:\n";

    while (!imparVetor.vazia()) {
        cout << imparVetor.pop() << " ";
    }

    // lista
    cout << "\n\n===== PILHA LISTA ENCADEADA =====\n";

    cout << "\nPares em ordem decrescente:\n";

    while (!parLista.vazia()) {
        cout << parLista.pop() << " ";
    }

    cout << "\n\nImpares em ordem decrescente:\n";

    while (!imparLista.vazia()) {
        cout << parLista.pop() << " ";
    }

    return 0;
}