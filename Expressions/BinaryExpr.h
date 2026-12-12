#ifndef BINARYEXPR_H
#define BINARYEXPR_H
#include <string>
#include "Expr.h"

/*liek in expr.h i include exor.h as a means of forward declaration so i dont need to continue doing it in every possible instance
here i set up consructors, destructors getters and setters 
then as a public functions i add all the dunction from the tree within the assighnment 
meanwhile i add a delete clause in the private section to delete any intended or unintended copies

public: @params: expr * left or right 
@return either returning void types or te expr also
private: @params: function BinaryExpr
@return: deletes the binaryExpr 
*/

class BinaryExpr{
    public: 
        BinaryExpr ( Expr * left , Expr * right )
        Expr * getLeftExpr ()
        void setLeftExpr ( Expr * left )
        Expr * getRightExpr ()
        void setRightExpr ( Expr * right )

    private:
        BinaryExpr(const BinaryExpr&) = delete; 
        BinaryExpr& operator=(const BinaryExpr&) = delete; 
};

#endif
