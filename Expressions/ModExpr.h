#ifndef MODEXPR_H
#define MODEXPR_H
#include "Expressions/BinaryExpr.h"

/* public: @params: 
returns: 
*/
class MODExpr{
    public:
        MODExpr(Expr* left, Expr* right); 
        std::string toStr() override; 
        double eval (Visitor* v) override; 
}

#endif