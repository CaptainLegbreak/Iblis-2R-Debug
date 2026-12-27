// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_141545C70;
struct Object_141545C70_1;
struct Object_141545C70
{
    char _unk0x00[0xB0];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    char _unk0xE0[0x1E8];
    int n2C8;                           // 0x2C8
};
struct Object_141545C70_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000145F67A60;   // 0x0000000145F67A60
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* get(void*, int);   // 0x00000001410EEA60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141545C70
void sub_0000000141545C70(Object_141545C70* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = get(pLocal1, pArg1->n2C8);
    pArg1->nB0 = ((Object_141545C70_1*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal2))->n30;
    __m128 nLocal3 = bcQuatA_FromMtx(sub_00000001406E8540((D2Record141374A40Strc*)pLocal2));
    pArg1->nC0 = nLocal3;
    pArg1->nD0 = g_0000000145F67A60;
}
