// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_141125A90;
struct Object_141125A90_1;
struct Object_141125A90_2;
struct Object_141125A90_3;
struct Object_141125A90_4;
struct Object_141125A90_5;
struct Object_141125A90
{
    unsigned char n00;                  // 0x00
};
struct Object_141125A90_1
{
    void* p00;                          // 0x00
};
struct Object_141125A90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_141125A90_3
{
    void* p00;                          // 0x00
};
struct Object_141125A90_4
{
    void* p00;                          // 0x00
};
struct Object_141125A90_5
{
};

void* sub_00000001410EE6B0(void*);   // 0x00000001410EE6B0
void* sub_00000001410EE740(void*);   // 0x00000001410EE740
void* sub_00000001410EE770(void*);   // 0x00000001410EE770
void* sub_00000001410F0D50(std::initializer_list<void*>, Object_141125A90_5);   // 0x00000001410F0D50
// iblis: differs a struct is passed by value

// 0x0000000141125A90
void* sub_0000000141125A90(Object_141125A90_2* pArg1)
{
    Object_141125A90 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    std::initializer_list<void*> tList = std::initializer_list<void*>{ ((Object_141125A90_1*)sub_00000001410EE6B0(&pArg1->n00))->p00, ((Object_141125A90_3*)sub_00000001410EE740(&pArg1->n00))->p00, ((Object_141125A90_4*)sub_00000001410EE770(&pArg1->n00))->p00 };
    return sub_00000001410F0D50(tList, *(Object_141125A90_5*)&nLocal3);
}
