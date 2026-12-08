*This project has been created as part of the 42 curriculum by lucia-ym.*

# Libft

## Descripción

**Libft** es el primer proyecto del currículo común de 42. Su objetivo principal es recrear desde cero una selección de funciones estándar de la biblioteca de C (`libc`), además de implementar utilidades adicionales para la manipulación de cadenas, memoria y listas enlazadas.

## Instrucciones

### Requisitos previos
* Compilador `cc` (o `gcc`/`clang`).
* Herramienta `make`.

### Compilación
Clona el repositorio y ejecuta `make` en la raíz del proyecto para compilar la biblioteca estática `libft.a`:

    git clone <url_de_tu_repositorio> libft
    cd libft
    make

### Reglas del Makefile
* `make` o `make all`: Compila los archivos fuente y genera la librería `libft.a`.
* `make clean`: Elimina los archivos objeto (`.o`).
* `make fclean`: Elimina los archivos objeto (`.o`) y la librería compilada (`libft.a`).
* `make re`: Ejecuta `fclean` seguido de `all` para recompilar todo desde cero.

### Uso en tus proyectos
Para utilizar `libft` en otro proyecto de C, incluye la cabecera en tu código fuente:

    #include "libft.h"

## Contenido de la librería

### Funciones de la libc


### 1. Comprobación y conversión de caracteres
* **`ft_isalpha`**: Comprueba si un carácter es alfabético (mayúscula o minúscula). Devuelve un valor distinto de cero si lo es, o `0` en caso contrario.
* **`ft_isdigit`**: Comprueba si un carácter es un dígito decimal del `'0'` al `'9'`. Devuelve un valor distinto de cero si lo es, o `0` en caso contrario.
* **`ft_isalnum`**: Comprueba si un carácter es alfanumérico (letra o dígito). Devuelve un valor distinto de cero si lo es, o `0` en caso contrario.
* **`ft_isascii`**: Comprueba si un valor entero pertenece al rango ASCII estándar (de `0` a `127`). Devuelve un valor distinto de cero si lo es, o `0` en caso contrario.
* **`ft_isprint`**: Comprueba si un carácter es imprimible, incluyendo el espacio. Devuelve un valor distinto de cero si lo es, o `0` en caso contrario.
* **`ft_toupper`**: Convierte una letra minúscula en su equivalente mayúscula. Devuelve el carácter convertido, o el mismo carácter sin cambios si no es minúscula.
* **`ft_tolower`**: Convierte una letra mayúscula en su equivalente minúscula. Devuelve el carácter convertido, o el mismo carácter sin cambios si no es mayúscula.

### 2. Manipulación de cadenas
* **`ft_strlen`**: Calcula la longitud de una cadena terminada en carácter nulo (`'\0'`). Devuelve el número de caracteres previos al terminador nulo.
* **`ft_strlcpy`**: Copia hasta `dstsize - 1` caracteres de una cadena origen a un destino garantizando terminación nula. Devuelve la longitud total de la cadena origen que intentó copiar.
* **`ft_strlcat`**: Concatena una cadena origen al final de otra dentro de un tamaño total de búfer especificado. Devuelve la longitud inicial del destino más la longitud del origen.
* **`ft_strchr`**: Busca la primera aparición de un carácter en una cadena. Devuelve un puntero a ese carácter en la cadena, o `NULL` si no se encuentra.
* **`ft_strrchr`**: Busca la última aparición de un carácter en una cadena. Devuelve un puntero a esa última ocurrencia, o `NULL` si no aparece.
* **`ft_strncmp`**: Compara hasta `n` caracteres de dos cadenas. Devuelve `0` si son iguales, o la diferencia entre los primeros bytes distintos.
* **`ft_strnstr`**: Busca una subcadena dentro de otra limitando la búsqueda a los primeros `len` caracteres. Devuelve un puntero al inicio de la subcadena hallada, o `NULL` si no existe.
* **`ft_strdup`**: Reserva memoria dinámica y duplica una cadena completa. Devuelve un puntero a la nueva cadena copiada, o `NULL` si falla la asignación de memoria.
* **`ft_substr`**: Extrae una subcadena a partir de un índice y una longitud máxima usando memoria dinámica. Devuelve un puntero a la nueva subcadena, o `NULL` si falla la reserva.
* **`ft_strjoin`**: Concatena dos cadenas en una nueva cadena reservada dinámicamente. Devuelve un puntero a la cadena resultante, o `NULL` si falla la asignación.
* **`ft_strtrim`**: Elimina los caracteres especificados en `set` desde el principio y el final de una cadena. Devuelve una nueva cadena recortada en memoria dinámica, o `NULL` si falla la reserva.
* **`ft_split`**: Divide una cadena en un array de subcadenas usando un carácter separador. Devuelve el array terminado en `NULL`, o `NULL` si falla la asignación de memoria.
* **`ft_strmapi`**: Aplica una función a cada carácter de una cadena (pasando índice y carácter) para crear una nueva cadena. Devuelve la nueva cadena generada en memoria dinámica, o `NULL` si falla la reserva.
* **`ft_striteri`**: Aplica la función ‘f’ a cada carácter de la string ‘s’, pasando como parámetros el índice de cada carácter dentro de ‘s’ y la dirección del propio carácter.

### 3. Manipulación y reserva de memoria
* **`ft_memset`**: Rellena los primeros `len` bytes de un área de memoria con un valor constante. Devuelve el puntero `b` original.
* **`ft_bzero`**: Pone a cero (`'\0'`) los primeros `n` bytes de una zona de memoria. No devuelve ningún valor.
* **`ft_memcpy`**: Copia `n` bytes desde una zona de memoria origen a otra destino sin solapamiento garantizado. Devuelve el puntero `dst` original.
* **`ft_memmove`**: Copia `n` bytes entre dos zonas de memoria permitiendo que se solapen de forma segura. Devuelve el puntero `dst` original.
* **`ft_memchr`**: Busca la primera aparición de un byte concreto dentro de los primeros `n` bytes de memoria. Devuelve un puntero al byte encontrado, o `NULL` si no está.
* **`ft_memcmp`**: Compara byte a byte los primeros `n` bloques de memoria de dos punteros. Devuelve `0` si son idénticos, o la diferencia entre los primeros bytes distintos.
* **`ft_calloc`**: Reserva memoria dinámica para un array de elementos y la inicializa toda a cero. Devuelve un puntero a la memoria asignada, o `NULL` si falla.

### 4. Conversión de tipos
* **`ft_atoi`**: Convierte el prefijo numérico de una cadena de caracteres en un entero `int`. Devuelve el valor `int` resultante, o `0` si no hay conversión válida.
* **`ft_itoa`**: Convierte un número entero `int` en su representación como cadena de caracteres en memoria dinámica. Devuelve un puntero a la cadena creada, o `NULL` si falla la asignación.

### 5. Escritura en descriptores de archivo
* **`ft_putchar_fd`**: Escribe un carácter en el descriptor de archivo indicado (`fd`). No devuelve ningún valor.
* **`ft_putstr_fd`**: Escribe una cadena de caracteres en el descriptor de archivo indicado (`fd`). No devuelve ningún valor.
* **`ft_putendl_fd`**: Escribe una cadena seguida de un salto de línea (`'\n'`) en el descriptor de archivo indicado (`fd`). No devuelve ningún valor.
* **`ft_putnbr_fd`**: Escribe un número entero `int` en el descriptor de archivo indicado (`fd`). No devuelve ningún valor.

### 6. Listas enlazadas
* **`ft_lstnew`**: Crea un nuevo nodo de lista enlazada asignando memoria y guardando su contenido. Devuelve un puntero al nuevo nodo, o `NULL` si falla la reserva.
* **`ft_lstadd_front`**: Añade un nodo existente al principio de una lista enlazada. No devuelve ningún valor.
* **`ft_lstsize`**: Cuenta el número total de nodos que contiene una lista enlazada. Devuelve la cantidad de nodos como entero.
* **`ft_lstlast`**: Localiza y obtiene el último nodo de una lista enlazada. Devuelve un puntero al último nodo, o `NULL` si la lista está vacía.
* **`ft_lstadd_back`**: Añade un nodo existente al final de una lista enlazada. No devuelve ningún valor.
* **`ft_lstdelone`**: Libera la memoria del contenido y del propio nodo usando una función dada, sin liberar el siguiente. No devuelve ningún valor.
* **`ft_lstclear`**: Elimina y libera todos los nodos sucesivos de la lista y pone el puntero inicial a `NULL`. No devuelve ningún valor.
* **`ft_lstiter`**: Recorre la lista y aplica una función al contenido de cada nodo. No devuelve ningún valor.
* **`ft_lstmap`**: Crea una nueva lista aplicando una función al contenido de cada nodo y liberando todo si algo falla. Devuelve un puntero a la nueva lista, o `NULL` si falla la asignación.

## Recursos

### Documentación y referencias
* **Manual de Unix (`man`):** Consultadas para verificar prototipos y valores de retorno.
* **PythonTutor:** Consultas de código y resolución de errores.

### Uso de Inteligencia Artificial
Durante el desarrollo de este proyecto se ha utilizado Inteligencia Artificial únicamente como herramienta de apoyo y aprendizaje, respetando la filosofía pedagógica de 42, utilizando el método socrático.
* **Comprensión de conceptos:** Ayuda en la compresión teórica de distintas funiones y conceptos.
* **Ayuda con los errores:** Ayuda en compresión y resoluciones teóricas de los distintos errores, como puede ser leaks de memoria.
* **Documentación:** Asistencia en la redacción y estructuración de este archivo `README.md`.

### Uso de Testers
Durante el proceso de este proyecto he utilizado varios Testers los cuales me han ayudado a corregir
fallos de los diferentes ejercicios. Como por ejemplo leaks de memoria, problema en la sintaxis o en la
lógica. He usado 3, los cuales podeís comprobarlo vosotros mismo.

* **Tripouille :** https://github.com/Tripouille/libftTester
* **Libt_tester:** https://github.com/Sfabi28/libft_tester
* **Wanka:** https://github.com/fe4d1/WankaLIB
