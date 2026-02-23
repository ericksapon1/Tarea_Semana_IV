Nombre: Erick Rolando Sapon Portela
Carné: 9941-20-11626
Sección: B
Explicación breve del funcionamiento del programa: 
Este programa usa una lista enlazada para almacenar productos temporalmente en la memoria dinamica. 
Primero definimos "Producto" el cual va a almacenar código, nombre y precio, y un nodo que contiene el produto y un puntero hacia el siguiente nodo. 
El programa ejecuta un ciclo para enlazar 4 nodos de manera dinamica, utilizando la palabra new como reservada. A cada nodo se le asignan datos ingresados por el usuario por consola y se enlazan secuencialmente asegurando que el puntero siguiente del ultimo nodo apunte a nullprt.
Luego con un puntero auxiliar esto para evitar la perdida de información de la dirección inicial. 
El programa recorre la lista una vez más aplicando el operador delete a cada nodo. Esto para liberar la memoria despeus de finalizar la ejecución. 