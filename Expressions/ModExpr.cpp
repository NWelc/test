#include "Expressions/ModExpr.h"
#include "Visitors/Visitor.h"

ModExpr::ModExpr(Expr* left, Expr* right) : BinaryExpr(left, right){}

std::string ModExpr::toStr(){
    return getLeftExpr()->toStr() + "*" + getRightExpr()->toStr();
}

double ModExpr::eval(Visitor* v){
    return v-> visit (this); 
}