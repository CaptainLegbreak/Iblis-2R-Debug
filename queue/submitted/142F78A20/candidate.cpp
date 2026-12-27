// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_142F9E020;
struct Object_142F9E090;
struct Object_142F78A20;
struct Object_142F78A20_1;
struct Object_142F78A20_2;
struct Object_142F78A20_3;
struct Object_142F78A20_1;
struct Object_142F78A20_5;
struct Object_142F78A20_1;
struct Object_142F78A20_7;
struct Object_142F78A20_1;
struct Object_142F78A20
{
    void* _unk0x00[2];
};
struct Object_142F78A20_1
{
    int _unk0x00[3];
};
struct Object_142F78A20_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
};
struct Object_142F78A20_3
{
    void* _unk0x00[2];
};
struct Object_142F78A20_5
{
    void* _unk0x00[2];
};
struct Object_142F78A20_7
{
    void* _unk0x00[2];
};

extern char g_0000000147B8BA18[];   // 0x0000000147B8BA18
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
bool bcIsZeroSafe(float);   // 0x0000000140732870
void* sub_000000014106B7E0(void*, void*, void*);   // 0x000000014106B7E0
// iblis: differs the types here are placeholders, and the code is the same
float sub_000000014143FB60(void*, void*);   // 0x000000014143FB60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142F9E020(Object_142F9E020*, void*);   // 0x0000000142F9E020
void* sub_0000000142F9E090(Object_142F9E090*);   // 0x0000000142F9E090
void* sub_0000000142FA0770(void*, void*);   // 0x0000000142FA0770
void* sub_0000000142FA07D0(void*, void*);   // 0x0000000142FA07D0
void* sub_0000000142FA2C80(void*);   // 0x0000000142FA2C80

extern Object_142F78A20_1 g_0000000147B632A8;   // 0x0000000147B632A8
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142F78A20
void* sub_0000000142F78A20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142F78A20 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B8BA18, 1);
    Object_142F78A20_2 tLocal2;
    *(Object_142F78A20_1*)(&tLocal2) = g_0000000147B632A8;
    *(Object_142F78A20_1*)(&tLocal2.n0C) = g_0000000147B632A8;
    *(Object_142F78A20_1*)(&tLocal2.n18) = g_0000000147B632A8;
    *(Object_142F78A20_1*)(&tLocal2.n24) = g_0000000147B632A8;
    float fLocal3 = sub_000000014143FB60(pArg4, (void*)"");
    if (bcIsZeroSafe(fLocal3))
    {
        int nLocal4 = 0;
        for (; nLocal4 < sub_0000000140382210((unsigned long long)(sub_0000000142FA2C80(pArg2))); ++nLocal4)
        {
            Object_142F78A20_3 tLocal5;
            Object_142F78A20_1 tLocal6;
            tLocal6 = *(Object_142F78A20_1*)sub_000000014106B7E0(&tLocal5, pArg3, sub_0000000142FA07D0(pArg2, (void*)(long long)nLocal4));
            float fLocal7 = -sub_000000014143FB60(&tLocal6, (void*)"") / fLocal3;
            if (fLocal7 > 0.0f)
            {
                Object_142F78A20_1 tLocal9;
                Object_142F78A20_5 tLocal8;
                tLocal9 = *(Object_142F78A20_1*)sub_000000014046CED0((Object_14046CED0*)(&tLocal8), (Object_14046CED0_1*)pArg4, fLocal7);
                Object_142F78A20_7 tLocal10;
                Object_142F78A20_1 tLocal11;
                tLocal11 = *(Object_142F78A20_1*)sub_000000014106B7E0(&tLocal10, &tLocal6, &tLocal9);
                *(Object_142F78A20_1*)sub_0000000142FA0770(&tLocal2, (void*)(long long)nLocal4) = tLocal11;
            }
            else
            {
                sub_0000000142F9E090((Object_142F9E090*)pArg1);
                sub_000000014033AAB0(&tLocal1);
                return pArg1;
            }
        }
    }
    else
    {
        sub_0000000142F9E090((Object_142F9E090*)pArg1);
        sub_000000014033AAB0(&tLocal1);
        return pArg1;
    }
    sub_0000000142F9E020((Object_142F9E020*)pArg1, &tLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
