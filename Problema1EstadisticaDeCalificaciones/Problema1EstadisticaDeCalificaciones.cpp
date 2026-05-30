#include <iostream> // Incluye la librería estándar para la entrada y salida de datos (como cin y cout).
#include <vector> // Incluye la librería de la estructura vector, permitiendo usar arrays dinámicos.
#include <limits> // Incluye la librería para límites de tipos de datos (aunque no se usa en este código).

using namespace std; // Permite usar los elementos de la librería estándar sin el prefijo 'std::'.

int main() { // Define la función principal donde inicia la ejecución de todo el programa.
	int n; // Declara la variable entera 'n' para almacenar la cantidad total de estudiantes.
	cout << "Ingrese el numero de estudiantes:"; // Muestra en pantalla el mensaje solicitando el número de estudiantes.
	cin >> n; // Lee el número ingresado por el usuario y lo guarda en la variable 'n'.

	if (n <= 0) { // Evalúa si la cantidad ingresada es menor o igual a cero (caso inválido).
		cout << "El numero de estudiantes debe ser mayor que cero." << endl; // Informa al usuario que el número no es válido.
		return 1; // Termina la ejecución del programa con código de error 1 debido al dato inválido.
	} 

	vector<int> calificaciones(n); // Crea un vector de enteros llamado 'calificaciones' con un tamaño inicial de 'n'.
	int suma = 0; // Inicializa una variable acumuladora en 0 para sumar todas las calificaciones.
	int aprobados = 0; // Inicializa un contador en 0 para registrar cuántos estudiantes aprobaron.
	int reprobados = 0; // Inicializa un contador en 0 para registrar cuántos estudiantes reprobaron.

	for (int i = 0; i < n; ++i) { // Inicia un ciclo que se repetirá desde 0 hasta n-1 para registrar a cada estudiante.
		cout << "Ingrese las calificaciones del estudiante" << i + 1 << ": "; // Pide la nota del estudiante actual (sumando 1 a 'i' solo de forma visual).
		cin >> calificaciones[i]; // Lee la nota ingresada y la almacena en la posición 'i' del vector.

		suma += calificaciones[i]; // Suma el valor de la calificación actual al acumulador general 'suma'.

		if (calificaciones[i] >= 60) { // Verifica si la calificación actual es mayor o igual a la nota de aprobación (60).
			aprobados++; // Incrementa en 1 el contador de estudiantes aprobados si se cumple la condición.
		} 
		else { // Bloque que se ejecuta si la calificación es menor a 60.
			reprobados++; // Incrementa en 1 el contador de estudiantes reprobados.
		} 

	} 

	int maxima = calificaciones[0]; // Inicializa de manera tentativa la calificación máxima con la nota del primer estudiante.
	int minima = calificaciones[0]; // Inicializa de manera tentativa la calificación mínima con la nota del primer estudiante.

	for (int i = 1; i < n; ++i) { // Inicia un ciclo desde la posición 1 hasta n-1 para comparar el resto de las notas.
		if (calificaciones[i] > maxima) { // Evalúa si la calificación actual es más alta que la máxima registrada hasta ahora.
			maxima = calificaciones[i]; // Actualiza la variable 'maxima' con el nuevo valor superior encontrado.
		}
		if (calificaciones[i] < minima) { // Evalúa si la calificación actual es más baja que la mínima registrada hasta ahora.
			minima = calificaciones[i]; // Actualiza la variable 'minima' con el nuevo valor inferior encontrado.
		} 
	} 

	int promedio = suma / n; // Calcula el promedio dividiendo la suma total de notas entre la cantidad 'n' (división entera).

	cout << " \n resultados de las calificaciones: " << endl; // Imprime un salto de línea y el encabezado de los resultados.
	cout << "Promedio: " << promedio << endl; // Muestra en pantalla el promedio final calculado.
	cout << "Calificacion maxima: " << maxima << endl; // Muestra en pantalla la nota más alta obtenida.
	cout << "Calificacion minima: " << minima << endl; // Muestra en pantalla la nota más baja obtenida.
	cout << "Numero de estudiantes aprobados:" << aprobados << endl; // Muestra en pantalla el total de alumnos que pasaron.
	cout << "Numero de estudiantes reprobados: " << reprobados << endl; // Muestra en pantalla el total de alumnos que no pasaron.

	return 0; // Finaliza la función principal 
} 