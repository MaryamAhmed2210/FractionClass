#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denomenator; 
    Fraction reduce();
    
public:
    Fraction(int = 1, int = 1); 
    void display() const;
    Fraction operator+(const Fraction &ref);
    Fraction operator*(const Fraction &ref);
    Fraction operator/(const Fraction &ref);
    Fraction operator-(const Fraction &ref);
    void operator+=(const Fraction &ref);
    void operator*=(const Fraction &ref);
    void operator/=(const Fraction &ref);
    void operator-=(const Fraction &ref);
    bool operator==(const Fraction &ref) const;
    bool operator!=(const Fraction &ref) const;
    bool operator<=(const Fraction &ref) const;
    bool operator>=(const Fraction &ref) const;
    bool operator<(const Fraction &ref) const;
    bool operator>(const Fraction &ref) const;
    Fraction operator++();    
    Fraction operator++(int); 
    Fraction operator--();    
    Fraction operator--(int); 
    Fraction operator-();
    operator double() const;
    friend ostream &operator<<(ostream &out, const Fraction &a);
};

Fraction Fraction::reduce()
{
    int i = 2;
    while (i <= numerator && i <= denomenator)
    {
        if (numerator % i == 0 && denomenator % i == 0)
        {
            numerator /= i;
            denomenator /= i;
        }
        else
        {
            i++;
        }
    }
    return *this;
}


Fraction::Fraction(int i, int j)
{
    numerator = i;
    denomenator = j;
    reduce(); 
}

void Fraction::display() const
{
    cout << numerator << '/' << denomenator;
}

Fraction Fraction::operator+(const Fraction &ref)
{
    Fraction r;
    r.numerator = (numerator * (ref.denomenator)) + (ref.numerator * denomenator);
    r.denomenator = denomenator * (ref.denomenator);
    return r;
}

Fraction Fraction::operator-(const Fraction &ref)
{
    Fraction r;
    r.numerator = (numerator * (ref.denomenator)) - (ref.numerator * denomenator);
    r.denomenator = denomenator * (ref.denomenator);
    return r;   
}

Fraction Fraction::operator*(const Fraction &ref)
{
    Fraction r;
    r.numerator = numerator * (ref.numerator);
    r.denomenator = denomenator * ref.denomenator;
    return r;
}

Fraction Fraction::operator/(const Fraction &ref)
{
    Fraction r;
    r.numerator = numerator * (ref.denomenator);
    r.denomenator = denomenator * (ref.numerator);
    return r;
}

void Fraction::operator+=(const Fraction &ref)
{
    numerator = (numerator * (ref.denomenator)) + (ref.numerator * denomenator);
    denomenator = denomenator * (ref.denomenator);
    this->reduce(); 
}

void Fraction::operator-=(const Fraction &ref)
{
    numerator = (numerator * (ref.denomenator)) - (ref.numerator * denomenator);
    denomenator = denomenator * (ref.denomenator);
    this->reduce();
}

void Fraction::operator*=(const Fraction &ref)
{
    numerator = numerator * (ref.numerator);
    denomenator = denomenator * ref.denomenator;
    this->reduce();
}

void Fraction::operator/=(const Fraction &ref)
{
    numerator = numerator * (ref.denomenator);
    denomenator = denomenator * (ref.numerator);
    this->reduce();
}


bool Fraction::operator==(const Fraction &ref) const
{
    return (numerator == ref.numerator && denomenator == ref.denomenator);
}

bool Fraction::operator!=(const Fraction &ref) const
{
    return !(*this == ref);
}

bool Fraction::operator<(const Fraction &ref) const
{
    return (numerator * ref.denomenator < ref.numerator * denomenator);
}

bool Fraction::operator>(const Fraction &ref) const
{ 
    return (numerator * ref.denomenator > ref.numerator * denomenator);
}

bool Fraction::operator<=(const Fraction &ref) const
{
    return (*this < ref || *this == ref);
}

bool Fraction::operator>=(const Fraction &ref) const
{
    return (*this > ref || *this == ref);
}

Fraction Fraction::operator++()
{
    Fraction temp = *this;
    numerator++;
    denomenator++;
    return temp;
}

Fraction Fraction::operator++(int)
{
    Fraction temp = *this;
    numerator++;
    denomenator++;
    return temp;
}

Fraction Fraction::operator--()
{
    Fraction temp = *this;
    numerator++;
    denomenator++;
    return temp;   
}

Fraction Fraction::operator--(int)
{
    Fraction temp = *this;
    numerator++;
    denomenator++;
    return temp;
}

Fraction Fraction::operator-()
{
    Fraction a(-numerator, denomenator);
    return a;   
}

Fraction::operator double() const
{
    return (double)numerator / denomenator;
}

ostream &operator<<(ostream &out, const Fraction &a)
{
    out << a.numerator << '/' << a.denomenator;
    return out;
}

int main()
{
    Fraction a(2, 2); 
    Fraction b(2, 3);
    cout << "a: " << a << ", b: " << b <<endl<<endl;

    cout << "Arithmetic Tests:"<<endl;
    cout << "a + b = " << (a + b) <<endl;
    cout << "a - b = " << (a - b) <<endl;
    cout << "a * b = " << (a * b) <<endl;
    cout << "a / b = " << (a / b) <<endl<<endl;

   
    cout << "Assignment Tests: "<<endl;
    Fraction t = a;
    t += b; cout << "t += b -> " << t <<endl;
    t = a;
    t -= b; cout << "t -= b -> " << t <<endl;
    t = a;
    t *= b; cout << "t *= b -> " << t <<endl;
    t = a;
    t /= b; cout << "t /= b -> " << t <<endl;

    
    cout << "Comparison Tests"<<endl;
    cout << "a == b: " << (a == b) <<  endl;
    cout << "a != b: " << (a != b) <<endl;
    cout << "a < b:  " << (a < b) << endl;
    cout << "a > b:  " << (a > b) << endl;
    cout << "a <= b: " << (a <= b) << endl;
    cout << "a >= b: " << (a >= b) <<endl<<endl;

    
    cout << "Increment/Unary Tests:"<<endl;
    Fraction f(1, 1);
    f++;
    cout << "f++ -> " << f << endl;
    cout << "-a  -> " << -a << endl;

    
    cout << "Type Casting:"<<endl;
    cout << "(double)b -> " << (double)b <<endl;

    return 0;
}