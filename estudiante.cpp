//Gerard Martell Villalpando
//Id: 00614770
//Ing en Animación Digital

/*
Se requiere un programa que sirva para calcular la nota definitiva de los estudiantes, teniendo en cuenta que un mismo estudiante puede
cursar varias materias y que cada una tiene tres notas (30 %, 30 % y 40 %, respectivamente). Adicionalmente, se desea conocer el
promedio de cada estudiante, el promedio del grupo y el estudiante con mejor promedio.
*/

#include <iostream>
#include <iomanip>   // para setprecision
#include <cctype>    // para toupper
#include <string>    // para string
using namespace std;

int main() {
    // Declaracion de variables
    string ideEst, nomEst, apeEst;
    string ideEstMay, nomEstMay, apeEstMay;
    string codMat;
    char opc, seg;
    double not1, not2, not3, notDef, sumNotDef, proEst;
    double sumNotPro = 0;
    double proGru, proEstMay = 0;
    int conMat, conEst = 0;

    seg = 'S';
    // Ciclo para ingresar nuevo estudiante
    while (toupper(seg) != 'N') {
        // Capturar datos del estudiante
        cout << "Identificacion del estudiante : ";
        getline(cin, ideEst);
        cout << "Apellidos del estudiante : ";
        getline (cin, apeEst);
        cout << "Nombres del estudiante : ";
        getline (cin, nomEst);

        // Inicializar contador de materias y sumatoria de notas definitivas
        conMat = 0;
        sumNotDef = 0;

        opc = 'S';
        // Ciclo para ingresar las materias de un estudiante
        while (toupper(opc) != 'N') {
            cout << "Codigo de la materia : ";
            cin >> codMat;
            cout << "Nota 1 (30%) : ";
            cin >> not1;
            cout << "Nota 2 (30%) : ";
            cin >> not2;
            cout << "Nota 3 (40%) : ";
            cin >> not3;

            // Calcular nota definitiva
            notDef = (not1 * 30/100) + (not2 * 30/100) + (not3 * 40/100);
            conMat++;
            sumNotDef += notDef;

            // Mostrar nota definitiva de la materia (redondeada a 2 decimales)
            cout << fixed << setprecision(2);
            cout << "Nota definitiva: " << notDef << endl;

            cout << "¿Ingresa una nueva materia [S/N]? ";
            cin >> opc;
            // Limpiar el buffer
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        // Calcular promedio del estudiante
        if (conMat > 0) {
            proEst = sumNotDef / conMat;
        } else {
            proEst = 0; // No deberia ocurrir porque al menos una materia se ingresa
        }

        // Acumular para promedio del grupo
        sumNotPro += proEst;
        conEst++;

        // Determinar estudiante con mejor promedio
        if (proEst > proEstMay) {
            ideEstMay = ideEst;
            apeEstMay = apeEst;
            nomEstMay = nomEst;
            proEstMay = proEst;
        }

        // Mostrar promedio del estudiante
        cout << "\nPromedio del estudiante: " << fixed << setprecision(2) << proEst << "\n" << endl;

        // Preguntar si desea ingresar otro estudiante
        cout << "¿Desea ingresar un nuevo estudiante [S/N]? ";
        cin >> seg;
        // Limpiar el buffer
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Calcular promedio del grupo
    if (conEst > 0) {
        proGru = sumNotPro / conEst;
    } else {
        proGru = 0;
    }

    // Mostrar resultados finales
    cout << "\nRESULTADOS FINALES\n";
    cout << "Numero de estudiantes: " << conEst << endl;
    cout << "Promedio del grupo : " << fixed << setprecision(2) << proGru << endl;
    cout << "\nEstudiante con mejor promedio:\n";
    cout << "Identificacion: " << ideEstMay << endl;
    cout << "Apellidos: " << apeEstMay << endl;
    cout << "Nombres: " << nomEstMay << endl;
    cout << "Promedio: " << fixed << setprecision(2) << proEstMay << endl;

    return 0;
}