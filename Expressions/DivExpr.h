#ifndef DIVEXPR_H
#define DIVEXPR_H
#include "Expressions/BinaryExpr.h"

/* public: @params: 
returns: 
*/
class DivExpr{
    public:
        DivExpr(Expr* left, Expr* right); 
        std::string toStr() override; 
        double eval (Visitor* v) override; 
}

#endif