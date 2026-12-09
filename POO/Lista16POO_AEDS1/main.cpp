#include <iostream>

using namespace std;


class Triangulo{
    private:
        double A;
        double B;
        double C;

    public:
        void setA(double x){
            A = x;
        }
        void setB(double y){
            B = y;
        }
        void setC(double z){
            C = z;
        }
        void setLado(double x, double y, double z){
            A = x;
            B = y;
            C = z;
        }
        double getA(){
            return A;
        }
        double getB(){
            return B;
        }
        double getC(){
            return C;
        }
        double getPerimetro(){
            return A + B + C;
        }
        bool getEhValido (){
                return A + B > C && B + C > A && A + C > B;
        }
        bool getEhEquilatero (){
                return A == B && B == C;
        }
        bool getEhIsoceles(){
                return (A == B && A != C) || (A == C && A != B) || (B == C && B != A);
        }
        bool getEhEscaleno(){
                return A != B && B != C && A != C;
        }
};

int main()
{
    Triangulo vetor[3];
    for(int i = 0; i < 3; i++){
        cout << "\nDigite os lados do triangulo: ";
        double x, y, z;
        cin >> x >> y >> z;
        vetor[i].setLado(x, y,z); //Pega os valores digitados pelo usuario e atribui no set
        if(vetor[i].getEhValido() == false){
              do{
        cout << "\nDigite lados do triangulo validos: ";
        cin >> x >> y >> z;

    } while(vetor[i].getEhValido() == true);
        }

    }
    for (int i = 0; i < 3; i++){
        cout << "\nTriangulo:\n " << i << "\nLados:\n " << vetor[i].getA()  << vetor[i].getB()  << vetor[i].getC() << "\nPerimetro:\n " << vetor[i].getPerimetro();
    }
    for (int i = 0; i < 3; i++){
    if(vetor[i].getEhEquilatero()== true){
        cout << "\n Eh equilatero: " << i << "\nLados:\n" << vetor[i].getA() << vetor[i].getB() << vetor[i].getC();
    }
    }
    return 0;
}
