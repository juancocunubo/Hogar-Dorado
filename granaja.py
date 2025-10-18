import random
import time
import threading

# ================================
# Clase Animal
# ================================
class Animal:
    def __init__(self, nombre, especie, edad, hambre, salud):
        self.nombre = nombre
        self.especie = especie
        self.edad = edad
        self.hambre = hambre
        self.salud = salud

    def alimentar(self):
        if self.hambre > 0:
            self.hambre -= 1
            print(f"{self.nombre} ha sido alimentado. Hambre ahora: {self.hambre}")
        else:
            print(f"{self.nombre} no tiene hambre.")

    def enfermar(self):
        self.salud -= 1
        print(f"{self.nombre} se enfermó. Salud ahora: {self.salud}")

    def curar(self):
        self.salud += 1
        print(f"{self.nombre} fue curado. Salud ahora: {self.salud}")

    def envejecer(self):
        self.edad += 1
        print(f"{self.nombre} ahora tiene {self.edad} años.")

    def mostrar_info(self):
        print(f"Animal: {self.nombre}, Especie: {self.especie}, Edad: {self.edad}, Hambre: {self.hambre}, Salud: {self.salud}")


# ================================
# Clase Cultivo
# ================================
class Cultivo:
    def __init__(self, tipo, dias_para_cosecha, regado, fertilizado, cantidad):
        self.tipo = tipo
        self.dias_para_cosecha = dias_para_cosecha
        self.regado = regado
        self.fertilizado = fertilizado
        self.cantidad = cantidad

    def regar(self):
        self.regado = True
        print(f"El cultivo de {self.tipo} ha sido regado.")

    def fertilizar(self):
        self.fertilizado = True
        print(f"El cultivo de {self.tipo} ha sido fertilizado.")

    def crecer(self):
        if self.dias_para_cosecha > 0:
            self.dias_para_cosecha -= 1
            print(f"🌱 El cultivo de {self.tipo} creció, faltan {self.dias_para_cosecha} días para la cosecha.")
        else:
            print(f"✅ El cultivo de {self.tipo} ya está listo para cosechar.")

    def cosechar(self):
        if self.dias_para_cosecha <= 0:
            print(f"Se cosecharon {self.cantidad} {self.tipo}.")
            return self.cantidad
        else:
            print(f"El cultivo de {self.tipo} aún no está listo.")
            return 0

    def mostrar_info(self):
        print(f"Cultivo: {self.tipo}, Días para cosecha: {self.dias_para_cosecha}, Regado: {self.regado}, Fertilizado: {self.fertilizado}, Cantidad: {self.cantidad}")


# ================================
# Clase Granja
# ================================
class Granja:
    def __init__(self, nombre, dinero, animales, cultivos, almacen):
        self.nombre = nombre
        self.dinero = dinero
        self.animales = animales
        self.cultivos = cultivos
        self.almacen = almacen

    def agregar_animal(self, animal):
        self.animales.append(animal)
        print(f"Se agregó el animal {animal.nombre} a la granja.")

    def agregar_cultivo(self, cultivo):
        self.cultivos.append(cultivo)
        print(f"Se sembró {cultivo.tipo} en la granja.")

    def vender_productos(self):
        if self.almacen > 0:
            ganancia = self.almacen * 5
            self.dinero += ganancia
            print(f"Se vendieron {self.almacen} productos y ganaste {ganancia} monedas.")
            self.almacen = 0
        else:
            print("No tienes productos en el almacén.")

    def recolectar(self):
        for cultivo in self.cultivos:
            self.almacen += cultivo.cosechar()

    def mostrar_info(self):
        print(f"Granja: {self.nombre}, Dinero: {self.dinero}, Almacén: {self.almacen}")
        print("Animales:")
        for animal in self.animales:
            animal.mostrar_info()
        print("Cultivos:")
        for cultivo in self.cultivos:
            cultivo.mostrar_info()


# ================================
# Hilo para crecimiento automático de cultivos
# ================================
def crecimiento_automatico(granja):
    while True:
        time.sleep(10)  # cada 10 segundos
        for cultivo in granja.cultivos:
            cultivo.crecer()


# ================================
# Juego principal
# ================================
def juego():
    granja = Granja("Granja Feliz", 100, [], [], 0)

    # Iniciar el hilo de crecimiento automático
    threading.Thread(target=crecimiento_automatico, args=(granja,), daemon=True).start()

    while True:
        print("\n=== MENÚ GRANJA ===")
        print("1. Agregar animal")
        print("2. Agregar cultivo")
        print("3. Recolectar cultivos")
        print("4. Vender productos")
        print("5. Mostrar estado de la granja")
        print("6. Salir")

        opcion = input("Elija una opción: ")

        if opcion == "1":
            nombre = input("Nombre del animal: ")
            especie = input("Especie: ")
            animal = Animal(nombre, especie, 1, 3, 5)
            granja.agregar_animal(animal)

        elif opcion == "2":
            tipo = input("Tipo de cultivo: ")
            cultivo = Cultivo(tipo, random.randint(2, 5), False, False, random.randint(3, 6))
            granja.agregar_cultivo(cultivo)

        elif opcion == "3":
            granja.recolectar()

        elif opcion == "4":
            granja.vender_productos()

        elif opcion == "5":
            granja.mostrar_info()

        elif opcion == "6":
            print("Gracias por jugar a la Granja Virtual 🌾🐄")
            break
        else:
            print("Opción inválida.")


# Ejecutar el juego
juego()
