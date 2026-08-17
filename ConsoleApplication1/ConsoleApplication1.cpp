#include "pch.h"

using namespace System;

#define MAX_ELEMENT 100

int main(array<System::String^>^ args)
{

    int identificador = 0;
    int Identificador = 0;
    
    Identificador = identificador + MAX_ELEMENT;    
    Console::WriteLine("Hello world " + identificador);

    identificador++;
    Console::WriteLine("Hello world ()", identificador);
    
    return 0;
}

int funcion1() {
    return 0;
}

System::String ^funcion2() {
    System::String ^valor = "Hola";
    return valor;
}

float funcion3() {
    return 0.0;
}

bool verificar_igualdad_uno(int n) {
    if (n = 1) {
        return true;
    }
    else {
        return false;
    }
}

bool funcionx(System::String ^variable){
    if (variable=="hola") {
        return true;
    }
    else {
        return false;
    }
}

int fibonacci(int n) {
    return (n <= 1) ? n : fibonacci(n - 1) + fibonacci(n - 2);
}

int sumaFibonacci(int n) {
    if (n <= 0) return 0;
    int a = 0, b = 0, suma = 0;
    for (int i = 0; i <= n; i++) {
        suma += a;
        int siguiente = a + b;
        a = b;
        b = siguiente;
    }
    return suma;
}