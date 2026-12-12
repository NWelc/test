#ifndef SUBEXPR_H
#define SUBEXPR_H
#include "Expressions/BinaryExpr.h"

/* public: @params: 
returns: 
*/
class SubExpr{
    public:
        SubExpr(Expr* left, Expr* right); 
        std::string toStr() override; 
        double eval (Visitor* v) override; 
}

#endif