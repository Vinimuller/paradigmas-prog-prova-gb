# Questão 2 - Funções em Scheme

Três funções no arquivo `funcoes.scm`:

- `(pitagoras a b)` — hipotenusa a partir dos catetos: `sqrt(a² + b²)`.
- `(coeficiente-angular x1 y1 x2 y2)` — inclinação da reta: `(y2 - y1) / (x2 - x1)`.
- `(juros-simples capital taxa tempo)` — `J = C · i · t` (taxa em percentual ao período).

## Como executar

Com qualquer interpretador Scheme. Exemplos:

```
chez --script funcoes.scm
```

## Saída esperada

```
Hipotenusa (3, 4): 5
Coeficiente angular (1,2)-(3,6): 2
Juros simples (1000, 5%, 12): 600
```
