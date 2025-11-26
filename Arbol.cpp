/*
 * Arbol.cpp
 *
 *  Created on: Mar 9, 2019
 *      Author: raydelto
 */

#include "Arbol.h"
#include <iostream>

Arbol::Arbol(): _raiz(NULL)
{
}

//Este método viene lleno en la plantilla. Limpia la lista de nodos generados antes de recorrer el árbol
void Arbol::IniciarProceso()
{
	_ultimoNodo = NULL;
	_primerNodo = NULL;
}

//Este método viene lleno en la plantilla. Procesa los nodos del arbol. Se espera que el estudiante en su implementación del método Recorrer llame a este método por cada nodo recorrido
void Arbol::Procesar(Nodo* nodo)
{
	if(_primerNodo == NULL) //Si la lista está vacía
	{
		_primerNodo = nodo;
		_ultimoNodo = nodo;
	}else
	{
		_ultimoNodo->SetSiguiente(nodo);
		_ultimoNodo = nodo;
	}
}

void Arbol::Recorrer()
{
	Recorrer(_raiz);
}

// Implementación del método Recorrer
void Arbol::Recorrer(Nodo* nodo)
{
	if(nodo == NULL) // Caso base: si el nodo es nulo, retornar
	{
		return;
	}
	
	//La primera línea de código de este método debe llamar al método procesar
	Procesar(nodo);

	//Recorrer todos los hijos del nodo actual
	Nodo* hijo = nodo->GetPrimerHijo();
	while(hijo != NULL)
	{
		Recorrer(hijo); // Llamada recursiva para cada hijo
		hijo = hijo->GetSiguienteHijo(); // Avanzar al siguiente hijo
	}
}

//Retorna un nodo dado un indice (iniciado en cero). Si el indice no existe el método retorna NULL
Nodo* Arbol::GetNodo(int indice)
{
	Nodo* nodo = _primerNodo;
	int i = 0;
	while(nodo != NULL)
	{
		if(i == indice)
		{
			return nodo;
		}
		nodo = nodo->GetSiguiente();
		i++;
	}
	return NULL;
}

Arbol::Arbol(Nodo* raiz): _raiz(raiz), _primerNodo(NULL), _ultimoNodo(NULL)
{
}

Arbol::~Arbol() 
{
}