// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_143324CE0;
struct Object_143324CE0_1;
struct Object_143324CE0_2;
struct Object_143324CE0_3;
struct Object_143324CE0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143324CE0_1
{
    Object_143324CE0* p00;              // 0x00
    Object_143324CE0_2* p08;            // 0x08
};
struct Object_143324CE0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143324CE0_3
{
};
struct Interface_143324CE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

void* sub_0000000143325F20(void*, void*, void*);   // 0x0000000143325F20
extern "C" unsigned long long strlen(const char*);

// 0x0000000143324CE0
void sub_0000000143324CE0(Object_143324CE0_1* pArg1)
{
    Object_143324CE0_3 tLocal1 = {};
    ((Interface_143324CE0*)pArg1->p00->p30)->vf5(sub_0000000143325F20(&tLocal1, _alloca(strlen((const char*)pArg1->p08->p10) * 2 + 2), pArg1->p08->p10));
}
