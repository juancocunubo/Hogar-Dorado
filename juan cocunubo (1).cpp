import tkinter as tk


#Ventana inicial
ventana = tk.Tk()
ventana.title("Proyecto Corte 2")
ventana.geometry("1600x1600")
ventana.minsize(500,500)

#Frame de la pantalla
frame_init = tk.Frame(ventana)
frame_init.pack()


titulo = tk.Label(frame_init, text="Proyecto final - Programación de computadores", font=("Arial", 14))
presentacion = tk.Label(frame_init, text="Por Kareem Barbosa, Juan Coconubo y Arturo Molina", font=("Arial",14))
titulo.pack()
presentacion.pack()

seleccion_opcion = tk.Label(frame_init, text= "Seleccione lo que desea hacer: ", font=("Arial", 14))
seleccion_opcion.pack(pady = 100)

def mostrar_graficos():
    frame_init.pack_forget() #Reinicia la pantalla

    frame2 = tk.Frame(ventana)
    frame2.pack()
    #Botones de después
    label_graficos = tk.Label(frame2, text="Seleccione el gráfico que le gustaría hacer", font=("Arial",14))
    label_graficos.pack(pady = 5)
    boton_dispersion = tk.Button(frame2, text="Díagrama de dispersión", font=("Arial",14))
    boton_dispersion.pack(pady = 5)
    boton_burbujas = tk.Button(frame2, text="Díagrama de burbujas", font=("Arial",14))
    boton_burbujas.pack(pady=5)

def mostrar_calculos():
    frame_init.pack_forget()  # Reinicia la pantalla

    frame2 = tk.Frame(ventana)
    frame2.pack()
    # Botones de después
    label_Calculos = tk.Label(frame2, text="Seleccione el cálculo que le gustaría hacer", font=("Arial", 14))
    label_Calculos.pack(pady=5)

    boton_promedio = tk.Button(frame2, text="Promedio", font=("Arial", 14))
    boton_promedio.pack(pady=5)

    boton_moda = tk.Button(frame2, text="Moda", font=("Arial", 14))
    boton_moda.pack(pady=5)

    boton_desv_estandar = tk.Button(frame2, text="Desviación estándar", font=("Arial", 14))
    boton_desv_estandar.pack(pady=5)

    boton_mediana = tk.Button(frame2, text="Mediana", font=("Arial", 14))
    boton_mediana.pack(pady=5)

    boton_rango = tk.Button(frame2, text="Mediana", font=("Arial", 14))
    boton_rango.pack(pady=5)

boton_calculos = tk.Button(frame_init, text="Cálculos", command= mostrar_calculos, font=("Arial", 14))
boton_calculos.pack(pady = 5,expand = True)
boton_graficas = tk.Button(frame_init, text="Gráficos", command= mostrar_graficos, font=("Arial", 14))
boton_graficas.pack(pady = 5, expand = True)



ventana.mainloop(