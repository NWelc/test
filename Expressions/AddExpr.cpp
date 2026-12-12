#include "Expressions/AddExpr.h"
#include "Visitors/Visitor.h"

AddExpr::AddExpr(Expr* left, Expr* right) : BinaryExpr(left, right){}

std::string AddExpr::toStr(){
    return getLeftExpr()->toStr() + "+" + getRightExpr()->toStr();
}

double AddExpr::eval(Visitor* v){
    return v-> visit (this); 
}