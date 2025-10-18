# 

#include <iostream> 
#include <map> 
#include <string> 
#include <ctime> 
#include <cstdlib>
#include <cmath> 
using namespace std;  

void pausa(){
    cout << "\nPresiona ENTER para continuar...";
    cin.ignore(1000, '\n'); //Limpia el buffer
    cin.get(); //Espera que se entre enter
} //Crea pausas entre cada suceso


class cana{
    public: 
        cana(string _nombre, float _precision_extra, int _precio){
        nombre = _nombre;
        precision_extra = _precision_extra; 
        precio = _precio;} 
        
        string getNombre() { return nombre; }
        float getPrecisionExtra() { return precision_extra; }
        int getPrecio() { return precio; }
    private:  
        string nombre;
        float precision_extra; 
        int precio; 
};
//Herencia de cañas 
class cana_basica : public cana{ 
    public:
        cana_basica():cana("Cana basica", 0,0){}  //Llama al constructor y hereda una clase con atributos predefinidos
};
 
class cana_profesional : public cana{ 
    public:
        cana_profesional():cana("Cana profesional", 0.25,150) {}
}; 

class cana_legendaria : public cana{ 
    public: 
        cana_legendaria():cana("Cana legendaria", 0.45,300){}
}; 

class user{
    public: 
    user(int _pecesAtrapados, double _precision, float _dinero):_cana(cana_basica())  //Establece la caña 
    { 
    peces_atrapados = _pecesAtrapados; 
    
    suerte = pow((double)rand() / (RAND_MAX),2); //La suerte va de cero hasta 1 la probabilidad va más hacia valores pequeños
   
    //Nota: La suerte es inherte a cada individuo  
    
    precision = _precision; 
    dinero = _dinero;}  
    int getTiros(){return tiros;}
    //Uso de polimorfismo
    virtual void lanzarcana();  
    virtual void estadisticas(); 
    virtual void ir_a_tienda();  
    virtual void vender_peces();
    
//Protected para heredar
    protected: 
    int peces_atrapados; 
    double suerte; 
    double precision; 
    float dinero;  
    cana _cana; //El jugaador tiene una caña llamada _cana la cual viene es la caña actual 
    int tiros=0;
};

void user::lanzarcana(){  
    double suerte_temporal = ((double)rand()/RAND_MAX); //Es la suerte que se tiene en cada lanzamiento 
    cout << "Suerte de tiro: " << round(suerte_temporal *100) << "%" <<endl; 
    double probabilidad = suerte*0.5 + precision + (suerte_temporal*0.5); //La probabilidad de obtener un pez   
    //Nota aqui se bajan las suertes para que dependa más de la precision
    if (probabilidad>1.0){
        probabilidad = 1; //Evita que la probabilidad sea mayor a 100 porciento 
    }
    cout << "Probabilidad de atrapar un pez: " << round(probabilidad*100) << "%" <<endl; 
    //Se calcula con la suerte inhere, la precisión y la suerte de cada tiro
    
    double tiro = ((double)rand() / RAND_MAX); //Genera un número entre el 0.0 y 1.0
    //Los números pequeños tienen más probabildiad de salir 
    tiros ++;
    if (probabilidad >= tiro){
        cout << "¡Atrapaste un pez!"<<endl; 
        peces_atrapados ++;
    } 
    if (probabilidad < tiro){
        cout<<"No pescaste ningun pez"<<endl;
    }
}   

void user::estadisticas(){
    cout << "Caña actual: " << _cana.getNombre()<<endl; 
    cout << "Suerte inherente: " << round(suerte*100)<< "%"<<endl; 
    cout << "Precisión: " << round(precision*100) <<"%" << endl; 
    cout <<"Dinero: " << dinero <<"$" << endl;   
    cout << "Peces actuales: " << peces_atrapados <<endl;
    cout << "Numero de tiros: " << tiros <<endl;
   
    
}

void user::ir_a_tienda(){
    cout << "---------------Tienda-----------"<<endl; 
    int seleccion = 6; 
    string mensaje = "ERROR: Saldo insuficiente";
    do{
    cout << "Dinero actual: " << dinero <<"$"<<endl;
    cout << "Amuleto de la buena suerte ($800)[0]"<<endl; 
    cout << "Cambiar a caña basica ($0) [1]"<<endl; 
    cout << "Cambiar a cana profesional ($150)[2]"<<endl; 
    cout << "Cambiar a cana legendaria ($300)[3]"<<endl;
    cout << "Volver  [4]"<<endl;   
    while (!(cin >> seleccion)) {//Errores de tipeo
    cout << "Entrada inválida. Por favor, ingresa un número: ";
    cin.clear();            // Limpia el estado de error de cin
    cin.ignore(1000, '\n'); // Descarta el resto de la linea
}
    switch(seleccion){
        case 0: 
            if (dinero >= 800){
                suerte += 0.1; 
                dinero -= 800; 
            cout << "Has ganado 10 porciento de suerte "<<endl<<"-800$"<<endl; 
            cout << "Dinero restante: " << dinero << endl;
            
            pausa();
            return;
            } 
            else{cout << mensaje<<endl;}  
            pausa();
        break;
     
        case 1: 
            if (dinero >= cana_basica().getPrecio()){
            _cana = cana_basica();  
            dinero += 0;
            precision = cana_basica().getPrecisionExtra(); //Suma la precisión de las cañas
            
            cout << "Has cambiado a cana basica"<<endl<<"-0$"<<endl;  
            cout << "Precision: " << (cana_basica().getPrecisionExtra())*100<<"%"<<endl;
            cout << "Dinero restante: " << dinero << endl;
            return;
            }
            //Ese () Es para crear un objeto temporal
            else{
                cout << mensaje<<endl; 
            pausa();
            }
        break; 
        
        case 2: 
            if (dinero >= cana_profesional().getPrecio()){
            _cana = cana_profesional(); 
            dinero -=cana_profesional().getPrecio();
            precision = cana_profesional().getPrecisionExtra();
            cout << "Has cambiado a cana profesional"<<endl<<"-"<<cana_profesional().getPrecio()<<"$"<<endl; 
            cout << "Precision:  " << (cana_profesional().getPrecisionExtra()) *100 << "%" <<endl;
            cout << "Dinero restante: " << dinero << endl;
            return;
            }
            else{
                cout << mensaje<<endl; 
            pausa();
            }
        break; 
        
        case 3: 
            if (dinero >= cana_legendaria().getPrecio()){
            _cana = cana_legendaria(); 
            dinero -= cana_legendaria().getPrecio();  
            precision = cana_legendaria().getPrecisionExtra();
            cout << "Has cambiado a cana legendaria"<<endl<<"-"<<cana_legendaria().getPrecio()<<"$"<<endl; 
            cout << "Precision: " << (cana_legendaria().getPrecisionExtra()) *100 << "%" <<endl;
            cout << "Dinero restante: " << dinero << endl;
            return;
            }
            else{
                cout << mensaje<<endl; 
                pausa();
            }
        break;  
        
        case 4: 
        cout << "Saliendo de la tienda..." <<endl; 
        break;
        default: 
            cout << "Entrada invalida, ingresa un número del 0 al 4"<<endl;  
            pausa();
        break;
    }
    }while(seleccion!=4); 
   
}

void user::vender_peces(){ 
    int peces_vendidos;
    cout << "Numero de peces en inventario: " << peces_atrapados<<endl; 
    cout << "Precio de un pez: 10$" <<endl; 
    cout << "Ingrese cuantos peces desearía vender: "; cin >>peces_vendidos; 
    if (peces_vendidos > peces_atrapados){
        cout << "Error: El número de peces a vender es mayor que los peces que se tienen" <<endl;
    } 
    else{ 
        int dinero_venta= peces_vendidos *10; 
        dinero +=dinero_venta;
        cout << peces_vendidos << " peces vendidos con exito." <<endl; 
        cout << "Usted ha ganado: +" << dinero_venta<<"$"<<endl;
    }
    
}

class pescador_experto : public user{
    public:
        pescador_experto(user jugador): user(jugador){ //EL constructor llama a una copia de jugador y modifica valores
        suerte += 0.2; 
        precision += 0.3;}
    
    
    
};

void opciones(){
    cout << "---------------MENU-----------"<<endl; 
    cout << "Lanzar cana[0]"<<endl; 
    cout << "Ir a la tienda[1]"<<endl; 
    cout << "Vender peces [2]"<<endl;  
    cout << "Ver estadisticas[3]" <<endl;
    cout << "Salir [4]" <<endl;
    cout << "------------------------------"<<endl;
}

int main(){ 
    //Inicializa los valores.  
    srand(time(0)); //Hace la semilla aleatoria con el tiempo
    cout << "¡Bienvenido life fishing!" <<endl; 
    cout << "Preparate para lanzar tu cana, poner a prueba tu suerte y mostrar que tanta habilidad tienes." <<endl;
    cout <<"Cada vez que lances puedes obtener un nuevo pez o no obtener nada, todo depende de tu suerte y tu cana."<<endl; 
    cout << "A medida de que ganes experiencia y dinero podrás mejorar tu equipo en la tienda y";
    cout << endl <<"algun dia convertirte en un pescador experto" <<endl;
    cout << "Te deseamos muy buena suerte y una muy buena pezca";
    pausa();
    user jugador = user(0,0.05,100);
    int opcion = 4;
    bool evolucionado = false; //Para que solo evolucione una vez
    do{
        opciones();  //Muestra las opciones
        
        
        while (!(cin >> opcion)) {
        cout << "Entrada inválida. Por favor, ingresa un número: ";
        cin.clear();            // Limpia el error de cin
        cin.ignore(1000, '\n'); // IGnora lo que se puso
}
        switch(opcion){
            case 0:  
                
                jugador.lanzarcana(); 
                pausa(); 
                    if (!evolucionado and jugador.getTiros() > 6){ 
                        cout << "Has realizado " << jugador.getTiros() << " tiros" <<endl; 
                        cout << "Has evolucionado a pezcador experto" << endl; //Evolucion pescador_experto
                        cout << "Has ganado 20% de suerte y de precision" << endl;
                        evolucionado = true;
                        jugador = pescador_experto (jugador); 
                        pausa();
                        
                    }
            break;  
            case 1:  
                jugador.ir_a_tienda();  
                pausa();
            break;
            case 2: 
                jugador.vender_peces(); 
                pausa();
            break;
            case 3: 
                jugador.estadisticas();  
                pausa();
            break; 
            case 4:
                cout << "Saliendo..."<<endl; 
            break; 
            default: 
                cout << "Entrada invalida, ingresa un número del 0 al 4"<<endl;  
                pausa();
                break;
                
            
        }
    }while(opcion!=4); 
    cout << "Gracias por jugar :)"<<endl;
 return 0;   
}
