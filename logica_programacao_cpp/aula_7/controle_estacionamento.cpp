#include <iostream>
#include <iomanip>

using namespace std;
int main(){

int opcao=-1;//declaração de variaveis
int totalveiculos=0;
int horas;
float faturamentototal=0.0;
float ticket=0.0;

cout << fixed << setprecision(2);

while(opcao!=0){// loop principal do programa

    cout<<"====== Controle de Estacionamento ======"<<endl;
    cout<<"1- Moto | R$ 6,00"<<endl;
    cout<<"2- Carro | R$ 12,00"<<endl;
    cout<<"3- Caminhonete | R$ 18,00"<<endl;
    cout<<"0- Sair"<<endl;
    cout<<"Escolha uma opcao: ";
    cin >> opcao;
    if(opcao==0){ // verifica se o usuário deseja sair do programa
        cout << "\n ----------------------------------------" << endl;

        break;
    }
    cout<<" informe a quantidade de horas: ";
    cin >> horas;// entrada da quantidade de horas que o veículo ficou estacionado
    if(horas<=0){//verifica se a quantidade de horas é negativa
        cout << "Quantidade de horas invalida!" << endl;
        continue; // retorna ao início do loop principal
    }
    cout <<  "\n----------------------------------------" << endl;

    switch(opcao){ // estrutura de decisão para calcular o faturamento com base na opção escolhida
        case 1:
            ticket += horas * 6;//calcula o faturamento
            totalveiculos++;// incrementa o contador de veículos atendidos
            if(horas>=5){
        cout << "Voce ganhou desconto!" << endl;
        faturamentototal += ticket *0.85;
    cout<< "Faturamento com desconto: R$ " << ticket *0.85 << endl;
cout<< "----------------------------------------" << endl;  }else{
        faturamentototal += ticket;
    cout<< "Faturamento: R$ " << faturamentototal << endl;
cout<< "----------------------------------------" << endl;
    }
            break;
        case 2:
            ticket += horas * 12;
            totalveiculos++;
            if(horas>=5){
        cout << "Voce ganhou desconto!" << endl;
        faturamentototal += ticket *0.85;
        cout<< "Faturamento com desconto: R$ " << ticket *0.85 << endl;
cout<< "----------------------------------------" << endl;}else{
        faturamentototal += ticket;
    cout<< "Faturamento: R$ " << faturamentototal << endl;
cout<< "----------------------------------------" << endl;
}
            break;
        case 3:
            ticket  += horas * 18;
            totalveiculos++;
            if(horas>=5){
        cout << "Voce ganhou desconto!" << endl;
        faturamentototal += ticket *0.85;
        cout<< "Faturamento com desconto: R$ " << ticket *0.85 << endl;
cout<< "----------------------------------------" << endl;}else{
        faturamentototal += ticket;
    cout<< "Faturamento: R$ " << faturamentototal << endl;
cout<< "----------------------------------------" << endl;
    }
            break;
        case 0:
            cout << "Saindo do programa..." << endl;
            break;
        default:
            cout << "Opção invalida!" << endl;
            break;
    }

}

    cout << "Relatorio Final do estacionamento:" << endl;
    cout << "Total de veiculos atendidos: " << totalveiculos << endl;
    cout << "Faturamento total: R$ " << faturamentototal << endl;//exibição do relatório final com o total de veículos atendidos e o faturamento total

    cin.ignore(); // ignora o encerramento automatico
    cin.get(); // Aguarda o usuário pressionar Enter antes de encerrar o programa
    return 0;
}