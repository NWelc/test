#include "NumVisitor.h"
#include "Expressions/Expr.h"
#include "Expressions/BinaryExpr.h"
#include "Expressions/AddExpr.h"
#include "Expressions/SubExpr.h"
#include "Expressions/MulExpr.h"
#include "Expressions/DivExpr.h"
#include "Expressions/ModExpr.h"
#include "Expressions/ConstExpr.h"

/*

*/
double NumVisitor :: visit(Expr* e){
    return e-> eval(this); 
} 

/*

*/
double NumVisitor :: visit(AddExpr* e){
    return e->getLeftExpr()->eval(this) + e->getRightExpr()->eval(this); 
} 

/*

*/
double NumVisitor :: visit(SubExpr* e){
    return e->getLeftExpr()->eval(this) - e->getRightExpr()->eval(this); 
} 

/*

*/
double NumVisitor :: visit(MulExpr* e){
    return e->getLeftExpr()->eval(this) * e->getRightExpr()->eval(this); 
} 

/*

*/
double NumVisitor :: visit(DivExpr* e){
    return e->getLeftExpr()->eval(this) / e->getRightExpr()->eval(this); 
} 

/*

*/
double NumVisitor :: visit(ModExpr* e){
    return e->getLeftExpr()->eval(this) % e->getRightExpr()->eval(this); 
} 

/*

*/
double NumVisitor :: visit(ConstExpr* e) {
    return e->getValue();        
}