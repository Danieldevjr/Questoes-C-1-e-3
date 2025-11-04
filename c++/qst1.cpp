#include <iostream>

using namespace std;

int main()
{
    
    int crescente[20], descrencente[20], v1[20], v2[20], op;
    
   
    cout << "\n\tDigite sua opcao para ordem de exibicao:";
    cout << "\n\t1 - Ordem Normal ";
    cout << "\n\t2 - Ordem Inversa ";
    cout << "\n\tOpcao: ";
    cin >> op; 
    
   
    cout << "\n\tDigite os 20 numeros inteiros do vetor:\n";
    
    for(int i = 0; i < 20; i++){
        cout << "Numero " << i + 1 << ": ";
        cin >> v1[i]; 
    }

   

    cout << "\n--- Numeros Lidos ---\n";

    if(op == 1){
        
        cout << "Exibindo na Ordem Normal:\n";
        for(int i = 0; i < 20; i++){
        
            crescente[i] = v1[i]; 
            cout << v1[i] << " ";
        }
    }
    
  
    else if(op == 2){
        
        cout << "Exibindo na Ordem Inversa:\n";
       
        for(int i = 19; i >= 0; i--){
            
            descrencente[19 - i] = v1[i]; 
            cout << v1[i] << " ";
        }
    }
    
    
    else {
        cout << "Opcao invalida. Por favor, escolha 1 ou 2.\n";
    }
    
    cout << "\n\nPrograma concluido.\n";
    
    return 0;
}