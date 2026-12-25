// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_142CA8640;
struct Object_142FF1720;
struct Object_142FF17C0;
struct Object_142FF17C0_1;
struct Object_142FF17C0_2;
struct Object_142CB5E10;
struct Object_142CB5E10_1;
struct Object_142CB5E10_2;
struct Object_142CB5E10_3;
struct Object_142CB5E10_4;
struct Object_142CB5E10_5;
struct Object_142CB5E10_6;
struct Object_142CB5E10_7;
struct Object_142CB5E10_8;
struct Object_142CB5E10_9;
struct Object_142CB5E10
{
    void* _unk0x00[2];
};
struct Object_142CB5E10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_142CB5E10_2
{
    Object_142CB5E10_2() = default; Object_142CB5E10_2(int);
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142CB5E10_3
{
    long long _unk0x00[8];
};
struct Object_142CB5E10_4
{
    void* _unk0x00[4];
};
struct Object_142CB5E10_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142CB5E10_6
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_142CB5E10_7
{
    int n00;                            // 0x00
};
struct Object_142CB5E10_8
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_142CB5E10_9
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};

extern unsigned char g_00000001479BCF60;   // 0x00000001479BCF60
extern char g_00000001479C04A0[];   // 0x00000001479C04A0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_0000000142C3DBD0(void*, int);   // 0x0000000142C3DBD0
void sub_0000000142C79770(void*, void*, unsigned char);   // 0x0000000142C79770
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
void* sub_0000000142CE45F0(void*);   // 0x0000000142CE45F0
bool sub_0000000142CE9150(Object_142CA8640*, int);   // 0x0000000142CE9150
void* sub_0000000142CEF590(void*);   // 0x0000000142CEF590
void sub_0000000142CF5590(void*, void*);   // 0x0000000142CF5590
void sub_0000000142FF1720(Object_142FF1720*, Object_142FF1720*);   // 0x0000000142FF1720
bool sub_0000000142FF17C0(Object_142FF17C0_2*, Object_142FF17C0*, Object_142FF17C0_1*);   // 0x0000000142FF17C0

// 0x0000000142CB5E10
unsigned char sub_0000000142CB5E10(Object_142CB5E10_5* pArg1, Object_142CB5E10_9* pArg2)
{
    Object_142CB5E10 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479C04A0, 1);
    __m128 nLocal2 = sub_0000000142CE0970(&((Object_142CB5E10_1*)pArg1)[0].n00);
    Object_142CB5E10_2 tLocal3;
    tLocal3.n00 = nLocal2;
    __m128 nLocal4 = sub_0000000142CE0970(&((Object_142CB5E10_1*)pArg1)[1].n00);
    tLocal3.n10 = nLocal4;
    __m128 nLocal5 = sub_0000000142CE0970(&((Object_142CB5E10_1*)pArg1)[2].n00);
    tLocal3.n20 = nLocal5;
    __m128 nLocal6 = sub_0000000142CE0970(&((Object_142CB5E10_1*)pArg1)[3].n00);
    tLocal3.n30 = nLocal6;
    Object_142CB5E10_3 tLocal7;
    sub_0000000142FF1720((Object_142FF1720*)(&tLocal7), (Object_142FF1720*)(&tLocal3));
    void* pLocal8 = sub_00000001416F73F0(EntitySystem::GetInstance());
    Object_142CB5E10_4 tLocal9;
    sub_0000000142C79770(pLocal8, &tLocal9, g_00000001479BCF60);
    void* pLocal10 = &pArg1->n40;
    Object_142CB5E10_6* pLocal11 = (Object_142CB5E10_6*)sub_0000000142CE45F0(pLocal10);
    void* pLocal12 = sub_0000000142CEF590(pLocal10);
    for (; pLocal11 != pLocal12; pLocal11 = (Object_142CB5E10_6*)(&pLocal11->n04))
    {
        Object_142CB5E10_7* pLocal13 = (Object_142CB5E10_7*)pLocal11;
        if (sub_0000000142CE9150((Object_142CA8640*)(&tLocal9), pLocal13->n00))
        {
            Object_142CB5E10_8* pLocal14 = (Object_142CB5E10_8*)sub_0000000142C3DBD0(&tLocal9, pLocal13->n00);
            __m128 nLocal15 = pLocal14->n40;
            __m128 nLocal16 = pLocal14->n50;
            __m128 nLocal17 = nLocal16;
            __m128 nLocal18 = nLocal15;
            unsigned char nLocal19 = (unsigned char)sub_0000000142FF17C0((Object_142FF17C0_2*)(&tLocal7), (Object_142FF17C0*)(&nLocal18), (Object_142FF17C0_1*)(&nLocal17));
            void* pLocal20 = &pArg2->n20;
            sub_0000000142CF5590(pLocal20, &nLocal19);
            if (nLocal19)
            {
                __m128 nLocal21 = nLocal15;
                __m128 nLocal22 = pArg2->n00;
                __m128 nLocal23 = sub_0000000141123480((Object_141123480*)(&nLocal22), (Object_141123480_1*)(&nLocal21));
                pArg2->n00 = nLocal23;
                __m128 nLocal24 = nLocal16;
                __m128 nLocal25 = pArg2->n10;
                __m128 nLocal26 = sub_0000000141123440((Object_141123440*)(&nLocal25), (Object_141123440_1*)(&nLocal24));
                pArg2->n10 = nLocal26;
            }
        }
    }
    unsigned char nLocal27 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal27;
}
