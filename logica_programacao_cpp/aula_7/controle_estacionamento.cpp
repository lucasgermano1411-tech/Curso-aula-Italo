#include <iostream>
#include <iomanip>

using namespace std;
int main(){

int opcao=-1;//declaração de variaveis
int totalveiculos=0;
int horas;
int faturamentototal=0;

cout << fixed << setprecision(2);

while(opcao!=0){// loop principal do programa

    cout<<"====== Controle de Estacionamento ======"<<endl;
    cout<<"1- Moto | R$ 6,00"<<endl;
    cout<<"2- Carro | R$ 12,00"<<endl;
    cout<<"3- Caminhonete | R$ 18,00"<<endl;
    cout<<"0- Sair"<<endl;
    cout<<"Escolha uma opção: ";
    cin >> opcao;
    if(opcao==0){ // verifica se o usuário deseja sair do programa
        cout << "\n ----------------------------------------" << endl;

        break;
    }
    cout<<" informe a quantidade de horas: ";
    cin >> horas;// entrada da quantidade de horas que o veículo ficou estacionado
    cout <<  "\n----------------------------------------" << endl;

    switch(opcao){ // estrutura de decisão para calcular o faturamento com base na opção escolhida
        case 1:
            faturamentototal += horas * 6;//calcula o faturamento
            totalveiculos++;// incrementa o contador de veículos atendidos
            break;
        case 2:
            faturamentototal += horas * 12;
            totalveiculos++;
            break;
        case 3:
            faturamentototal += horas * 18;
            totalveiculos++;
            break;
        case 0:
            cout << "Saindo do programa..." << endl;
            break;
        default:
            cout << "Opção inválida!" << endl;
            break;
    }

}
    cout << "Relatório Final do estacionamento:" << endl;
    cout << "Total de veículos atendidos: " << totalveiculos << endl;
    cout << "Faturamento total: R$ " << faturamentototal << endl;//exibição do relatório final com o total de veículos atendidos e o faturamento total

    cin.ignore(); // ignora o encerramento automatico
    cin.get(); // Aguarda o usuário pressionar Enter antes de encerrar o programa
    return 0;
}