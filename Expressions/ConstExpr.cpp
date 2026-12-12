#include "Expressions/ConstExpr.h"
#include "Visitors/Visitor.h"
#include <sstream> 

/*
*/
ConstExpr::ConstExpr(double value){
    m_value{value}; 
}

/*
*/
double ConstExpr::getValue(){
    return m_value; 
}

/*
*/
std::string ConstExpr::toStr(double value){
    return std::toStr(value); 
}

/*
*/
double ConstExpr::eval(Visitor v){
    return v -> visit(this)
}