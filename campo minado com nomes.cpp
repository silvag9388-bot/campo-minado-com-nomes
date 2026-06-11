#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    srand(time(0));

    int qtdJogadores;

    // Escolha da quantidade de jogadores
    do {
        cout << "Quantidade de jogadores (2 a 5): ";
        cin >> qtdJogadores;

        if (qtdJogadores < 2 || qtdJogadores > 5) {
            cout << "Quantidade invalida! Digite entre 2 e 5.\n";
        }

    } while (qtdJogadores < 2 || qtdJogadores > 5);

    // Vetor para armazenar os nomes dos jogadores
    string nomes[5];

    // Cadastro dos nomes
    for (int i = 0; i < qtdJogadores; i++) {
        cout << "Digite o nome do jogador " << i + 1 << ": ";
        cin >> nomes[i];
    }

    // Número oculto entre 2 e 99
    int numeroOculto = rand() % 98 + 2;

    int limiteMin = 1;
    int limiteMax = 100;

    int jogadorAtual = 0;
    int chute;
    int errosSeguidos;

    cout << "\n===== JOGO DA BOMBA =====\n";
    cout << "Quem descobrir o numero oculto PERDE!\n";

    while (true) {

        errosSeguidos = 0;

        cout << "\n-----------------------------\n";
        cout << "Vez de " << nomes[jogadorAtual] << endl;
        cout << "Digite um numero entre "
             << limiteMin << " e " << limiteMax << endl;

        while (true) {

            cout << "Seu palpite: ";
            cin >> chute;

            // Jogador encontrou o número oculto
            if (chute == numeroOculto) {
                cout << "\n*** BOOM!!! ***\n";
                cout << nomes[jogadorAtual]
                     << " encontrou o numero oculto e perdeu o jogo!\n";

                cout << "O numero oculto era: "
                     << numeroOculto << endl;

                return 0;
            }

            // Verifica se o chute está fora do intervalo
            if (chute <= limiteMin || chute >= limiteMax) {

                errosSeguidos++;

                if (errosSeguidos == 1) {
                    cout << "Erro 1: Palpite invalido. Verifique o intervalo.\n";
                }
                else if (errosSeguidos == 2) {
                    cout << "Erro 2: Palpite continua invalido. Preste atencao no intervalo.\n";
                }
                else {
                    cout << "Erro 3: Sem condicao. "
                         << nomes[jogadorAtual]
                         << " voce perdeu!\n";

                    return 0;
                }

                continue;
            }

            // Atualiza os limites do jogo
            if (chute < numeroOculto) {
                limiteMin = chute;
                cout << "O numero oculto eh MAIOR que "
                     << chute << endl;
            }
            else {
                limiteMax = chute;
                cout << "O numero oculto eh MENOR que "
                     << chute << endl;
            }

            break;
        }

        // Passa para o próximo jogador
        jogadorAtual++;

        if (jogadorAtual == qtdJogadores) {
            jogadorAtual = 0;
        }
    }

    return 0;
}