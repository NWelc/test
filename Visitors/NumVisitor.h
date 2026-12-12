#ifndef NUMVISITOR_H
#define NUMVISITOR_H

/* this class yeilds a double for each of the classes that visitor 'visits' ( the maths classes)
they have a yep nect to hen becuase  needed to keep track of weather i had added .h and .cpp files for each 
public: @params: 
return: every single return value for each of these fucntions is a doubel beucase 
*/

class NumVisitor {
    public : 
        double visit(Expr* e) override; // yep
        double visit(AddExpr* e) override; //yep
        double visit(SubExpr* e) override; //yep
        double visit(MulExpr* e) override; //yep
        double visit(DivExpr* e) override; //yep //
        double visit(ModExpr* e) override; //yep 
        double visit(ConstExpr* e) override; //yep
}

#endif