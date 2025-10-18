import random

# ================================
# Superclase
# ================================
class Recurso:
    def __init__(self, ID, cantidad):
        self.ID = ID
        self.cantidad = cantidad

    def atributos(self):
        print(f"ID: {self.ID}")
        print(f"Cantidad: {self.cantidad}")

# ================================
# Subclases (Herencia y Polimorfismo)
# ================================
class Animal(Recurso):
    def __init__(self, ID, cantidad, especie, hambre=3, salud=5):
        super().__init__(ID, cantidad)
        self.especie = especie
        self.hambre = hambre
        self.salud = salud

    def alimentar(self):
        if self.hambre > 0:
            self.hambre -= 1
            print(f"El {self.especie} fue alimentado. Hambre: {self.hambre}")
        else:
            print(f"El {self.especie} no tiene hambre.")

    def atributos(self):
        super().atributos()
        print(f"Especie: {self.especie}, Hambre: {self.hambre}, Salud: {self.salud}\n")

class Cultivo(Recurso):
    def __init__(self, ID, cantidad, tipo, dias_para_cosecha):
        super().__init__(ID, cantidad)
        self.tipo = tipo
        self.dias_para_cosecha = dias_para_cosecha

    def crecer(self):
        if self.dias_para_cosecha > 0:
            self.dias_para_cosecha -= 1
            print(f"El {self.tipo} creció. Días restantes: {self.dias_para_cosecha}")
        else:
            print(f"El {self.tipo} ya está listo para cosechar.")

    def atributos(self):
        super().atributos()
        print(f"Tipo: {self.tipo}, Días para cosecha: {self.dias_para_cosecha}\n")

# ================================
# Objetos disponibles
# ================================
Vaca = Animal(101, 1, "Vaca")
Gallina = Animal(102, 1, "Gallina")
Trigo = Cultivo(201, 5, "Trigo", 3)
Maiz = Cultivo(202, 7, "Maíz", 4)

# ================================
# Interacción estilo tienda virtual
# ================================
def interaccion():
    flag = 1
    almacen = 0
    dinero = 100
    
    print("Bienvenid@ a tu Granja Virtual")
    
    while flag:
        print("\n1. Comprar vaca")
        print("2. Comprar gallina")
        print("3. Sembrar trigo")
        print("4. Sembrar maíz")
        print("5. Alimentar animales")
        print("6. Cosechar cultivos")
        print("7. Vender productos")
        print("8. Salir")
        
        eleccion = int(input("Elige una opción: "))
        
        if eleccion == 1:
            cantidad = int(input("¿Cuántas vacas deseas comprar? "))
            dinero -= cantidad * 50
            almacen += cantidad
            print(f"Compraste {cantidad} vaca(s). Dinero restante: {dinero} monedas")
        
        elif eleccion == 2:
            cantidad = int(input("¿Cuántas gallinas deseas comprar? "))
            dinero -= cantidad * 20
            almacen += cantidad
            print(f"Compraste {cantidad} gallina(s). Dinero restante: {dinero} monedas")
        
        elif eleccion == 3:
            Trigo.crecer()
        
        elif eleccion == 4:
            Maiz.crecer()
        
        elif eleccion == 5:
            Vaca.alimentar()
            Gallina.alimentar()
        
        elif eleccion == 6:
            Trigo.crecer()
            Maiz.crecer()
        
        elif eleccion == 7:
            ganancia = almacen * 10
            dinero += ganancia
            print(f"Vendiste {almacen} productos y ganaste {ganancia} monedas.")
            almacen = 0
        
        elif eleccion == 8:
            print("Gracias por jugar en la Granja Virtual.")
            flag = 0
        else:
            print("Opción no válida\n")

# ================================
# Ejecutar
# ================================
interaccion()
