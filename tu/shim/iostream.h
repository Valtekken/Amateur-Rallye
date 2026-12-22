#ifndef _IOS
#define _IOS
class ostream{public:ostream&operator<<(const char*);ostream&operator<<(ostream&(*f)(ostream&)){return f(*this);}};extern ostream cerr;extern ostream&endl(ostream&);
#endif
