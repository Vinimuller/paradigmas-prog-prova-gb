# Questão 4 - Classe ContaBancaria (POO)

Classe `ContaBancaria` com `titular` (string) e `saldo` (float, **privado**).

Métodos:
- `depositar(valor)` — adiciona ao saldo.
- `sacar(valor)` — só subtrai se houver saldo suficiente; senão exibe mensagem de erro.
- `mostrarSaldo()` — imprime o saldo atual.

O `saldo` é um atributo privado, então só é alterado pelos métodos da própria classe,
e o saque é bloqueado quando o valor pedido é maior que o saldo disponível.

## Como compilar e executar

```
c++ -std=c++17 conta_bancaria.cpp -o conta
./conta
```
