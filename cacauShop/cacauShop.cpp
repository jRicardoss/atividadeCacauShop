#include <iostream>

using namespace std;
int main(){
    string nomeDoCliente;
    
    int codigoSolicitado;

    float valorProduto101 = 65.50; 
    float valorProduto203 = 45.60;
    float valorProduto404 = 58.00;

    int quantSolicitada;

    int quantProduto101 = 12;
    int quantProduto203 = 15;
    int quantProduto404 = 8;

    //Funcionalidade 1: Apresentar o cardápio de Páscoa da CacauShop para o cliente. 

    cout << "< Loja CacauShop >\n\n";
    cout << "======================== CARDÁPIO DE PASCOA ========================\n";
    cout << "Código - Nome do Produto - Valor - Qte Estoque\n";
    cout << "101 - Ovo de Colher Brigadeiro (500g)  - R$ 65.50 - Estoque: 12\n";
    cout << "203 - Caixa de Trufas Sortidas (12 un) - R$ 45.60 - Estoque: 15\n";
    cout << "404 - Caixa Crocante Meio Amargo - R$ 58.00 - Estoque: 08\n";
    cout << "====================================================================\n\n";
    cout << "Aproveite a Promoção do Dia: Na compra de mais de 3 itens, um sai de graça\n\n";
    cout << "Aqui, garantimos sempre o melhor desconto e oportunidades para você!\n\n";
    cout << "Pagando mais de R$ 199.99 nas suas compras ou comprando pelo menos 5 itens de um mesmo\n produto, você ganha um vale-desconto de R$ 10.00 na sua proxima compra.\n\n";
    
    //funcionalidade 2: Solicitar o primeiro nome do cliente.

    cout << "Digite o seu primeiro nome: ";
    cin >> nomeDoCliente;

    //Funcionalidade 3: Apresentyar uma mensagem de boas-vindas com o nome do cliente. 

    cout << nomeDoCliente <<", bem-vindo(a) ao paraiso do chocolate!\n";

    //Funcionalidae 4: Solicite ao cliente o código do produto que deseja comprar.

    cout << "Digite o código do produto que deseja comprar: ";
    cin >> codigoSolicitado;

    //Funcionalidade 5: Informe oao cliente se o código do produto informado existe na loja. Caso não exista , apresente uma mensagem de erro e encerre o programa.

    if(codigoSolicitado != 101 && codigoSolicitado != 203 && codigoSolicitado != 404){
        cout << "Código " << codigoSolicitado << " não existe. Tente novamente.";
    }else{
        
    //Funcionalidade 6: Solicite ao cliente a quantidade que deseja comprar.
    
        cout << "Digite a quantidade que deseja comprar: ";
        cin >> quantSolicitada;
    
        //Funcionalidade 7: Apresente o valor final da compra sem os descontos aplicados.
    
        cout << "\n\nDETALHAMENTO DA COMPRA:\n";
        if(codigoSolicitado == 101){
            float precoTotal = (valorProduto101 * quantSolicitada);
            cout << "Valor Total (sem desconto): R$ " << precoTotal;
        }else if(codigoSolicitado == 203){
            float precoTotal = (valorProduto203 * quantSolicitada);
            cout << "Valor Total (sem desconto): R$ " << precoTotal;
        }else if(codigoSolicitado == 404){
            float precoTotal = (valorProduto404 * quantSolicitada);
            cout << "Valor Total (sem desconto): R$ " << precoTotal;
        }
        cout << endl;
        //Funcionalidade 8: Apresente o valor do desconto e o valor total da comnpra com desconto ativado.
    
        if(quantSolicitada > 3 && codigoSolicitado == 404){
            int calculoDesconto = quantSolicitada - 1;
            float precoTotal = (valorProduto404 * calculoDesconto);
            cout << "Valor do Desconto (Promoção do Dia): R$ " << precoTotal << endl;
    
        }else if(quantSolicitada > 3 && codigoSolicitado == 203){
            int calculoDesconto = quantSolicitada - 1;
            float precoTotal = (valorProduto203 * calculoDesconto);
            cout << "Valor do Desconto (Promoção do Dia): R$ " << precoTotal << endl;
    
        }else if(quantSolicitada > 3 && codigoSolicitado == 101){
            int calculoDesconto = quantSolicitada - 1;
            float precoTotal = (valorProduto101 * calculoDesconto);
            cout << "Valor do Desconto (Promoção do Dia): R$ " << precoTotal << endl;
        }
    
        //Funcionalidade 9: Apresente uma mensagem dando oruientação ao cliente para aquisição dos chocolates comprados e agradecendo suas compras.
    
        cout << nomeDoCliente << ", você pode se dirigir ao balcão principal para pagar e retirar os " << quantSolicitada << " itens comprados. Agradecemos sua visita.";
    
        //Funcionalidade 10: Apresente Uma mensagem ao final caso o cliente tenha direito a um vale desconto.
        }
    }