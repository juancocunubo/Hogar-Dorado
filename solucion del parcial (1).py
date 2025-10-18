# ============================================================
# SISTEMA DE INFORMACIÓN ACADÉMICA ROSARISTA
# ============================================================
# Clases: Usuario (superclase), Estudiante, Profesor, Funcionario
# Cumple con todos los puntos del ejercicio.
# ============================================================

# ---------- 1. Superclase Usuario ----------
class Usuario:
    def __init__(self, nombre, identificacion, correo):
        self.nombre = nombre
        self.identificacion = identificacion
        self.correo = correo

    def ver_atributos(self):
        print(f"\n--- DATOS DEL USUARIO ---")
        print(f"Nombre: {self.nombre}")
        print(f"Identificación: {self.identificacion}")
        print(f"Correo: {self.correo}")


# ---------- 2. Clases heredadas ----------

class Estudiante(Usuario):
    def __init__(self, nombre, identificacion, correo, programa):
        super().__init__(nombre, identificacion, correo)
        self.programa = programa
        self.promedio = 0

    def ver_atributos(self):
        super().ver_atributos()
        print(f"Programa: {self.programa}")
        print(f"Promedio actual: {self.promedio}")

    def ver_promedio(self):
        print(f"\nEl promedio del estudiante {self.nombre} es: {self.promedio:.2f}")


class Profesor(Usuario):
    def __init__(self, nombre, identificacion, correo, asignatura):
        super().__init__(nombre, identificacion, correo)
        self.asignatura = asignatura

    def ver_atributos(self):
        super().ver_atributos()
        print(f"Asignatura: {self.asignatura}")

    def ingresar_calificaciones(self, estudiante, num_cortes):
        print(f"\n--- Ingreso de calificaciones por el profesor {self.nombre} ---")
        notas = []
        for i in range(num_cortes):
            nota = float(input(f"Ingrese la nota del corte {i+1}: "))
            notas.append(nota)
        promedio = sum(notas) / len(notas)
        estudiante.promedio = promedio
        print(f"\nPromedio calculado: {promedio:.2f}")
        print(f"Promedio asignado al estudiante {estudiante.nombre} correctamente.")


class Funcionario(Usuario):
    def __init__(self, nombre, identificacion, correo, dependencia):
        super().__init__(nombre, identificacion, correo)
        self.dependencia = dependencia

    def ver_atributos(self):
        super().ver_atributos()
        print(f"Dependencia: {self.dependencia}")


# ---------- 3. Desarrollo del código principal ----------

def crear_usuario(rol):
    """Crea un objeto Estudiante o Profesor dependiendo del rol."""
    nombre = input("Nombre: ")
    identificacion = input("Identificación: ")
    correo = input("Correo: ")

    if rol.lower() == "estudiante":
        programa = input("Programa académico: ")
        return Estudiante(nombre, identificacion, correo, programa)

    elif rol.lower() == "profesor":
        asignatura = input("Asignatura que dicta: ")
        return Profesor(nombre, identificacion, correo, asignatura)


# ---------- Programa principal ----------

print("=== SISTEMA DE INFORMACIÓN ACADÉMICA ROSARISTA ===")

# a. Registro directo del funcionario
funcionario = Funcionario("María Pérez", "1001", "maria.perez@urosario.edu.co", "Gestión Académica")
funcionario.ver_atributos()

# b. Solicitud del número de cortes
num_cortes = int(input("\nFuncionario, indique el número de cortes que tendrán los estudiantes: "))

# c. Crear estudiante
print("\n--- Registro del Estudiante ---")
estudiante = crear_usuario("estudiante")

# d. Crear profesor
print("\n--- Registro del Profesor ---")
profesor = crear_usuario("profesor")

# e. Mostrar atributos
print("\n--- Información del Estudiante ---")
estudiante.ver_atributos()

print("\n--- Información del Profesor ---")
profesor.ver_atributos()

# f. Ingreso de calificaciones por el profesor
profesor.ingresar_calificaciones(estudiante, num_cortes)

# g. Mostrar promedio final
estudiante.ver_promedio()

print("\n=== FIN DEL PROGRAMA ===")
