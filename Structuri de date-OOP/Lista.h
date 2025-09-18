#pragma once
using namespace std;
#include"ListaAbstracta.h"
template<typename T>
class Lista:public ListaAbstracta<T>
{
private:
	Node<T>* head;
public:
	Lista();
	void addEnd(T val)override;
	void addStart(T val)override;
	void deleteNode(T poz) override;
	void afisare() override;






};
