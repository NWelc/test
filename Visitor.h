#ifndef VISITOR_H
#define VISITOR_H
#include <string>

class Expr;
class AddExpr;
class SubExpr;
class MulExpr;
class DivExpr;
class ModExpr;
class ConstExpr;

/* use forward declaration on all the classes within the tree in the document from classes binaryExpr and expr
the same fucntions that i call above i add as public functions within visitor each of them returns a maths operation within the name
such as: adding, subtracting, multiplying, dividing, modulus and constant 
this h file is the implementation of these expressions and therefore doesnt need a matching .cpp file (?)

public @params: for every function the input is 'e'
@return: for every function the output is the value of e

*/

class Visitor{
    public: 
        virtual ~Visitor(){}
        virtual double visit(Expr* e) = 0; 
        virtual double visit(AddExpr* e) = 0; 
        virtual double visit(SubExpr* e) = 0; 
        virtual double visit(MulExpr* e) = 0; 
        virtual double visit(DivExpr* e) = 0; 
        virtual double visit(ModExpr* e) = 0; 
        virtual double visit(ConstExpr* e) = 0; 
};

#endif
