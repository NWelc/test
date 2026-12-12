#include "Expressions/MulExpr.h"
#include "Visitors/Visitor.h"

MulExpr::MulExpr(Expr* left, Expr* right) : BinaryExpr(left, right){}

std::string MulExpr::toStr(){
    return getLeftExpr()->toStr() + "*" + getRightExpr()->toStr();
}

double MulExpr::eval(Visitor* v){
    return v-> visit (this); 
}