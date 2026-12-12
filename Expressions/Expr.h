#ifndef EXPR_H
#define EXPR_H
#include <string>
class Visitor; 
/* i use forward declaration above declaring the visitor class so i dont have do redaclare it in each use case and so expr.h doesnt need visitors.h 
then i create public virtual variables meaning i define a common interface for expr that can be pciked out correctly based on the needed object type
i have a destructor that will free any Expr* objects made correctly
and then i make a string to hold the value of inputted expressions and return strings
then as a private virtual variable i have evaluate the inputted visitor variable v and evaluate v as a number (double)

public: @returns inputted expression as some string value
private: @param v 
@returns number value of inputer visitor v
*/

class Expr{
    public: 
        virtual ~Expr(); 
        virtual std::string toStr() = 0; 
    private: 
        virtual double evaluate(Visitor* v) = 0.0; 
};

#endif
