#include "Expressions/ConstExpr.h"
#include "Expressions/AddExpr.h"
#include "Expressions/SubExpr.h"
#include "Expressions/MulExpr.h"
#include "Expressions/DivExpr.h"
#include "Expressions/ModExpr.h"
#include "Visitors/Visitor.h"

#include <iostream> 

/* t 6.1 = ConstExpr
following the same formula as the above fucntions i put in values - the values here are beyond the norm because of the decimal value 7.5 
then i check this with the bools, and print he statements that match for true or false 
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_1_ConstExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new ConstExpr(2);
    bool stringCorr = (e->toStr() == "2");
    bool valueCorr = (e->eval(v), 2);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 6.2 = ConstExpr
following the same formula as the above fucntions i put in values - the values here are beyond the norm because of the decimal value 7.5 
then i check this with the bools, and print he statements that match for true or false  ( i wrote thee tests last, but they bettwe work becuase exor s called in every function)
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_2_ConstExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new ConstExpr(-8.7);
    bool stringCorr = (e->toStr() == "2");
    bool valueCorr = (e->eval(v), -8.7);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}


/* t 1.1 = AddExpr
tests regular input constexpr 3 plus 4 epxpected outcome 4 
i make a boolean checking that the str alighn with our expectations turining the bool to true if its true and false otherwise, and i do the same of bool of the valeue checkign that it evauluates t the true valye 
then i use an if to see weather the bools are true or false and print the corresponding statement
i also delete e and v to free up space afterwards 
@params: new visitor and expr within the function 
@returns: void type will print a stmt 
*/
Void Test_Case_1_AddExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new AddExpr(new ConstExpr(3), new ConstExpr(4));
    bool stringCorr = (e->toStr() == "3+4");
    bool valueCorr = (e->eval(v), 7);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 1.2 = AddExpr
here i teste negative values and zero values to see weather the correct values will be outputter - thisis tested with the bools
if the bool are ture or false tje correspondign values will be printed
@params: new visitor and expr within the function 
@returns: void type will print a stmt 
*/
Void Test_Case_2_AddExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new AddExpr(new ConstExpr(-3), new ConstExpr(0));
    bool stringCorr = (e->toStr() == "-3+0");
    bool valueCorr = (e->eval(v), -3);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}


/* t 2.1 = SubExpr
tests regular input constexpr 3 minus 4 epxpected outcome 1 and t4hen using bools i check that the string and the outcome are correct
@params: new visitor and expr within the function 
@returns: void type will print a stmt 
*/
Void Test_Case_1_SubExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new SubExpr(new ConstExpr(3), new ConstExpr(4));
    bool stringCorr = (e->toStr() == "3+4");
    bool valueCorr = (e->eval(v), 7);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 2.2 = SubExpr
test inputs beyond the norm such as the doubel value 0.3 and testing how the subtraction would work with another negative number inputted 
then with bools i chcekc that the corret outcome is yeilded and print the corresponding value in turn 
@params: new visitor and expr within the function 
@returns: void type will print a stmt 
*/
Void Test_Case_2_SubExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new SubExpr(new ConstExpr(0.3), new ConstExpr(-2));
    bool stringCorr = (e->toStr() == "0.3+-2");
    bool valueCorr = (e->eval(v), 1.7);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 3.1 = MulExpr 
test aginst regular values 3 and 2 wich should yeild 6 nad then i check that this is the outcome with the bools 
if yes then then success will be printed, if no then failure 
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_1_MulExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new MulExpr(new ConstExpr(3), new ConstExpr(2));
    bool stringCorr = (e->toStr() == "3*2");
    bool valueCorr = (e->eval(v), 6);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 3.2 = MulExpr 
corner case, with negative and decimal vales before checking that the values return the correct answers wth the bools and then i print the matching statements
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_2_MulExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new MulExpr(new ConstExpr(-3), new ConstExpr(0.2));
    bool stringCorr = (e->toStr() == "-3*0.2");
    bool valueCorr = (e->eval(v), -0.06);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 4.1 = DivExpr
check against 10 and 5 which should yeild 2 cleanly and with the booleans either turingin true or false i then print the matching statement
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_1_DivExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new DivExpr(new ConstExpr(10), new ConstExpr(5));
    bool stringCorr = (e->toStr() == "10/5");
    bool valueCorr = (e->eval(v), 2);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e;    
}

/* t 4.2 = DivExpr
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_2_DivExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new DivExpr(new ConstExpr(0), new ConstExpr(-7));
    bool stringCorr = (e->toStr() == "0/-7");
    bool valueCorr = (e->eval(v), 0);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e;   
}

/* t 5.1 = ModExpr
start with whole numbers 7 and 3 which should yeild 1
then i check this with the bools, and print he statements that match for true or false 
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_1_ModExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new ModExpr(new ConstExpr(7), new ConstExpr(3));
    bool stringCorr = (e->toStr() == "7%3");
    bool valueCorr = (e->eval(v), 1);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 5.2 = ModExpr
following the same formula as the above fucntions i put in values - the values here are beyond the norm because of the decimal value -7.5 
it also negative so the answer should be in negative also: -1.5 (modulus negative numbers uses the sign of the left number) 
then i check this with the bools, and print he statements that match for true or false 
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_2_ModExpr(){
    Visitor* v = new NumVisitor();
    Expr* e = new ModExpr(new ConstExpr(-7.5), new ConstExpr(2));
    bool stringCorr = (e->toStr() == "-7.5%2");
    bool valueCorr = (e->eval(v), -1.5);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 7.1 = cwkinf to see that the order of the submitted iteams matter when subtracting, yes or no and printing the relevant value depedning on if the values yeilded are the same or not 
i make to expr4ession value with the same digits but different means of subt5racting, bracket placement, and so the values should differ
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_7(){
    Visitor* v = new NumVisitor();
    Expr* sum1= new SubExpr(new SubExpr(new ConstExpr(10), new ConstExpr(3)), new ConstExpr(2)); // (10-3)-2 = 5
    bool stringCorr = (e->toStr() == "10-3-2");
    bool valueCorr = (e->eval(v), 5 );

    Expr* sum2= new SubExpr (new ConstExpr(10), new SubExpr(new ConstExpr(3), new ConstExpr(2)));   // 10-(3-2) = 9
    bool stringCorr2 = (e->toStr() == "10-3-2");
    bool valueCorr2 = (e->eval(v), 9 );

    std::cout << (valueCorr == valueCorr2 ? "success" : "failed") <<"\n"; 

    delete v; 
    delete sum1; 
    delete sum2; 
}

/* t 8.1 = setter and getter
i make an expressiona within add to two vals and then test that i can change the left and right values and then i check that when added the value is equal to the new numbers
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/
void Test_Case_8(){
    Visitor* v = new NumVisitor();
    BinaryExpr* e = new AddExpr(new ConstExpr(1), new ConstExpr(6));
    e->setLeftExpr() = 4; 
    e->getLeftExpr();

    e->setRightExpr() = 4; 
    e->getLeftExpr();

    bool stringCorr = (e->toStr() == "4+4");
    bool valueCorr = (e->eval(v), 4);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}

/* t 9.1 = same as above but set left to itself; pointer play 
so i point the new left number to itself and it should 'change' to 4 then i check this by adding and ensuring the addition leads to 3+4 = 7 and not some other value 
@params: new visitor and expr within the function 
@returns: void type will print a stmt
*/

void Test_Case_9(){
    Visitor* v = new NumVisitor();
    BinaryExpr* e = new AddExpr(new ConstExpr(3), new ConstExpr(4));
    e->setLeftExpr(e->getLeftExpr()); 
    bool stringCorr = (e->toStr() == "3+4");
    bool valueCorr = (e->eval(v), 7);

    std::cout << (stringCorr && valueCorr ? "success" : "failed") <<"\n"; 

    delete v; 
    delete e; 
}



/* main will call all of the test calsses and for users to see the output */
int main(){
    Test_Case_1_AddExpr();
    Test_Case_2_AddExpr(); 

    Test_Case_1_SubExpr(); 
    Test_Case_2_SubExpr();
    
    Test_Case_1_MulExpr();
    Test_Case_2_MulExpr();

    Test_Case_1_DivExpr();
    Test_Case_2_DivExpr();

    Test_Case_1_ModExpr() 
    Test_Case_2_ModExpr();

    Test_Case_1_ConstExpr();
    Test_Case_2_ConstExpr(); 

    Test_Case_7();
    Test_Case_8();
    Test_Case_9();
}