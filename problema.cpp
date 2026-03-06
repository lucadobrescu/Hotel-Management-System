#include <iostream>
#include<string>
#include<iomanip>
#include <vector>
#include<algorithm>
using namespace std;


class Camera{
private:
int nr_camera;
string tip;
int capacitate_max;
int nr_persoane;
float pret;

public:
Camera(int nr_camera, string tip, int capacitate_max, int nr_persoane, float pret): nr_camera(nr_camera), tip(tip), capacitate_max(capacitate_max), nr_persoane(nr_persoane), pret(pret) {}
~Camera(){}
int getCamera(){return nr_camera;};
string Getip(){return tip;};
int getnrpersoane(){return nr_persoane;};
int getcapacitatemax(){return capacitate_max;};
float getpret(){return pret;}
void display(){
    cout << nr_camera << " " << tip << " " <<capacitate_max<< "" << nr_persoane << " " << pret << endl;
    
}
};


class Hotel {
private:
    vector<Camera> lista_camere;

public:
    void ruleaza() {
        int comanda;
        while (true) {
            cin >> comanda;
            
            if (comanda == -1) {
                break; 
            }

            switch (comanda) {
                case 1: { 
                    int nr_camera;
                    string tip;
                    int nr_persoane;
                    float pret;
                    int capacitate = 0;

                    cin>>nr_camera>>tip>>nr_persoane>>pret>>capacitate;
                    if(tip =="single") capacitate = 1;
                    if(tip=="twin") capacitate = 2;
                    if(tip=="triple") capacitate =3;
                  
                    Camera cameraNoua(nr_camera, tip ,nr_persoane,pret,capacitate);
                    lista_camere.push_back(cameraNoua);
                    break;
                } 
            
                case 2: {
                    for(int i=0; i<lista_camere.size();i++){
                        lista_camere[i].display();
                    }
                    
                    break;
                }

                case 3: {
                    int total_camere=lista_camere.size();
                    int camere_ocupate=0;
                    if(total_camere == 0){
                        cout << fixed << setprecision(2) << 0.00 << endl;
                    break;;
                    }
                    for(int i=0; i< total_camere;i++){
                       if (lista_camere[i].getnrpersoane() > 0)
                       camere_ocupate++;
                    }
                    float grad = ((float)camere_ocupate / total_camere) * 100;
                    cout << fixed << setprecision(2) << grad << endl;
                    break;
                }

                case 4: {
                  int nr_persoane_ramase=0;

                 for(int i=0;i<lista_camere.size(); i++){
                    if(lista_camere[i].getnrpersoane()>0){
                        nr_persoane_ramase += lista_camere[i].getcapacitatemax() -lista_camere[i].getnrpersoane();
                    }
                 }   
                    cout<< nr_persoane_ramase;
                    break;
                }

                case 5:
                {
                    sort(lista_camere.begin(), lista_camere.end(), [](Camera a, Camera b)
                         {
        
        if (a.getcapacitatemax() != b.getcapacitatemax()) {
            return a.getcapacitatemax() < b.getcapacitatemax();
        }
        
        
        return a.getpret() < b.getpret(); });

                    for (int i = 0; i < lista_camere.size(); i++)
                    {
                        lista_camere[i].display();
                    }

                    break;
                }

                default: {
                    cout << "Comanda invalida!" << endl;
                    break;
                }
            } 
        } 
    } 
}; 





int main(){
    Hotel H;
    H.ruleaza();


    return 0;   
}