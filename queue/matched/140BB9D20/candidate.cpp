// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
struct Object_140BB9D20;
struct Object_140BB9D20
{
    void* _unk0x00[2];
};

int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* SinceEpoch(void*, void*);   // 0x00000001408A7A40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140A5F7A0(void*, void*);   // 0x0000000140A5F7A0
void* sub_0000000140BBF400(void*, void*, void*);   // 0x0000000140BBF400
void sub_0000000140BBF7D0(void*, void*, void*);   // 0x0000000140BBF7D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BB9D20
int sub_0000000140BB9D20(void* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 0x2AC60);
    int nLocal3;
    void* pLocal2 = sub_0000000140BBF400(&nLocal3, &nLocal1, 0);
    void* pLocal5;
    void* pLocal4 = sub_00000001408A7800(&pLocal5);
    void* pLocal6;
    sub_0000000140BBF7D0(&pLocal6, pLocal4, pLocal2);
    Object_140BB9D20 tLocal9;
    int nLocal8;
    int nLocal7 = sub_000000014065C780(sub_0000000140A5F7A0(&nLocal8, SinceEpoch(&pLocal6, &tLocal9)));
    return nLocal7;
}
