#Nombre: Eduardo Covarrubias Martinez
#ID: 00605127
#Carrera: Tecnologias de la informacion y negocios digitales

# Programa con cadenas

# Entrada de datos
nom = input("Escribe tu nombre: ")
ape = input("Escribe tus apellidos: ")

print("Hola {} {}, mucho gusto!".format(nom, ape))

origen = input("¿De dónde eres?: ")
anios = int(input("¿Cuántos años has vivido ahí?: "))

# Mensaje
mensaje = f"No conozco {origen}, pero sería bonito visitarlo porque has vivido {anios} años allá."

# Salidas
print("\n--- DATOS ---")
print(f"Nombre: {nom}")
print(f"Apellidos: {ape}")
print(mensaje)

# Acceso a caracteres
print("\n--- LETRAS ---")
print(nom[0])
print(nom[1])
print(nom[2])

# Tamaño
longitud = len(nom)
print(f"Tamaño del nombre: {longitud}")
print(nom[-1])  # última letra

# Subcadenas
print(nom[:3])
print(nom[3:])
print(nom[2:5])

# Recorrer con índice
print("\n--- RECORRIDO 1 ---")
for x in range(len(nom)):
    print(nom[x], end=" ")

# Recorrer directo
print("\n--- RECORRIDO 2 ---")
for letra in nom:
    print(letra, end=" ")

# Nombre al revés
print("\n--- AL REVÉS ---")
for x in range(len(nom)-1, -1, -1):
    print(nom[x], end=" ")