class Tiempo:
    def __init__(self):
        self.hora = 0
        self.minuto = 0
        self.segundo = 0

    def set_hora(self, h):
        self.hora = h
        return self

    def set_minuto(self, m):
        self.minuto = m
        return self

    def set_segundo(self, s):
        self.segundo = s
        return self

    def mostrar(self):
        print(f"{self.hora}:{self.minuto}:{self.segundo}")


t = Tiempo()

t.set_hora(10).set_minuto(30).set_segundo(15)

t.mostrar()
