/* Questao 3 - Sistema de recomendacao de livros em Prolog
   Carregar junto com a base "Grau B [Base de Dados].pl". */

nota_positiva(excelente).
nota_positiva(ótimo).
nota_positiva(bom).

/* Usuario gosta de um genero se avaliou positivamente algum livro dele */
gosta_genero(Usuario, Genero) :-
    avaliacao(Usuario, Titulo, Nota),
    nota_positiva(Nota),
    livro(Titulo, _, Genero).

/* 1) Recomendar livros com base no genero que o usuario gosta */
recomendar(Usuario, Titulo) :-
    gosta_genero(Usuario, Genero),
    livro(Titulo, _, Genero).

/* 2) Encontrar todos os livros de um determinado autor */
livros_do_autor(Autor, Titulo) :-
    livro(Titulo, Autor, _).

/* 3) Usuarios que gostam do mesmo genero de um determinado livro */
usuarios_mesmo_genero(Livro, Usuario) :-
    livro(Livro, _, Genero),
    gosta_genero(Usuario, Genero).

/* 4) Verificar se um autor possui livros em mais de um genero.*/
autor_multigenero(Autor) :-
    setof(G, T^livro(T, Autor, G), Generos),
    Generos = [_, _|_].

