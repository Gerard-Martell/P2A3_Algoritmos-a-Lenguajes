# Gerard Martell Villalpando
# Id: 00614770
# Ing en Animacion Digital

"""
Se requiere un programa que sirva para calcular la nota definitiva de los estudiantes, teniendo en cuenta que un mismo estudiante puede
cursar varias materias y que cada una tiene tres notas (30 %, 30 % y 40 %, respectivamente). Adicionalmente, se desea conocer el
promedio de cada estudiante, el promedio del grupo y el estudiante con mejor promedio.
"""

# Inicializacion de variables
conEst = 0
sumNotPro = 0.0
ideEstMay = ""
nomEstMay = ""
apeEstMay = ""
proEstMay = 0.0

seg = 'S'
# Ciclo para ingresar nuevo estudiante
while seg.upper() != 'N':
    # Capturar datos del estudiante
    ideEst = input("Identificacion del estudiante : ")
    apeEst = input("Apellidos del estudiante : ")
    nomEst = input("Nombres del estudiante : ")

    # Inicializar contador de materias y sumatoria de notas definitivas
    conMat = 0
    sumNotDef = 0.0

    opc = 'S'
    # Ciclo para ingresar las materias de un estudiante
    while opc.upper() != 'N':
        codMat = input("Codigo de la materia : ")
        not1 = float(input("Nota 1 (30%) : "))
        not2 = float(input("Nota 2 (30%) : "))
        not3 = float(input("Nota 3 (40%) : "))

        # Calcular nota definitiva
        notDef = (not1 * 30/100) + (not2 * 30/100) + (not3 * 40/100)
        conMat += 1
        sumNotDef += notDef

        # Mostrar nota definitiva de la materia (redondeada a 2 decimales)
        print(f"Nota definitiva: {notDef:.2f}")

        opc = input("Ingresa una nueva materia [S/N] ")

    # Calcular promedio del estudiante
    if conMat > 0:
        proEst = sumNotDef / conMat
    else:
        proEst = 0.0

    # Acumular para promedio del grupo
    sumNotPro += proEst
    conEst += 1

    # Determinar estudiante con mejor promedio
    if proEst > proEstMay:
        ideEstMay = ideEst
        apeEstMay = apeEst
        nomEstMay = nomEst
        proEstMay = proEst

    # Mostrar promedio del estudiante
    print(f"\nPromedio del estudiante: {proEst:.2f}\n")

    # Preguntar si desea ingresar otro estudiante
    seg = input("Desea ingresar un nuevo estudiante [S/N] ")

# Calcular promedio del grupo
if conEst > 0:
    proGru = sumNotPro / conEst
else:
    proGru = 0.0

# Mostrar resultados finales
print("\nRESULTADOS FINALES")
print(f"Numero de estudiantes: {conEst}")
print(f"Promedio del grupo : {proGru:.2f}")
print("\nEstudiante con mejor promedio:")
print(f"Identificacion: {ideEstMay}")
print(f"Apellidos: {apeEstMay}")
print(f"Nombres: {nomEstMay}")
print(f"Promedio: {proEstMay:.2f}")