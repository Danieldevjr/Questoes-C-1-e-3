```cpp
#include <iostream>

int main() {
    const int TAMANHO_VETOR = 15;
    int numeros[TAMANHO_VETOR];
    int escolha;

    std::cout << "Digite " << TAMANHO_VETOR << " números inteiros:\n";
    for (int i = 0; i < TAMANHO_VETOR; ++i) {
        std::cout << "Posição [" << i << "]: ";
        std::cin >> numeros[i];
    }

    std::cout << "\nQual grupo deseja ver?\n";
    std::cout << "1 - Índices PARES\n";
    std::cout << "2 - Índices ÍMPARES\n";
    std::cout << "Escolha (1 ou 2): ";
    std::cin >> escolha;

    std::cout << "\nElementos Solicitados:\n";

    if (escolha == 1) {
        for (int i = 0; i < TAMANHO_VETOR; i += 2) {
            std::cout << "Índice [" << i << "] = " << numeros[i] << std::endl;
        }
    } else if (escolha == 2) {
        for (int i = 1; i < TAMANHO_VETOR; i += 2) {
            std::cout << "Índice [" << i << "] = " << numeros[i] << std::endl;
        }
    } else {
        std::cout << "Escolha inválida.\n";
    }

    return 0;
}
```
