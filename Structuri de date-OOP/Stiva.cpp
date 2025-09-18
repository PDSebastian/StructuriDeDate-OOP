#include"Stiva.h"
template<typename T>
void Stiva<T>::push(T val) {
	this->addStart(val);

}
template<typename T>
void Stiva<T>::pop(T val) {
	this->deleteNode(val);
}
