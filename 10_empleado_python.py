class Empleado:
    def __init__(self, nombre):
        self.nombre = nombre
        print("Empleado creado.")

    def mostrar(self):
        print("Nombre:", self.nombre)


empleado = Empleado("Handdy Curasi")

empleado.mostrar()

# En Python no se usa delete como en C++.
# El recolector de basura libera la memoria automáticamente.
