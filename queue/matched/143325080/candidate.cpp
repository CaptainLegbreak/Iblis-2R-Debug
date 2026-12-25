// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_143325080;
struct Object_143325080_1;
struct Object_143325080_2;
struct Object_143325080_3;
struct Object_143325080_4;
struct Object_143325080
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143325080_1
{
    Object_143325080* p00;              // 0x00
    Object_143325080_3* p08;            // 0x08
    Object_143325080_2* p10;            // 0x10
};
struct Object_143325080_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143325080_3
{
    int n00;                            // 0x00
};
struct Object_143325080_4
{
};
struct Interface_143325080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};

void* sub_0000000143324500(void*, void*, void*, int);   // 0x0000000143324500

// 0x0000000143325080
void sub_0000000143325080(Object_143325080_1* pArg1)
{
    Object_143325080_4 tLocal1 = {};
    ((Interface_143325080*)pArg1->p00->p30)->vf3(sub_0000000143324500(&tLocal1, _alloca((unsigned long long)(unsigned int)(pArg1->p08->n00 + 1) << 1), pArg1->p10->p10, pArg1->p08->n00));
}
