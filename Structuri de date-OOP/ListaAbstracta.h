#pragma once
#include"Node.h"

template<typename T>
class ListaAbstracta
{
protected:
	Node<T>* head;
public:
	 ListaAbstracta();
	 virtual ~ListaAbstracta()=0;
	virtual void addEnd(T val)=0;
	virtual void addStart(T val)=0;
	virtual  void deleteNode(T poz)=0;
	virtual  void afisare()=0;


};

