intentos = 3

while intentos > 0:
    try:
        numero = int(input("Ingrese un número entero no negativo: "))
        if numero < 0:
            intentos -= 1
            print("No se permiten números negativos. Los intentos restantes son:", intentos)
            continue

        suma_digitos = sum(int(digito) for digito in str(numero))
        print("La suma de los dígitos del número", numero, "es", suma_digitos)
        break  

    except ValueError:
        intentos -= 1
        print("El número no es válido. Los intentos restantes son:", intentos)

if intentos == 0:
    print("Se acabaron tus intentos.")

