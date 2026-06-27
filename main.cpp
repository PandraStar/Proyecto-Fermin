#include <iostream>
#include <string>
using namespace std;

//PUTO EL QUE LO LEA

struct Usuario{
    string nombreUsuario;
    string contrasena;
    int ocupado;
};
Usuario sesion[10]; // Array para almacenar hasta 10 sesiones de usuario

struct PermisosDelSistema{
    bool IniciarSesion = true;
    bool CerrarSesion = true;
    bool AdministrarUsuario = false;
    bool PlanDeCuentas = true;
    bool RegistroDeAsientosContables = true;
    bool libroDiario = true;
    bool libroMayor = true;
    bool balanceDeComprobacion = true;
    bool estadoDeSituacionFinanciera = true;
    bool estadoDeResultados = true;
};
PermisosDelSistema permisos[2]; // Array para almacenar los permisos de hasta 2 usuarios
void AdministradorMenu(int us);
void ContadoresMenu(int us);
void AdministrarUsuarios();
void ReportesBasicos();
int Leer();
int inicioSesion();

int main() {
    sesion[0] = {"admin", "admin", 1}; // Inicializa la primera sesión con un usuario administrador
    do{
        int us = inicioSesion(); // Llama a la función de inicio de sesión y almacena el índice del usuario que ha iniciado sesión
        if(us == 0) {
            AdministradorMenu(us); // Llama al menú de administrador si el usuario es el primero en la lista
        } else {
            ContadoresMenu(us); // Llama al menú de contadores para otros usuarios
        }
    }while(true);
    return 0;
}

int inicioSesion() {
    int us, fallo = 0, coincidencia = 0;
    string nombreUsuario, contrasena;
    do{
        system("cls"); // Limpia la pantalla para mostrar el menú de inicio de sesión}
        cout << "> > Inicio de Sesion < <" << endl;

        cout << "1. Iniciar Sesion" << endl;
        cout << "2. Registrarse" << endl;
        cout << "0. Abandonar" << endl;
        cout << "Ingrese una opcion: ";
        int op = Leer();
        

        switch (op) {
            case 1:
            	system("cls");
                cout << "Iniciar Sesion" << endl;
                cout << "Ingrese su nombre de usuario: ";
                cin >> nombreUsuario; // Lee el nombre de usuario ingresado por el usuario
                cout << "Ingrese su contrasena: ";
                cin >> contrasena; // Lee la contraseña ingresada por el usuario
                for(int i=0; i<10; i++) {
                    if(sesion[i].ocupado == 1 && sesion[i].nombreUsuario == nombreUsuario && sesion[i].contrasena == contrasena) {
                        cout << "Inicio de sesion exitoso!" << endl;
                        coincidencia = 1; // Marca que se encontró una coincidencia
                        us = i; // Guarda el índice del usuario que ha iniciado sesión
                        break; // Sale del ciclo después de encontrar una coincidencia
                    }
                }
                if(coincidencia == 0) {
                    cout << "Nombre de usuario o contrasena incorrectos, intente de nuevo." << endl;
                    system("pause");
                }else{
                    cout << "Iniciando sesión..." << endl;
                    system("pause"); // Pausa para que el usuario vea el mensaje antes de continuar
                    return us; // Retorna el índice del usuario que ha iniciado sesión, o un valor específico para indicar el resultado del inicio de sesión
                }
                break;

            case 2:
                
                cout << "Registrarse" << endl;
                for(int i=0; i<10; i++) {
                    if(sesion[i].ocupado == 0) { // Busca una posición libre en el array de sesiones
                        cout << "Ingrese un nombre de usuario: ";
                        cin >> sesion[i].nombreUsuario; // Lee el nombre de usuario para el nuevo registro
                        cout << "Ingrese una contrasena: ";
                        cin >> sesion[i].contrasena; // Lee la contraseña para el nuevo registro
                        for (int j=0; j<10; j++) {
                            if(sesion[j].ocupado == 1 && sesion[j].nombreUsuario == sesion[i].nombreUsuario) {
                                cout << "El nombre de usuario ya existe, intente con otro." << endl;
                                system("pause"); // Pausa para que el usuario vea el mensaje antes de volver a solicitar la entrada
                                i = -1; // Reinicia el ciclo para buscar una posición libre nuevamente
                                fallo = 1; // Marca que hubo un fallo en el registro debido a un nombre de usuario duplicado
                                break; // Sale del ciclo si se encuentra un nombre de usuario duplicado
                            }
                        }
                        if(fallo == 1) {
                            break; // Sale del ciclo si hubo un fallo en el registro
                        }else{

                            sesion[i].ocupado = 1; // Marca la posición como ocupada
                            cout << "Usuario registrado exitosamente!" << endl;
                            system("pause"); // Pausa para que el usuario vea el mensaje antes de continuar
                            break; // Sale del ciclo después de registrar un usuario
                        }
                    }
                }
                break;

            case 0:
                cout << "Cerrando programa..." << endl;
                exit(0); // Salir de la función para abandonar el programa
            default:
                cout << "Opcion no valida, intente de nuevo." << endl;
                system("pause"); // Pausa para que el usuario vea el mensaje antes de volver a mostrar las opciones
                
        }
        
     }while (true); // Repite el proceso de inicio de sesión hasta que el usuario inicie sesión exitosamente o abandone el programa

    
}

void AdministradorMenu(int us){
    int op;
    do{
        system("cls"); // Limpia la pantalla para mostrar el menú principal
        cout << "1. Administrar Usuarios" << endl;
        cout << "2. Plan de cuentas" << endl;
        cout << "3. Registro de Asientos Contables" << endl;
        cout << "4. Reportes basicos" << endl;
        cout << "0. Salir" << endl;
        cout << "Ingrese una opcion: ";
        op = Leer(); // Lee la opción ingresada por el usuario
       
        switch (op) {
            
            case 1:
                cout << "Administrar Usuarios" << endl;
                break;
            case 2:
                cout << "Plan de cuentas" << endl;
                break;
            case 3:
                cout << "Registro de Asientos Contables" << endl;
                break;
            case 4:
                cout << "Reportes basicos" << endl;
                ReportesBasicos();
                break;
            case 0:
                cout << "Saliendo..." << endl;
                break;
            default:
                cout << "Opcion no valida, intente de nuevo." << endl;
                system("pause");
        }

    }while (op != 0);
}

void ContadoresMenu(int us){
    int op;
    do{
        system("cls"); // Limpia la pantalla para mostrar el menú principal
        cout << "1. Plan de cuentas" << endl;
        cout << "2. Registro de Asientos Contables" << endl;
        cout << "3. Reportes basicos" << endl;
        cout << "0. Salir" << endl;
        cout << "Ingrese una opcion: ";
        op = Leer(); // Lee la opción ingresada por el usuario
       
        switch (op) {
            
            case 1:
                cout << "Plan de cuentas" << endl;
                break;
            case 2:
                cout << "Registro de Asientos Contables" << endl;
                break;
            case 3:
                cout << "Reportes basicos" << endl;
                ReportesBasicos();
                break;
            case 0:
                cout << "Saliendo..." << endl;
                break;
            default:
                cout << "Opcion no valida, intente de nuevo." << endl;
                system("pause");
        }

    }while (op != 0);
}



void AdministrarUsuarios() {
    cout << "> > Administrar Usuarios < <" << endl;
    

}

void ReportesBasicos() {
    int op;
    cout << "> > Reportes basicos < <" << endl;

    do{
        system("cls"); // Limpia la pantalla para mostrar las opciones de reportes
        cout << "1 Libro diario" << endl;
        cout << "2 Libro mayor" << endl;
        cout << "3 Balance de comprobacion" << endl;
        cout << "4 Estado de Situacion Financiera" << endl;
        cout << "5 Estado de resultados" << endl;
        cout << "0. Volver al menu principal" << endl;

        cout << "Ingrese una opcion: ";
        op = Leer(); // Lee la opción ingresada por el usuario
        switch (op) {
            case 1:
                cout << "Libro diario" << endl;
                break;
            case 2:
                cout << "Libro mayor" << endl;
                break;
            case 3:
                cout << "Balance de comprobacion" << endl;
                break;
            case 4:
                cout << "Estado de Situacion Financiera" << endl;
                break;
            case 5:
                cout << "Estado de resultados" << endl;
                break;
            case 0:
                cout << "Volviendo al menu principal..." << endl;
                system("pause"); // Pausa para que el usuario vea el mensaje antes de volver al menú
                return; // Salir de la función para volver al menú principal
            default:
                cout << "Opcion no valida, intente de nuevo." << endl;
                system("pause"); // Pausa para que el usuario vea el mensaje antes de volver a mostrar las opciones
        }
    }while (true);
}

int Leer() {
    int op;
    if(!(cin >> op)) {
        cin.clear(); // Limpia el estado de error del flujo
        cin.ignore(100000, '\n'); // Ignora cualquier entrada restante en el buffer
       // cout << "Entrada no valida, por favor ingrese un numero." << endl;
       // system("pause"); // Pausa para que el usuario vea el mensaje antes de volver a solicitar la entrada
        return -1; // Retorna un valor específico para indicar que la entrada no fue válida
    }
    return op;
}