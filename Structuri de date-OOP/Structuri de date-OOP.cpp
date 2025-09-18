
#include "Lista.h"
int main()
{

	Lista<int > *lista=new Lista<int>();
	lista->addStart(10);
	lista->addStart(20);
	lista->addStart(30);
	lista->addStart(40);
	lista->addStart(50);

	lista->deleteNode(2);
	lista->afisare();

}

