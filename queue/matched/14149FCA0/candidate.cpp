// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14038F940;
struct Object_14046CD30;
struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14149FC30;
struct Object_1414CBFE0;
struct Object_14149FCA0;
struct Object_14149FCA0_1;
struct Object_14149FCA0_2;
struct Object_14149FCA0_3;
struct Object_14149FCA0_4;
struct Object_14149FCA0_5;
struct Object_14149FCA0_4;
struct Object_14149FCA0_7;
struct Object_14149FCA0
{
    void* _unk0x00[2];
};
struct Object_14149FCA0_1
{
    int _unk0x00[3];
};
struct Object_14149FCA0_2
{
    int _unk0x00[3];
};
struct Object_14149FCA0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x30];
    float f50;                          // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    char _unk0x60[0x20];
};
struct Object_14149FCA0_4
{
    int _unk0x00[3];
};
struct Object_14149FCA0_5
{
    void* _unk0x00[2];
};
struct Object_14149FCA0_7
{
    void* p00;                          // 0x00
};

extern char g_0000000145F58C58[];   // 0x0000000145F58C58
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs the result is used here
void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
void* sub_000000014046CD30(Object_14046CD30*);   // 0x000000014046CD30
void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
bool sub_00000001414CBFE0(Object_1414CBFE0*);   // 0x00000001414CBFE0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void* sub_0000000142B83B20(void*);   // 0x0000000142B83B20
void sub_0000000142E6E7A0(void*, void*, void*, void*);   // 0x0000000142E6E7A0

namespace D2PhysicsManager {

struct Frame_14149FCA0_1
{
    Object_14149FCA0_5 tLocal12;
    Object_14149FCA0_1 tLocal8;
    char _unk2[4];
    Object_14149FCA0_2 tLocal9;
    char _unk3[4];
    Object_14149FCA0_4 tLocal13;
    Object_14149FCA0_3 tLocal10;
};

// 0x000000014149FCA0
bool RayCastMouseClosest(void* pArg1, void* pArg2, Object_14149FCA0_7* pArg3, void* pArg4, unsigned char nArg5)
{
    Frame_14149FCA0_1 tFrame1;
    Object_14149FCA0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F58C58, 1);
    float fLocal2 = 0.0f;
    float fLocal3 = 10000.0f;
    void* pLocal4 = sub_0000000142B83AE0(sub_0000000142B78350());
    void* pLocal5 = sub_0000000142B837F0(sub_0000000142B78350());
    void* pLocal6 = sub_0000000142B83B20(sub_0000000142B78350());
    void* pLocal7 = pLocal5;
    if (pLocal5 != pLocal4 && sub_00000001414CBFE0((Object_1414CBFE0*)sub_000000014038F940((Object_14038F940*)sub_0000000142B78350())) && pLocal6)
    {
        pLocal7 = pLocal6;
    }
    sub_0000000142E6E7A0(pLocal7, &pArg4, &tFrame1.tLocal8, &tFrame1.tLocal9);
    sub_000000014046CD30((Object_14046CD30*)(&tFrame1.tLocal10));
    tFrame1.tLocal10.f50 = 0.0f;
    tFrame1.tLocal10.n00 = sub_000000014046D2F0(&tFrame1.tLocal8);
    tFrame1.tLocal13 = *(Object_14149FCA0_4*)sub_000000014046CED0((Object_14046CED0*)(&tFrame1.tLocal12), (Object_14046CED0_1*)(&tFrame1.tLocal9), 10000.0f);
    __m128 nLocal15 = sub_000000014046D2F0(&tFrame1.tLocal13);
    __m128 nLocal16 = tFrame1.tLocal10.n00;
    tFrame1.tLocal10.n10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal16), (Object_141110BF0_1*)(&nLocal15));
    tFrame1.tLocal10.p58 = pArg3->p00;
    unsigned char nLocal18 = (unsigned char)sub_000000014149FC30((Object_14149FC30*)pArg1, pArg2, &tFrame1.tLocal10, nArg5);
    sub_000000014033AAB0(&tLocal1);
    return *(bool*)&nLocal18;
    return sub_000000014033AAB0(&tLocal1);
}
}
