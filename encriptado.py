
def encriptar(numero, k):
    resultado = ""
    for digito in str(numero):
        nuevo = (int(digito) + k) % 10  # si pasa de 9 vuelve a 0
        resultado += str(nuevo)
    return resultado

print(" = Encriptador de Números =")
num = int(input("Digite un número: "))
k = int(input("Digite el desplazamiento k: "))

print("Número original:", num)
print("Número encriptado:", encriptar(num, k))
