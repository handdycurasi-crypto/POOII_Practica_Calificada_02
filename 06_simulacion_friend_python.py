class Contador:
    def __init__(self):
        self._x = 0

    def mostrar(self):
        print("Valor de x:", self._x)


def modificar_x(contador, nuevo_valor):
    contador._x = nuevo_valor


c = Contador()

c.mostrar()

modificar_x(c, 50)

c.mostrar()
