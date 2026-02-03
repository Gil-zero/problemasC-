#include <iostream>
int main() {
    int numero = 1000;

    std::cout << numero<< "\n";
        do{
            if (numero % 2 == 0) {         
                    numero = numero /2;
                } else {
                    numero = numero *3 +1;
                }
            std::cout << numero << "\n";

        }while (numero != 1);
return 0;
}

