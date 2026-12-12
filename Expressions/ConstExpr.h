#ifndef CONSTEXPR_H
#define CONSTEXPR_H

/*public: @params: 
@returns: 
*/
class ConstExpr{
    public: 
        ConstExpr(double value); 
        double getValue(); 
        std::string toStr(); 
        double eval(Visitor* v); 

    private: 
    double m_value; 

}

#endif