
#include <iostream>  
#include <string> 
#include <algorithm>//Para el ejercicio 4
using namespace std;

void borrar_pantalla(){ 
    system("clear"); //Borra la pantalla 
   cout<<endl<<endl<<endl<<endl<<endl<<endl<<endl<<endl;//Si no funciona da 8 espacios 
}
    

void ejercicio1();
int ejercicio4(); 
void introducir_cadena();
string nuevacad(string cadena); //Para ejercicio 4

void ejercicio7(); 
string convertido_binario(int numero);
string swaper(string numero_binario);
bool determinante(string binario); //Para ejercicio 7

int main() 
{   int seleccion = 0;
    cout << "¡Bienvenido a las soluciones del taller 2!" << endl; 
    cout << "Por Kareem Barbosa, Juan Carlos y Arturo Molina" << endl; 
 do{  
    try{
    
    cout <<"Por favor dijita el ejercicio que deseas solucionar" << endl; 
    cout << "Ejercicio 1[1], Ejercicio 4[2], Ejercicio 7[3]: "; cin >> seleccion; 
    if (cin.fail()) {
    throw runtime_error("EL valor ingresado no es entero, por favor ingrese un entero"); 
    }
    if (seleccion >= 1 && seleccion <= 3){ 
        switch(seleccion){ 
            case 1: 
            ejercicio1();
            break; 
            case 2: 
            ejercicio4();  
            break; 
            case 3: 
            ejercicio7(); 
        } 
    } 
    else{ 
        cout<<"Valor equivocado, ingrese un número del 0 al 3";
    }
    
    }
    catch(const runtime_error & e) {
        cout << "ERROR: " << e.what(); cin.clear(); cin.ignore(1000, '\n');
     
    }
 }while(seleccion < 1 || seleccion >3);
    
    
return 0;
} 


void ejercicio1(){  
    int entero;  //Establece variable entero
    int contador=0; //Esta es la variable que va a llevar cuenta de la suma
   do{ 
    try{ 
   cout<< "Por favor ingrese un entero positivo para sumar sus dígitos: "; cin>> entero;
   if (cin.fail()){ //Previene fallos
       throw runtime_error("EL valor ingresado no es entero, por favor ingrese un entero");
   }//Maneja errores si el número no es entero
    }  
    catch(const runtime_error &e){
        cout << "ERROR: " << e.what()<<endl; cin.clear(); cin.ignore(1000, '\n');  
        //Borra la basura de entero asignandole un nuevo valor
        continue;
    } //Si capta un error, limpia el estado de error del cin, descarta hasta 1000 caracteres de 
    //la entrada o hasta encontrar un salto de linea y luego reinicia el bucle
   if (entero < 0){ 
    cout << "Error, el valor ingresado es 0 o menor, por favor ingrese un valor mayor a cero" <<endl; 
   }//Si el valor es menor a cero se repite todo el bucle pues no pasa ninguna acción   
   
   else {  
    while(entero > 0){  
    /*Como el entero es mayor a cero empieza un bucle 
    que se detiene cuando este sea igual a cero */ 
    contador += entero %10;  //Se le suma al contador el residuo del entero entre 10
    entero /= 10; //Se elimina el último dígito del entero 
    }//Se repite el bucle hasta que el entero sea igual a cero
    cout << "La suma de los enteros es: " << contador <<endl; break;
    }   
   
       
       
   }while(true); //Hace que se repita hasta que el entero sea mayor o igual a cero
    
} 


int ejercicio4(){  
    try{
    introducir_cadena();} 
     catch(runtime_error & e){
        cout << "ERROR: " << e.what(); //Si recibe errores que suspenda el programa
        return 1;
     }
    return 0;
} 
void introducir_cadena(){
    string nueva_cadena;  
    string cadena; //Cadena original  
    string cadena_mas_larga = "";
    int longitud_nueva_cadena;  
    
    cout << "Digite una cadena de números sin espacios: "; 
    cin >> cadena; //Hace el input   
     for (char c : cadena) {
        if (!isdigit(c)) { //Si no hay dígitos en un caracter de la cadena lanzar un error
            throw runtime_error("La cadena contiene caracteres no numéricos."); 
        
        } 
        if (c== ' '){
            throw runtime_error("La cadena contiene espacios"); //Evita espacios en la cadena
        } 
     }
  
    
    while(cadena.length() >0){  //Hace un bucle siempre que la cadena tenga elementos
    nueva_cadena= nuevacad(cadena); //Crea una subcadena compuesta solo por pares o impares   
    longitud_nueva_cadena = nueva_cadena.length(); //Crea una variable para la longitud de la nueva cadena
    cadena = cadena.erase(0, longitud_nueva_cadena); /*Elimina de la cadena original los primeros n caracteres. 
    donde n corresponde a la longitud de la nueva cadena. Así se elimina la nueva cadena de la cadena original*/
    
    if (longitud_nueva_cadena > cadena_mas_larga.length()){ 
    cadena_mas_larga = nueva_cadena; /*Inicialmente la nueva cadena será la más larga y será guardada en 
    una variable. Cada vez que una nueva cadena supere a esa cadena más larga, pues esa será la nueva cadena 
    más larga. Cuando no haya cadena más larga que la nueva pues la cadena original ya no tiene caracteres, 
    se cierra el bucle*/
    } 
    
    } 
    cout << "La cadena más larga es "<< cadena_mas_larga; 
}

string nuevacad(string cadena){  
    
    //DEF VARIABLES. Nota: EL -'0' Se usa para convertir el char a número temporalmente
    string nueva_cadena; 
    if ((cadena[0]-'0') % 2 == 0) { /* Si el inicio de la cadena empieza par, busca 
    los valores que siguen par y cuando encuentra uno impar termina y guarda la cadena*/
        for(char i:cadena){ //Para cada caracter en la cadena  
            
            if ((i-'0')%2==0){
            nueva_cadena += i; 
            }else { 
                break;
            }
            }   
        } 
    else { 
        for(char i:cadena){  //Hace lo mismo pero con los impares
            if ((i-'0') % 2 != 0) {
            nueva_cadena +=i; }
            else{
             break;}   
             }
            
    }
        
    return nueva_cadena;}
    

void ejercicio7() {
    cout << "Bienvenido a este software para convertir un entero positivo a un binario múltiplo de 4 bits" << endl;

    int numero;
    while (true) {
        try {
            cout << "Ingrese un número entero positivo: ";
            cin >> numero;
            if (cin.fail() || numero < 0) { //Si el número es negativo o no es entero lanza un error
                throw runtime_error("Error: El número debe ser entero y positivo");
            }
        }
        catch (const runtime_error& e) {
            cout << e.what() << endl;
            cin.clear();
            cin.ignore(1000, '\n'); //Reinicia el bucle hasta que el número sea válido
            continue;
        }
        break;
    }

    string binario = convertido_binario(numero);
    cout << binario << endl;

    bool valor_determinante = determinante(binario);
    cout << valor_determinante << endl; //Imprime el valor booleano (1 o 0)
}

string convertido_binario(int numero) {
    string numero_binario = ""; // El metodo que se usa para transformar el entero a binario es el siguiente:
    /* 1. Saca el residuo del número dividido entre 2. 
       2. Si el residuo es cero añade cero a una variable que guarda el valor en binario y si es uno o mayor,
          guarda 1 
       3. Divide el número enteramente por 2 
       4. Repite el proceso hasta formar un número en binario 
       5. Se voltea el número buscando también que quede en múltiplos de 4 bits */

    while (numero >= 1) { // Repite el bucle hasta que el número se vuelva 1
        int resultado = numero % 2;
        if (resultado == 0) { // Si el residuo es cero añade cero al número binario
            numero_binario += "0";
            numero = numero / 2; // Divide el número enteramente por 2
        }
        else if (resultado > 0) {
            numero_binario += "1"; // Si el residuo es 1 o superior añade un 1
            numero = numero / 2;   // Divide el número enteramente por 2
        }
    }
    numero_binario = swaper(numero_binario);
    return numero_binario;
}

string swaper(string numero_binario) {
    string swapped_string = "";
    if (!(numero_binario.length() % 4 == 0)) {
        // Agrega ceros hasta que el codigo retornado en binario sea múltiplo de 4
        while (!((numero_binario.length() + swapped_string.length()) % 4 == 0)) {
            swapped_string += '0';
        }
    }

    for (int i = numero_binario.length(); i > 0; i--) {
        swapped_string += numero_binario[i - 1]; 
        // Empieza desde un iterador menor para manejar adecuadamente la longitud del string
    }

    return swapped_string;
}

bool determinante(string binario) {
    int contador_unos = 0; //Inicializa un contador de los unos en el número binario
    for (char i : binario) { //Para cada número en el binario
        if ((i - '0') % 2 > 0) { //Si es uno pues aumenta el contador
            contador_unos++;
        }
    }
    if (contador_unos % 2 == 0) {
        cout << "El número es malvado" << endl; //Si la cantidad de unos del número es par, entonces es malvado
        return true; //Devuelve True
    }
    else {
        cout << "El número es odioso" << endl; //Si es impar, es odioso y devuelve impar
        return false;
    }
}
