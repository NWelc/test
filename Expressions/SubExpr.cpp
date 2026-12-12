#include "Expressions/SubExpr.h"
#include "Visitors/Visitor.h"

SubExpr::SubExpr(Expr* left, Expr* right) : BinaryExpr(left, right){}

std::string SubExpr::toStr(){
    return getLeftExpr()->toStr() + "-" + getRightExpr()->toStr();
}

double SubExpr::eval(Visitor* v){
    return v-> visit (this); 
}