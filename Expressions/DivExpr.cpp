#include "Expressions/DivExpr.h"
#include "Visitors/Visitor.h"

DivExpr::DivExpr(Expr* left, Expr* right) : BinaryExpr(left, right){}

std::string DivExpr::toStr(){
    return getLeftExpr()->toStr() + "/" + getRightExpr()->toStr();
}

double DivExpr::eval(Visitor* v){
    return v-> visit (this); 
}