#include "Expressions/BinaryExpr.h"

/*1.1 = Construct a binary expression that can hold left and right expressions.

*/
BinaryExpr::BinaryExpr ( Expr * left , Expr * right ){
    m_left{left}; 
    m_right{right}; 
}

/* this isnt asked for but i included it becuase last time i got docked - and also to prevent memory leaks i guess 
*/
BinaryExpr::~BinaryExpr (){
    delete m_left; 
    delete m_right;
}

/*2.1 = Return the left expression of this binary expression
*/
Expr * BinaryExpr::getLeftExpr (){
    return m_left; 
}

/*3.1 = Set the left expression of this binary expression.
*/
void BinaryExpr::setLeftExpr ( Expr * left ){
    if(left != m_left){
        delete m_left; 
        m_left = left; 
    }
}

/*4.1 = Return the right expression of this binary expression
*/
Expr * BinaryExpr::getRightExpr (){
    return m_right; 
}

/*5.1 = Set the right expression of this binary expression
*/
void BinaryExpr::setRightExpr ( Expr * right ){
    if(right != m_right){
        delete m_right; 
        m_right = right; 
    }    
}