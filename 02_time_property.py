class Time:
    def __init__(self, hour, minute, second):
        self._hour = hour
        self._minute = minute
        self._second = second

    @property
    def hour(self):
        return self._hour

    @property
    def minute(self):
        return self._minute

    @property
    def second(self):
        return self._second

    def print_military(self):
        print(f"{self._hour}:{self._minute}:{self._second}")


t = Time(10, 30, 15)

print("Hora:", t.hour)
print("Minuto:", t.minute)
print("Segundo:", t.second)
t.print_military()

# t.hour = 12
# Esto daría error porque no se definió un setter.
