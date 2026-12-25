// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142DF0650;
struct Object_142DF0650_1;
struct Object_142DF0650_2;
struct Object_142DF0650_3;
struct Object_142DF0650_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x14];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    int n48;                                // 0x48
    unsigned char n4C;                      // 0x4C
};
struct Object_142DF0650_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x14];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    int n48;                                // 0x48
    unsigned char n4C;                      // 0x4C
};
struct Object_142DF0650_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142DF0650
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000141A44EF0(void*);   // 0x0000000141A44EF0
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000142DDD090(void*);   // 0x0000000142DDD090
bool sub_00000001446465A0(void*, void*, unsigned char);   // 0x00000001446465A0
int sub_000000014464CD40(void*);   // 0x000000014464CD40
bool sub_000000014464E480(void*, void*, void*);   // 0x000000014464E480

// 0x0000000142DF0650
bool sub_0000000142DF0650(void* pArg1, void* pArg2, Object_142DF0650* pArg3, Object_142DF0650_1* pArg4)
{
    Object_142DF0650* _drA = pArg3;
    Object_142DF0650_1* _drB = pArg4;
#line 875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_impl.h"
    D2_ASSERT(_drA != nullptr && _drB != nullptr);
    Object_142DF0650_2* pLocal1 = (Object_142DF0650_2*)(&_drA->n10);
    Object_142DF0650_3* pLocal2 = (Object_142DF0650_3*)(&_drB->n10);
    if (sub_0000000141A44EF0(&pLocal1->n40) && sub_0000000141A44EF0(&pLocal2->n40))
    {
        if (pLocal1->n28 != pLocal2->n28 || sub_0000000141A459A0(&pLocal1->n4C) != sub_0000000141A459A0(&pLocal2->n4C))
            return false;
        if (pLocal1->n48 != pLocal2->n48)
            return false;
        if (sub_000000014464CD40(pLocal1) != sub_000000014464CD40(pLocal2))
            return false;
        if (!sub_00000001446465A0(pLocal1, pLocal2, 0))
            return false;
        return true;
    }
    else
    {
        int nLocal3;
        return sub_000000014464E480(pLocal1, pLocal2, sub_0000000142DDD090(&nLocal3));
    }
}
