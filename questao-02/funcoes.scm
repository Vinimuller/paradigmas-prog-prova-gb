; Questao 2 - Funcoes em Scheme (dialeto Lisp)

; Teorema de Pitagoras: dado os dois catetos, retorna a hipotenusa
; h = raiz(a^2 + b^2)
(define (pitagoras a b)
  (sqrt (+ (* a a) (* b b))))

; Coeficiente angular de uma reta que passa por (x1,y1) e (x2,y2)
; m = (y2 - y1) / (x2 - x1)
(define (coeficiente-angular x1 y1 x2 y2)
  (/ (- y2 y1) (- x2 x1)))

; Juros simples: J = C * i * t
; capital = valor inicial, taxa = percentual ao periodo, tempo = numero de periodos
(define (juros-simples capital taxa tempo)
  (* capital (/ taxa 100) tempo))

; ----- exemplos de uso -----

(display "Hipotenusa (3, 4): ")
(display (pitagoras 3 4))            ; 5
(newline)

(display "Coeficiente angular (1,2)-(3,6): ")
(display (coeficiente-angular 1 2 3 6))   ; 2
(newline)

(display "Juros simples (1000, 5%, 12): ")
(display (juros-simples 1000 5 12))  ; 600
(newline)
