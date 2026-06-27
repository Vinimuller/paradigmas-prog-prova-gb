# Questão 5 - Threads e variável compartilhada

Duas threads incrementam uma variável global 300.000 vezes cada (total esperado = 600.000).
O programa roda as duas versões em sequência: primeiro sem proteção e depois com `std::mutex`.

## Como compilar e executar

```
c++ -std=c++17 contador.cpp -o contador
./contador
```

## Resultado de uma execução

```
Valor esperado: 600000

Sem lock: 310658 (perdeu 289342 incrementos)
Com lock: 600000 (perdeu 0 incrementos)
```

## Comparação

Sem nenhuma proteção o resultado final fica bem abaixo dos 600.000 esperados e o número muda a cada vez que rodamos.
Isso acontece porque o`contador++` não é uma operação atômica: ele lê o valor, soma 1 e grava de volta. Como as
duas threads fazem isso ao mesmo tempo, várias vezes as duas leem o mesmo valor antes de
gravar, e um incremento acaba sobrescrevendo o outro — são os incrementos "perdidos". Já com
o lock, apenas uma thread por vez entra na seção crítica, então o ciclo ler-somar-gravar
nunca é interrompido pela outra thread e o resultado dá exatamente 600.000 em toda execução.
A proteção custa um pouco de desempenho (cada incremento precisa travar e destravar o mutex),
mas é o preço de ter um resultado correto e determinístico.
