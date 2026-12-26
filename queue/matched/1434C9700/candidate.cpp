// iblis: std:c++17
#include <typeinfo>

struct Object_1434C9700
{
    virtual void vf0();
    int n08;                            // 0x08
};

// 0x00000001434C9700
bool sub_00000001434C9700(Object_1434C9700* pArg1, Object_1434C9700* pArg2)
{
    return (pArg1 == pArg2 || (typeid(*pArg1) == typeid(*pArg2) && pArg1->n08 == pArg2->n08)) ? true : false;
}
