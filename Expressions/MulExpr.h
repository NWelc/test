#ifndef MULEXPR_H
#define MULEXPR_H
#include "Expressions/BinaryExpr.h"

/* public: @params: 
returns: 
*/
class MulExpr{
    public:
        MulExpr(Expr* left, Expr* right); 
        std::string toStr() override; 
        double eval (Visitor* v) override; 
}

#endif