// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_143073190;
struct Object_143073190;
struct Object_143073190_2;
struct Object_143073190_3;
struct Object_143073190_2;
struct Object_143073190_5;
struct Object_143073190_2;
struct Object_143073190_7;
struct Object_143073190_8;
struct Object_143073190_9;
struct Object_143073190_10;
struct Object_143073190_2;
struct Object_143073190_12;
struct Object_143073190_2;
struct Object_143073190_14;
struct Object_143073190_15;
struct Object_143073190_2;
struct Object_143073190_17;
struct Object_143073190_2;
struct Object_143073190
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_143073190_2
{
    int _unk0x00[3];
};
struct Object_143073190_3
{
    void* _unk0x00[2];
};
struct Object_143073190_5
{
    void* _unk0x00[2];
};
struct Object_143073190_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143073190_8
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
};
struct Object_143073190_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_143073190_10
{
    void* _unk0x00[2];
};
struct Object_143073190_12
{
    void* _unk0x00[2];
};
struct Object_143073190_14
{
    void* _unk0x00[2];
};
struct Object_143073190_15
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143073190_17
{
    void* _unk0x00[2];
};

extern __m128 g_0000000147C77E00;   // 0x0000000147C77E00
extern char g_0000000147C79E20[];   // 0x0000000147C79E20
// iblis: differs only its bytes are used here
void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void* try_get(void*, int);   // 0x000000014105E880
void* sub_000000014128CB90(void*, int);   // 0x000000014128CB90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000142AFEE60(void*, int);   // 0x0000000142AFEE60
void* sub_0000000142E9FE20(void*, int);   // 0x0000000142E9FE20
void* sub_0000000142E9FE90(void*, int);   // 0x0000000142E9FE90
bool sub_0000000143082030(void*, int);   // 0x0000000143082030
bool sub_0000000143082090(void*, int);   // 0x0000000143082090
void* sub_0000000143089F80(void*, int);   // 0x0000000143089F80
void* sub_0000000143089FF0(void*, int);   // 0x0000000143089FF0

extern char g_0000000147C77E88[];   // 0x0000000147C77E88

// 0x0000000143073190
void* sub_0000000143073190(void* pArg1, void* pArg2, int nArg3)
{
    Object_143073190 tLocal1;
    tLocal1 = *(Object_143073190*)g_0000000147C79E20;
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    float fLocal3 = 0.50999999f;
    void* pLocal4 = try_get(pLocal2, nArg3);
    if (pLocal4)
    {
        Object_143073190_3 tLocal5;
        Object_143073190_2 tLocal6;
        tLocal6 = *(Object_143073190_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal5), (Object_14046CED0_1*)"", -0.50999999f);
        __m128 nLocal7 = sub_000000014046D2F0(&tLocal6);
        tLocal1.n00 = nLocal7;
        Object_143073190_2 tLocal9;
        Object_143073190_5 tLocal8;
        tLocal9 = *(Object_143073190_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal8), (Object_14046CED0_1*)"", 0.50999999f);
        __m128 nLocal10 = sub_000000014046D2F0(&tLocal9);
        tLocal1.n10 = nLocal10;
    }
    else
    {
        Object_143073190_7* pLocal11 = (Object_143073190_7*)sub_000000014128CB90(pLocal2, nArg3);
        if (pLocal11)
        {
            tLocal1 = *(Object_143073190*)(&pLocal11->n20);
        }
        else
        {
            Object_143073190_8* pLocal12 = (Object_143073190_8*)sub_0000000143089F80(pLocal2, nArg3);
            if (pLocal12)
            {
                __m128 nLocal13 = sub_000000014046D2F0(&pLocal12->n48);
                tLocal1.n00 = nLocal13;
                __m128 nLocal14 = sub_000000014046D2F0(&pLocal12->n54);
                tLocal1.n10 = nLocal14;
            }
            else
            {
                if (sub_0000000143082030(pLocal2, nArg3) || sub_0000000143082090(pLocal2, nArg3))
                {
                    __m128 nLocal15 = g_0000000147C77E00;
                    __m128 nLocal16 = sub_00000001418004B0(&nLocal15);
                    tLocal1.n00 = nLocal16;
                    tLocal1.n10 = g_0000000147C77E00;
                }
                else
                {
                    Object_143073190_9* pLocal17 = (Object_143073190_9*)sub_0000000142AFEE60(pLocal2, nArg3);
                    if (pLocal17)
                    {
                        __m128 nLocal18 = sub_000000014046D2F0(&pLocal17->n00);
                        tLocal1.n00 = nLocal18;
                        __m128 nLocal19 = sub_000000014046D2F0(&pLocal17->n0C);
                        tLocal1.n10 = nLocal19;
                    }
                    else
                    {
                        if (sub_0000000142E9FE90(pLocal2, nArg3) || sub_0000000143089FF0(pLocal2, nArg3))
                        {
                            Object_143073190_10 tLocal20;
                            Object_143073190_2 tLocal21;
                            tLocal21 = *(Object_143073190_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal20), (Object_14046CED0_1*)g_0000000147C77E88, -0.50999999f);
                            __m128 nLocal22 = sub_000000014046D2F0(&tLocal21);
                            tLocal1.n00 = nLocal22;
                            Object_143073190_2 tLocal24;
                            Object_143073190_12 tLocal23;
                            tLocal24 = *(Object_143073190_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal23), (Object_14046CED0_1*)g_0000000147C77E88, 0.50999999f);
                            __m128 nLocal25 = sub_000000014046D2F0(&tLocal24);
                            tLocal1.n10 = nLocal25;
                        }
                        else
                        {
                            Object_143073190_15* pLocal26 = (Object_143073190_15*)sub_0000000142E9FE20(pLocal2, nArg3);
                            if (pLocal26)
                            {
                                Object_143073190_2 tLocal28;
                                Object_143073190_14 tLocal27;
                                tLocal28 = *(Object_143073190_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal27), (Object_14046CED0_1*)(&pLocal26->n28), -0.50999999f);
                                __m128 nLocal29 = sub_000000014046D2F0(&tLocal28);
                                tLocal1.n00 = nLocal29;
                                Object_143073190_17 tLocal30;
                                Object_143073190_2 tLocal31;
                                tLocal31 = *(Object_143073190_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal30), (Object_14046CED0_1*)(&pLocal26->n28), 0.50999999f);
                                __m128 nLocal32 = sub_000000014046D2F0(&tLocal31);
                                tLocal1.n10 = nLocal32;
                            }
                        }
                    }
                }
            }
        }
    }
    *(Object_143073190*)pArg2 = tLocal1;
    return pArg2;
}
