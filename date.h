#ifndef DATE_H
#define DATE_H

class Date {
    public :
    Date (int jour, int mois, int annee);
    bool isDate();
    int jour();
    int mois();
    int annee();

    private :
    int jour_ ;
    int mois_ ;
    int annee_ ;
};

#endif // DATE_H