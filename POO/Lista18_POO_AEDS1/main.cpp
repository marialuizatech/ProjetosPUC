#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class Transporte{
    public:
        virtual void mover() = 0;

};
class Bicicleta: public Transporte{
    public:
        void mover();
};
class Carro: public Transporte{
    public:
        void mover();
};
class Aviao: public Transporte{
    public:
        void mover();

};
void Bicicleta::mover(){
    cout<<"Pedalando...";
}
void Carro::mover(){
    cout<<"Dirigindo...";
}
void Aviao::mover(){
    cout<<"Pilotando...";
}
int main()
{
    srand(time(0));
    Transporte* transporte[3];
    for(int i = 0; i < 3; i++){
        int aleat = rand()%3;//colocar dentro do for para sortear a cada iteração
        if (aleat == 0){
        transporte[i] = new Bicicleta();
        }
        else if(aleat == 1){
        transporte[i] = new Carro();
        }
        else if(aleat == 2){
        transporte[i] = new Aviao();
        }

    }
    for (int i = 0; i < 3; i++) {
        transporte[i]->mover();
    }
    for (int i = 0; i < 3; i++) {
    delete transporte[i];
}
}
