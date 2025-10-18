    # Solución parcial 2

# Creación de super-clase Producto
class Producto():
    def __init__(self, ID, precio):
        self.ID = ID # Me permite identificar de forma rápida cada uno de los productos independiente del tipo de producto
        self.precio = precio # De acuerdo a lo solicitado requiero hacer el cálculo final del valor a pagar por el cliente, y es un atributo transversal a todos los productos.
    
    def atributos(self):
        print(f"ID: {self.ID}")
        print(f"Precio: {self.precio}")

# 1ra clase heredada
class Computadores(Producto):
    def __init__(self, ID, precio,modelo):
        super().__init__(ID, precio)
        self.modelo = modelo # Es un atributo que permite clasificar ajustando el precio. Modelo más reciente mayor precio
    
    def atributos(self):
        super().atributos()
        print(f"Modelo: {self.modelo}\n")
 
#2da clase heredada      
class Ropa(Producto):
    def __init__(self, ID, precio,marca):
        super().__init__(ID, precio)
        self.marca = marca # Permite clasificar secciones dentro de la clase ropa
    
    def atributos(self):
        super().atributos()
        print(f"Marca: {self.marca}\n")

# 3ra clase heredada
class Papeleria(Producto):
    def __init__(self, ID, precio,categoria):
        super().__init__(ID, precio)
        self.categoria = categoria # Es un atributo que permite establecer el tipo de papeleria en el que está interesado el cliente
    
    def atributos(self):
        super().atributos()
        print(f"Categoria: {self.categoria}\n")
        
Portatil = Computadores(1234, 3000000,"MSI")
Camiseta = Ropa(5678, 50000,"GEF")
Cartulina = Papeleria(9012, 1000,"Pasteles")

Portatil.atributos()
Camiseta.atributos()
Cartulina.atributos()

def interaccion():
    flag = 1
    total = 0
    while flag:
        print("1. Computadores")
        print("2. Ropa")
        print("3. Cartulinas")
        eleccion = int(input("Por favor seleccione el producto que desea comprar: "))
        if eleccion == 1:
            cantidad_1 = int(input("Ingrese la cantidad de computadores que desea comprar: "))
            total += Portatil.precio*cantidad_1
        elif eleccion == 2:
            cantidad_2 = int(input("Ingrese la cantidad de ropa que desea comprar: "))
            total += Camiseta.precio*cantidad_2
        elif eleccion == 3:
            cantidad_3 = int(input("Ingrese la cantidad de cartulinas que desea comprar: "))
            total += Cartulina.precio*cantidad_3
        else: 
            print("Opción  no válida\n")
        
        continuar = input("¿Desea continuar?").lower()
        
        if continuar == "no":
            moneda = input("¿En qué moneda desea ver el valor total? (COP, USD)").upper()
            if moneda == "COP":
                print(f"El valor total a pagar es: {total}COP\n")
                print("Gracias por comprar con nosotros. ¡Hasta pronto!")
            elif moneda == "USD":
                print(f"El valor total a pagar es: {total/4388}USD\n")
                print("Gracias por comprar con nosotros. ¡Hasta pronto!")
            else:
                print("La opción seleccionada no es válida por lo que le presentaremos el valor en COP\n")
                print(f"El valor total a pagar es: {total}COP\n")
                print("Gracias por comprar con nosotros. ¡Hasta pronto!")
            flag = 0
                
print("Bienvenid@ a tu tienda virtual favorita. ")
interaccion()

