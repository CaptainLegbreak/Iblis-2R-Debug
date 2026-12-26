// iblis: std:c++17
#include <typeinfo>
class Number_1433DD790;
struct Part_1433DD790
{
    signed char Impl_1401417F0(const Part_1433DD790&) const;   // 0x00000001433DD790
    int a00[4];
};
class Object_14349A490
{
public:
    virtual ~Object_14349A490();
    virtual bool sub_000000014349A490(const Object_14349A490*) const;
    int n08;
    int n0C;
    int n10;
    int n14;
    void* p18;
    Part_1433DD790 t20;
};

// 0x000000014349A490
bool Object_14349A490::sub_000000014349A490(const Object_14349A490* pThat) const
{
    if (this == pThat)
    {
        return true;
    }
    if (typeid(*this) != typeid(*pThat))
    {
        return false;
    }
    const Object_14349A490* pOther = static_cast<const Object_14349A490*>(pThat);
    return (t20.Impl_1401417F0(pOther->t20) && n0C == pOther->n0C && n10 == pOther->n10 && n14 == pOther->n14) ? true : false;
}
