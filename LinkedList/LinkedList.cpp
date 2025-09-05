#include <iostream>
using namespace std;

/*
Enunciado: Construir un programa en C++ que simule una Lista Enlazada o Linked List, una estructura de datos donde cada nodo se conecta al siguiente. 
El programa debe gestionar esta lista de manera que se mantenga siempre ordenada de forma ascendente según el valor del dato en cada nodo. 
Para ello, el programa deberá ofrecer un menú interactivo con las siguientes opciones: Insertar, para agregar un nuevo nodo en su posición 
correcta; Buscar, para localizar un dato específico; Eliminar, para borrar un nodo de la lista; Mostrar, para visualizar el contenido completo
de la lista; y Salir, para finalizar la aplicación. Es crucial que el programa valide las entradas del usuario y muestre un mensaje claro cuando
la lista se encuentre vacía. La estructura de cada nodo debe ser definida por un struct que contenga un entero dato y un puntero next para enlazar al siguiente nodo.

Autores:
Abigail José Mariñez Matías - 1126970
Angel Gabriel Sanchez Taveras - 1128068
Emely Mariee Garcia Castillo - 1128405
Ernesto Isaac Reyes Cabrera - 1128834
Manuel Emil De León Tavarez - 1126872
Miguel Andrés Flaquer Castillo - 1128212

Fecha: 4/9/2025
*/
struct Nodo 
{
	int dato;
	Nodo* next;
};

int validar(string mensajeNormal, string mensajeError)
{
	int valor;
	bool fortnite = true;
	while (fortnite)
	{
		cout << mensajeNormal << endl;
		cin >> valor;
		if (cin.fail() || cin.peek() != '\n')
		{
			cin.clear();
			cin.ignore(INT_MAX, '\n');
			cout << mensajeError << endl;
		}
		else
		{
			return valor;
			fortnite = false;
		}
	}
	return 0;
}

void insertarLista(Nodo*& lista, int n)
	{
		Nodo * nuevo_nodo = new Nodo();
		nuevo_nodo->dato = n;
		Nodo* aux1 = lista;
		Nodo* aux2 = NULL;

		//while para mantener ordenada la lista
		while ((aux1 != NULL) && (aux1->dato < n))
		{
			aux2 = aux1;
			aux1 = aux1->next;
		}
		//si el elemento va al principio
		if (lista == aux1)
		{
			lista = nuevo_nodo;
		}
		//si este else se cumple, el while tambien tuvo que haber corrido
		else
		{
			aux2->next = nuevo_nodo;
		}

		nuevo_nodo->next = aux1;
		cout << "Elemento " << n << " agregado a la lista correctamente" << endl;
	}

void mostrarLista(Nodo* lista)
{
	Nodo* actual = new Nodo();
	actual = lista;
	while (actual != NULL)
	{
		if (actual->next != NULL) 
		{
			cout << actual->dato << " -> ";
		}
		//si el elemento a desplegar es el ultimo
		else
		{
			cout << actual->dato << '.' << endl;
		}
		actual = actual->next;
	}
}

void buscarLista(Nodo* lista, int n)
{
	bool flag = false;
	Nodo* actual = new Nodo();
	actual = lista;
	while ((actual != NULL) && (actual->dato <= n))
	{
		if (actual->dato == n) 
		{
			flag = true;
			break;
		}
		actual = actual->next;
	}
	if (flag == true)
	{
		cout << "Elemento " << n << " SI ha sido encontrado en la lista" << endl;
	}
	else
	{
		cout << "Elemento " << n << " NO ha sido encontrado en la lista" << endl;
	}
}

void eliminarNodo(Nodo*& lista, int n)
{
	if (lista != NULL)
	{
		Nodo* aux_borrar;
		Nodo* anterior = NULL;
		aux_borrar = lista;
		while ((aux_borrar != NULL) && (aux_borrar->dato != n))
		{
			anterior = aux_borrar;
			aux_borrar = aux_borrar->next;
		}

		if (aux_borrar == NULL)
		{
			cout << "El elemento " << n << " no ha sido encontrado" << endl;
		}
		else if (anterior == NULL)
		{
			lista = lista->next;
			delete aux_borrar;
			cout << "Elemento " << n << " ha sido eliminado." << endl;
		}
		else
		{
			anterior->next = aux_borrar->next;
			delete aux_borrar;
			cout << "Elemento " << n << " ha sido eliminado." << endl;
		}
	}
}

int main()
{
	int valor, caso;
	Nodo* lista = NULL;

	bool run = true;
	cout << "========================================================================================================\n";
	cout << "- Este programa simula el comportamiento de una Lista Enlazada (Linked List).\n";
	cout << "- Una Lista Enlazada es una estructura de datos donde cada nodo apunta al siguiente, manteniendo un enlace entre ellos.\n";
	cout << "- La lista se mantiene ordenada de forma ascendente segun el dato de cada nodo.\n";
	cout << "========================================================================================================\n\n";
	while (run)
	{
		cout << "\nElija una opcion: \n" << "1. Insertar \n" << "2. Mostrar los nodos \n" << "3. Buscar Nodo \n" << "4. Eliminar Nodo \n" << "5. Salir del Programa \n" << endl;

		caso = validar("Elija la opcion: ", "Ingrese una dato valido \n");
		switch (caso)
		{
		
		//Insertar
		case 1:
		{
			valor = validar("Ingrese un dato a insertar a la LISTA: ", "Ingrese un numero ENTERO: ");
			insertarLista(lista, valor);
			system("pause");
			break;
		}
		//Mostrar los elementos
		case 2:
		{
			if (lista != NULL)
			{
				mostrarLista(lista);
			}
			else
			{
				cout << "La lista esta vacia, agregue elementos para visualizar." << endl;
			}
			system("pause");
			break;
		}
		//Buscar
		case 3:
		{
			if (lista == NULL)
			{
				cout << "La lista esta vacia, agregue elementos para buscar." << endl;
			}
			else 
			{
				valor = validar("Ingrese un dato a buscar en la LISTA: ", "Ingrese un numero ENTERO: ");
				buscarLista(lista, valor);
			}
			
			system("pause");
			break;
		}
		//eliminar lista
		case 4:
		{
			if (lista != NULL)
			{
				valor = validar("Ingrese un dato a eliminar de la LISTA: ", "Ingrese un numero ENTERO: ");
				eliminarNodo(lista, valor);
			}
			else
			{
				cout << "La lista esta vacia." << endl;
			}
			system("pause");
			break;
		}
		case 5:
		{
			cout << "Gracias por utilizar el programa." << endl;
			run = false;
			system("pause");
			break;
		}
		default:
		{
			cout << "Elija una opcion valida \n";
			system("pause");
			break;
		}
		}
		system("cls");
	}
}
