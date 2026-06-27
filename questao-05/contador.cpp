#include <iostream>
#include <thread>
#include <mutex>

const long INCREMENTOS = 300000;

// variavel global compartilhada pelas duas threads
long contador = 0;
std::mutex trava;

// versao sem nenhuma protecao: as duas threads mexem no contador ao mesmo tempo
void incrementaSemLock() {
    for (long i = 0; i < INCREMENTOS; i++) {
        contador++;
    }
}

// versao protegida: o lock garante que so uma thread incrementa por vez
void incrementaComLock() {
    for (long i = 0; i < INCREMENTOS; i++) {
        trava.lock();
        contador++;
        trava.unlock();
    }
}

int main() {
    long esperado = 2 * INCREMENTOS;

    // ---------- execucao SEM protecao ----------
    contador = 0;
    std::thread t1(incrementaSemLock);
    std::thread t2(incrementaSemLock);
    t1.join();
    t2.join();

    long resultadoSemLock = contador;

    // ---------- execucao COM protecao ----------
    contador = 0;
    std::thread t3(incrementaComLock);
    std::thread t4(incrementaComLock);
    t3.join();
    t4.join();

    long resultadoComLock = contador;

    // ---------- resultados ----------
    std::cout << "Valor esperado: " << esperado << "\n\n";

    std::cout << "Sem lock: " << resultadoSemLock
              << " (perdeu " << esperado - resultadoSemLock << " incrementos)\n";

    std::cout << "Com lock: " << resultadoComLock
              << " (perdeu " << esperado - resultadoComLock << " incrementos)\n";

    return 0;
}
