#include <iostream>
#include <string>

class ContaBancaria {
private:
    std::string titular;
    float saldo;   // atributo privado: so a propria classe mexe nele

public:
    ContaBancaria(std::string titular, float saldoInicial = 0.0f) {
        this->titular = titular;
        this->saldo = saldoInicial;
    }

    void depositar(float valor) {
        saldo += valor;
        std::cout << "Deposito de R$ " << valor << " realizado.\n";
    }

    void sacar(float valor) {
        // so deixa sacar se tiver saldo suficiente
        if (valor > saldo) {
            std::cout << "Saldo insuficiente para sacar R$ " << valor
                      << " (saldo atual: R$ " << saldo << ").\n";
            return;
        }
        saldo -= valor;
        std::cout << "Saque de R$ " << valor << " realizado.\n";
    }

    void mostrarSaldo() {
        std::cout << "Saldo de " << titular << ": R$ " << saldo << "\n";
    }
};

int main() {
    ContaBancaria conta("Vinicius", 100.0f);

    conta.mostrarSaldo();

    conta.depositar(250.0f);
    conta.mostrarSaldo();

    conta.sacar(80.0f);
    conta.mostrarSaldo();

    // tentativa de saque maior que o saldo -> deve ser recusada
    conta.sacar(500.0f);
    conta.mostrarSaldo();

    return 0;
}
