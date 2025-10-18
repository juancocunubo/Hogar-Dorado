import math

x = int(input("introduce un numero: "))
def es_cuadrado_perfecto(n): 
    raiz = math.isqrt(n)
    return raiz * raiz == n

es_fibonacci = es_cuadrado_perfecto(5*x*x+4) or es_cuadrado_perfecto(5*x*x-4)
if es_fibonacci:
    print(f"{x}si es un numero de es_fibonacci")
else:
    print(f"{x}no es un numero de es_fibonacci")