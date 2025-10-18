
def malvado_odioso():
    n = int(input("Digite un número entero no negativo: "))
    binario = bin(n)
    unos = binario.count("1")
    if unos % 2 == 0:
        print(n, "es un número MALVADO (tiene un número par de unos)")
    else:
        print(n, "es un número ODIOSO (tiene un número impar de unos)")
malvado_odioso()