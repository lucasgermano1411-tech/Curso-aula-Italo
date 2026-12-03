#include <iostream>
#include <iomanip>
using namespace std;
int main() {
  float faturamentoTotal = 0.0;
  int vendasDestaque = 0;
  float maiorVenda = 0.0;
    int totalLancamentos = 0;
    float tiketMedio =0.0;
    float menorVenda = 0.0;
    float valor = 0.0;

    cout << fixed << setprecision(2);

    cout << "=========================================" << endl;
    cout << "Controle de Fechamento de Caixa" << endl;
    cout << "informe o numero de vendas do dia a serem registradas: " << endl;
    cin >> totalLancamentos;        // entrada da quantidade de vendas do dia
    while (totalLancamentos <= 0) { // verifica se a quantidade de vendas é negativa
        cout << "Quantidade de vendas invalida!" << endl;
        cout << "Informe o valor das vendas do dia a serem registradas (Valor maior que 0): " << endl;
        cin >> totalLancamentos; // entrada da quantidade de vendas do dia
    }

    for (int i = 1; i<= totalLancamentos;i++){      // loop para registrar cada venda do dia
        cout << "=========================================" << endl;
        cout << "Registro de venda " << i << endl;
        cout << "=========================================" << endl;
        cout << "Informe o valor da venda " << i << ": ";
        cin >> valor; // entrada do valor da venda
        while (valor <= 0) { // verifica se o valor da venda é negativo
            cout << "Valor de venda invalido!" << endl;
            cout << "Informe o valor da venda " << i << " (Valor maior que 0): ";
            cin >> valor;
        }
        faturamentoTotal += valor; //   soma o valor da venda ao faturamento total
        if (valor < menorVenda || menorVenda == 0.0) { //   verifica se o valor da venda é menor que a menor venda registrada
            menorVenda = valor;
        }
        if (valor > 50.00) { // verifica se o valor da venda é maior que 50.00 e soma ao total de vendas acima de 50.00
            vendasDestaque ++;
        }
        if(valor>maiorVenda){ //    verifica se o valor da venda é maior que a maior venda registrada
            maiorVenda = valor;
        }
    }

    tiketMedio = faturamentoTotal / totalLancamentos;

    cout << "=========================================" << endl;
    cout << "Relatorio Final do Fechamento de Caixa:" << endl;
    cout << "Total de vendas: " << totalLancamentos << endl;
    cout << "Faturamento total: R$ " << faturamentoTotal << endl;
    cout << "Ticket medio: R$ " << tiketMedio << endl;
    cout << "Menor venda: R$ " << menorVenda << endl;
    cout << "Maior venda: R$ " << maiorVenda << endl;
    cout << "Total de vendas acima de R$ 50,00: "<< vendasDestaque<< endl;
    if(faturamentoTotal>300.00){// verifica se o faturamento total atingiu a meta diaria de R$ 300.00
        cout << "\n O faturamento Total atingiu a Meta Diaria de R$: 300.00 O status atual : "<< faturamentoTotal<<faturamentoTotal - 300.00 << " acima da meta diaria!" << endl;
    }
    cout << "=========================================" << endl;

  cin.ignore(); // ignora o encerramento automatico
    cin.get(); // Aguarda o usuário pressionar Enter antes de encerrar o programa
    return 0;
}