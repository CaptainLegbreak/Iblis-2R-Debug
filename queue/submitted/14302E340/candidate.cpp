// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_14302E340;
struct Object_14302E340_1;
struct Object_14302E340_2;
struct Object_14302E340_3;
struct Object_14302E340_4;
struct Object_14302E340_5;
struct Object_14302E340_6;
struct Object_14302E340_7;
struct Object_14302E340_8;
struct Object_14302E340_9;
struct Object_14302E340
{
    unsigned char n00;                  // 0x00
};
struct Object_14302E340_1
{
    void* p00;                          // 0x00
};
struct Object_14302E340_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14302E340_3
{
    void* p00;                          // 0x00
};
struct Object_14302E340_4
{
    void* p00;                          // 0x00
};
struct Object_14302E340_5
{
    void* p00;                          // 0x00
};
struct Object_14302E340_6
{
    void* p00;                          // 0x00
};
struct Object_14302E340_7
{
    void* p00;                          // 0x00
};
struct Object_14302E340_8
{
    void* p00;                          // 0x00
};
struct Object_14302E340_9
{
    char n00;
};

void* sub_0000000143029C00(void*);   // 0x0000000143029C00
void* sub_0000000143029C20(void*);   // 0x0000000143029C20
void* sub_0000000143029C40(void*);   // 0x0000000143029C40
void* sub_0000000143029C60(void*);   // 0x0000000143029C60
void* sub_0000000143029C80(void*);   // 0x0000000143029C80
void* sub_0000000143029CC0(void*);   // 0x0000000143029CC0
void* sub_0000000143029CE0(void*);   // 0x0000000143029CE0
void* sub_0000000143029DE0(std::initializer_list<void*>, unsigned char);   // 0x0000000143029DE0
// iblis: differs a struct is passed by value

// 0x000000014302E340
void* sub_000000014302E340(Object_14302E340_2* pArg1)
{
    Object_14302E340_9 tAlloc = {};
    Object_14302E340_9 tCopy = tAlloc;
    unsigned char nAlloc = tCopy.n00;
    std::initializer_list<void*> tList = std::initializer_list<void*>{ ((Object_14302E340_1*)sub_0000000143029CC0(&pArg1->n00))->p00, ((Object_14302E340_3*)sub_0000000143029C60(&pArg1->n00))->p00, ((Object_14302E340_4*)sub_0000000143029C00(&pArg1->n00))->p00, ((Object_14302E340_5*)sub_0000000143029C20(&pArg1->n00))->p00, ((Object_14302E340_6*)sub_0000000143029C80(&pArg1->n00))->p00, ((Object_14302E340_7*)sub_0000000143029C40(&pArg1->n00))->p00, ((Object_14302E340_8*)sub_0000000143029CE0(&pArg1->n00))->p00 };
    return sub_0000000143029DE0(tList, nAlloc);
}
