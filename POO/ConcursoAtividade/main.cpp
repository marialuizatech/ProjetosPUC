#include <iostream>
#include <string>

using namespace std;

const int _MAX = 100;

class Candidato {
    private:
        string nome;
        double nota;

    public:
        Candidato(string n, double nt) {
            nome = n;
            nota = nt;
        }
        string getNome() {
            return nome;
        }
        double getNota() {
            return nota;
        }
        void setNome(string n) {
            nome = n;
        }
        void setNota(double nt) {
            nota = nt;
        }
};

int lerNumero() {
    int linha;
    int num;
    do {
        cin >> linha;
        cin >> num;
    } while (num > _MAX);
    return num;
}

Candidato* LerCandidato() {
    int linha;
    string n;
    double nt;
    cin >> linha;
    cin >> n;
    cin >> nt;
    Candidato* novo = new Candidato(n, nt);
    return novo;
}

double calcularMedia(Candidato* vet[], int num) {
    double soma = 0;
    for (int i = 0; i < num; i++) {
        soma = soma + vet[i]->getNota();
    }
    return soma / num;
}

void listarAcima(Candidato* vet[], int num, double media) {
    int linha = 1;
    for (int i = 0; i < num; i++) {
        if (vet[i]->getNota() > media) {
            cout << linha << " " << vet[i]->getNome() << " " << vet[i]->getNota() << endl;
            linha++;
        }
    }
    cout << linha << endl;
}

int main() {
    Candidato* vet[_MAX];

    int num = lerNumero();

    for (int i = 0; i < num; i++) {
        vet[i] = LerCandidato();
    }

    double media = calcularMedia(vet, num);
    listarAcima(vet, num, media);

    return 0;
}
