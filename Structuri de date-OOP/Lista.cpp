#include"Lista.h"
template<typename T >
Lista<T>::Lista() :ListaAbstracta<T>() {
	this->head = NULL;
}
template<typename T >
void Lista<T>::addEnd(T val)  {
	Node<T>* node = new Node<T>(val);
	if (head == NULL) {
		head = node;
		return;
	}
	Node<T>* aux = head;
	while (aux->next != NULL) {
		aux = aux->next;

	}
	aux->next = node;

}
template<typename T >
void Lista<T>::addStart(T val) {
	Node<T>* node = new Node<T>(val);
	node->next = head;
	head = node;



}
template<typename T >
void Lista<T>::deleteNode(T poz) {
	if (head == NULL) {
		return;

	}
	if (poz == 0) {
		Node<T>* aux = head;
		head = head->next;
		delete aux;
		return;

	}
	Node<T>* aux = head;
	int i = 0;
	while (aux != NULL && i < poz - 1) {
		aux = aux->next;
		i++;


	}
	if (aux == NULL && aux->next == NULL) {

		Node<T>* sters = aux->next;
		aux->next = sters->next;
		delete sters;
	
	}


}
template<typename T>
void Lista<T>::afisare() {
	Node<T>* aux = head;
	while (aux != NULL) {
		cout << aux->data << " ";
		aux = aux->next;
	}
	
	

}


