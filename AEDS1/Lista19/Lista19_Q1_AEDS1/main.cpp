#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));
    string atividades [] = {"Brincar", "Jogar", "Dancar", "Trabalhar", "Estudar", "Cantar"};
    int dado = rand() % 6 + 1;
    cout << "Lance o dado!"<< endl;
    cout << "O numero escolhido foi: " << dado << endl << "E a atividade sorteada eh: "<< atividades[dado - 1] << endl;
    return 0;
}
