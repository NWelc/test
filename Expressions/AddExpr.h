#ifndef ADDEXPR_H
#define ADDEXPR_H
#include "Expressions/BinaryExpr.h"

/* public: @params: 
returns: 
*/
class AddExpr{
    public:
        AddExpr(Expr* left, Expr* right); 
        std::string toStr() override; 
        double eval (Visitor* v) override; 
}

#endif