//Gerard Martell Villalpando
//Id: 00614770
//Ing en Animación Digital

/*
Realizar un algoritmo para determinar la bonificacion que recibe un empleado; ademas, se desea conocer el numero de empleados de
cada rango de tiempo, el porcentaje que representa cada uno respecto al total de empleados y el total pagado en bonificaciones.
*/

#include <iostream>
#include <iomanip>  // para setprecision
#include <cctype>   // para toupper
using namespace std;

int main() {
    // Declaracion de variables
    string ideEmp, apeEmp, nomEmp;
    double salBas, porBon, valBon, bonTot = 0;
    double porEmp1, porEmp2, porEmp3, porEmp4, porEmp5, porEmp6, porEmp7;
    int tieSer;
    int conEmp1 = 0, conEmp2 = 0, conEmp3 = 0, conEmp4 = 0, conEmp5 = 0, conEmp6 = 0, conEmp7 = 0;
    int empTot;
    char opc;

    // Ciclo do-while para ingresar multiples empleados
    do {
        // Entrada de datos
        cout << "Identificacion del empleado: ";
        cin >> ideEmp;
        cout << "Apellidos del empleado : ";
        cin >> apeEmp;
        cout << "Nombres del empleado : ";
        cin >> nomEmp;
        cout << "Salario basico : ";
        cin >> salBas;
        cout << "Anios de servicio : ";
        cin >> tieSer;

        // Determinar porcentaje segun anios de servicio y contar en el rango correspondiente
        if (tieSer < 5) {
            porBon = 5;
            conEmp1++;
        }
        else if (tieSer < 10) {
            porBon = 10;
            conEmp2++;
        }
        else if (tieSer < 15) {
            porBon = 15;
            conEmp3++;
        }
        else if (tieSer < 20) {
            porBon = 20;
            conEmp4++;
        }
        else if (tieSer < 25) {
            porBon = 25;
            conEmp5++;
        }
        else if (tieSer < 30) {
            porBon = 35;
            conEmp6++;
        }
        else {
            porBon = 50;
            conEmp7++;
        }

        // Calculo de la bonificacion y acumulacion total
        valBon = (salBas * porBon) / 100;
        bonTot += valBon;

        // Salida parcial (datos del empleado actual)
        cout << "\nDatos del empleado\n";
        cout << "Identificacion del empleado: " << ideEmp << endl;
        cout << "Nombres del empleado: " << nomEmp << endl;
        cout << "Apellidos del empleado: " << apeEmp << endl;
        cout << "Porcentaje de bonificacion: " << porBon << "%" << endl;
        cout << "Valor bonificacion: " << valBon << "\n\n";

        // Preguntar si desea continuar
        cout << "¿Desea ingresar nuevos datos [S/N]? ";
        cin >> opc;
    } while (toupper(opc) != 'N');

    // Calculos finales (totales y porcentajes)
    empTot = conEmp1 + conEmp2 + conEmp3 + conEmp4 + conEmp5 + conEmp6 + conEmp7;

    if (empTot > 0) {
        porEmp1 = (conEmp1 * 100.0) / empTot;
        porEmp2 = (conEmp2 * 100.0) / empTot;
        porEmp3 = (conEmp3 * 100.0) / empTot;
        porEmp4 = (conEmp4 * 100.0) / empTot;
        porEmp5 = (conEmp5 * 100.0) / empTot;
        porEmp6 = (conEmp6 * 100.0) / empTot;
        porEmp7 = (conEmp7 * 100.0) / empTot;
    }
    else {
        // Evitar division entre cero
        porEmp1 = porEmp2 = porEmp3 = porEmp4 = porEmp5 = porEmp6 = porEmp7 = 0;
    }

    // Salida final (estadisticas generales)
    cout << fixed << setprecision(2);   // Mostrar porcentajes con dos decimales
    cout << "\nRESUMEN FINAL\n";
    cout << "Empleados con menos de 5 anios : " << conEmp1 << " " << porEmp1 << "%" << endl;
    cout << "Empleados con 5 anios o mas y menos de 10 : " << conEmp2 << " " << porEmp2 << "%" << endl;
    cout << "Empleados con 10 anios o mas y menos de 15 : " << conEmp3 << " " << porEmp3 << "%" << endl;
    cout << "Empleados con 15 anios o mas y menos de 20 : " << conEmp4 << " " << porEmp4 << "%" << endl;
    cout << "Empleados con 20 anios o mas y menos de 25 : " << conEmp5 << " " << porEmp5 << "%" << endl;
    cout << "Empleados con 25 anios o mas y menos de 30 : " << conEmp6 << " " << porEmp6 << "%" << endl;
    cout << "Empleados con 30 anios o mas : " << conEmp7 << " " << porEmp7 << "%" << endl;
    cout << "Total empleados : " << empTot << endl;
    cout << "Bonificaciones total pagadas : " << bonTot << endl;

    return 0;
}