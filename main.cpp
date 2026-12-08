#include <iostream>
#include "date.h"

int main() {
    int p=0 ;
    Date d1(28, 12, 2030) ;
    std::cout << "d1 : " << d1.jour() << "/" << d1.mois() << "/" << d1.annee() << std::endl ;
    return 0;
}