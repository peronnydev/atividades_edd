#include <iostream>
using namespace std;

struct No{
	No* direita;
	No* esquerda;
	int valor;
};

void inserir(No*& raiz, int valor){
	if(raiz == nullptr){                          
		raiz = new No{nullptr, nullptr, valor};  
		return;
	}
	if(valor < raiz->valor)
		inserir(raiz->esquerda, valor);
	else
		inserir(raiz->direita, valor);
}

void print_pre_ordem(No* &raiz){
	if(raiz == nullptr){
		return;
	}
	cout << raiz -> valor << " - ";
	print_pre_ordem(raiz -> esquerda);
	print_pre_ordem(raiz -> direita);
}

void print_em_ordem(No* &raiz){
	if(raiz == nullptr){
		return;
	}
	print_em_ordem(raiz -> esquerda);
	cout << raiz -> valor << " - ";
	print_em_ordem(raiz -> direita);
}

void print_pos_ordem(No* &raiz){
	if(raiz == nullptr){
		return;
	}
	print_pos_ordem(raiz -> esquerda);
	print_pos_ordem(raiz -> direita);
	cout << raiz -> valor << " - ";
}


int main(){
	No* raiz = nullptr;
	
	inserir(raiz, 20);
	inserir(raiz, 30);
	inserir(raiz, 10);
	inserir(raiz, 9);
	inserir(raiz, 11);
	inserir(raiz, 29);
	inserir(raiz, 31);
	
	cout << "Pre ordem: ";
	print_pre_ordem(raiz);
	cout << endl;
	
	cout << "Pos ordem: ";
	print_pos_ordem(raiz);
	cout << endl;
	
	cout << "Em ordem:  ";
	print_em_ordem(raiz);
	cout << endl;
	
}