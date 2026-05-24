class Fecha:
    def __init__(self, dia, mes, anio):
        self.dia = dia
        self.mes = mes
        self.anio = anio
        print("Constructor de Fecha ejecutado.")

    def mostrar_fecha(self):
        return f"{self.dia}/{self.mes}/{self.anio}"


class Empleado:
    def __init__(self, nombre, fecha_nacimiento, fecha_contratacion):
        self.nombre = nombre
        self.fecha_nacimiento = fecha_nacimiento
        self.fecha_contratacion = fecha_contratacion
        print("Constructor de Empleado ejecutado.")

    def mostrar_empleado(self):
        print("Nombre:", self.nombre)
        print("Fecha de nacimiento:", self.fecha_nacimiento.mostrar_fecha())
        print("Fecha de contratación:", self.fecha_contratacion.mostrar_fecha())


nacimiento = Fecha(10, 5, 2004)
contratacion = Fecha(20, 3, 2026)

empleado = Empleado("Handdy Curasi", nacimiento, contratacion)
empleado.mostrar_empleado()
