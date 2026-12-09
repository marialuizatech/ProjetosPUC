#include <iostream>

using namespace std;

int main()
{

    string dias_semana [] = {"Domingo", "Segunda", "Terca", "Quarta", "Quinta", "Sexta", "Sabado"};
    cout << "Dias da semana: "<<endl;
    for (string dia : dias_semana){

        cout<<dia<<endl;
    }
    return 0;
}
