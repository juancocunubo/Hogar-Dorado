
#  1. Suma de los dígitos de un número entero 
def suma_digitos(numero):
    suma = 0
    while numero > 0:
        suma += numero % 10
        numero //= 10
    return suma


# 2. Números de Fibonacci
def fibonacci(n):
    if n == 0:
        return 0
    elif n == 1:
        return 1
    else:
        a, b = 0, 1
        for _ in range(2, n + 1):
            a, b = b, a + b
        return b

def es_fibonacci(num):
    a, b = 0, 1
    while b < num:
        a, b = b, a + b
    return b == num


#  3. Encriptar desplazando números 
def encriptar_numero(numero, k):
    resultado = ""
    for digito in str(numero):
        nuevo = (int(digito) + k) % 10
        resultado += str(nuevo)
    return resultado


# 4. Subcadena con más dígitos pares o impares 
def subcadena_mayor(cadena):
    pares = ''.join([c for c in cadena if int(c) % 2 == 0])
    impares = ''.join([c for c in cadena if int(c) % 2 != 0])
    if len(pares) > len(impares):
        return pares
    elif len(impares) > len(pares):
        return impares
    else:
        return cadena[:len(pares)]  # si son iguales, devuelve la primera parte


# 5. Convertir entero a binario (sin usar bin()) 
def entero_a_binario(numero):
    if numero == 0:
        return "0"
    binario = ""
    while numero > 0:
        binario = str(numero % 2) + binario
        numero //= 2
    return binario


# 6. Convertir binario (string) a decimal 
def binario_a_decimal(binario):
    decimal = 0
    potencia = 0
    for digito in reversed(binario):
        if digito == '1':
            decimal += 2 ** potencia
        potencia += 1
    return decimal


# 7. Número malvado u odioso 
def es_malvado(numero):
    binario = bin(numero)[2:]  # convertir a binario
    cantidad_unos = binario.count('1')
    return cantidad_unos % 2 == 0  # par = malvado, impar = odioso


# ==========================================================
# MENÚ PRINCIPAL
# ==========================================================

def menu():
    while True:
        print("\n===== MENÚ PRINCIPAL =====")
        print("1. Sumar los dígitos de un número")
        print("2. Números de Fibonacci")
        print("3. Encriptar número")
        print("4. Subcadena de dígitos pares/impares")
        print("5. Convertir entero a binario")
        print("6. Convertir binario a decimal")
        print("7. Verificar si número es Malvado u Odioso")
        print("8. Salir")

        opcion = input("Seleccione una opción: ")

        if opcion == "1":
            n = int(input("Ingrese un número entero: "))
            print("La suma de los dígitos es:", suma_digitos(n))

        elif opcion == "2":
            n = int(input("Ingrese un número entero: "))
            print("El número de Fibonacci es:", fibonacci(n))
            m = int(input("Ingrese otro número para saber si es Fibonacci: "))
            print("¿Es número de Fibonacci?:", es_fibonacci(m))

        elif opcion == "3":
            num = input("Ingrese un número: ")
            k = int(input("Ingrese el desplazamiento: "))
            print("Número encriptado:", encriptar_numero(num, k))

        elif opcion == "4":
            cadena = input("Ingrese una cadena de dígitos: ")
            print("Subcadena resultante:", subcadena_mayor(cadena))

        elif opcion == "5":
            n = int(input("Ingrese un número entero: "))
            print("En binario:", entero_a_binario(n))

        elif opcion == "6":
            b = input("Ingrese un número binario: ")
            print("Valor decimal:", binario_a_decimal(b))

        elif opcion == "7":
            n = int(input("Ingrese un número entero: "))
            if es_malvado(n):
                print("El número es MALVADO ")
            else:
                print("El número es ODIOSO ")

        elif opcion == "8":
            print("Saliendo del programa... ")
            break
        else:
            print("Opción inválida. Intente de nuevo.")


# Ejecutar el programa
if __name__ == "__main__":
    menu()
