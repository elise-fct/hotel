#include "date.h"

Date::Date (int jour, int mois, int annee){
    jour_ = jour;
    mois_ = mois;
    annee_ = annee;
}

bool Date::isDate(){
    if (jour_ < 1 || jour_ > 31) return false;
    if (mois_ < 1 || mois_ > 12) return false;
    if (mois_ == 2 || mois_ == 4 || mois_ == 6 || mois_ == 9 || mois_ == 11 && jour_ > 30) return false;
    if (mois_ == 2 && jour_ > 28){
        if (annee_%4 != 0) return false;
        else if (annee_ % 4 == 0);
    }
return true;
}

int Date::annee(){
    return annee_ ;
}

int Date::mois(){
    return mois_ ;
}

int Date::jour(){
    return jour_ ;
}
