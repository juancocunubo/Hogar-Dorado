# Codificación a letra (Ejercicio 1 (Juan Carlos Cocunubo Diaz))

# Solicitar calificación
nota = int(input("Ingrese su calificación (0-100): "))

# rangos de notas
if 90 <= nota <= 100:
    letra = "A"
elif 85 <= nota <= 89:
    letra = "B"
elif 75 <= nota <= 84:
    letra = "C"
elif 70 <= nota <= 74:
    letra = "D"
elif 0 <= nota < 70:
    letra = "E/F"
else:
    letra = "Valor inválido"

# Resultado
print(f"Su calificación es: {letra}")
