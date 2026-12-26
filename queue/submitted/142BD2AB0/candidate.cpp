// iblis: std:c++17
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142BD5CA0;
struct Object_142C7D830_1;
struct Object_142CE3BB0;
struct Object_142CFDFC0;
struct Object_142BD2AB0;
struct Object_142BD2AB0_1;
struct Object_142BD2AB0_1;
struct Object_142BD2AB0_3;
struct Object_142BD2AB0_3;
struct Object_142BD2AB0_3;
struct Object_142BD2AB0_3;
struct Object_142BD2AB0_3;
struct Object_142BD2AB0_8;
struct Object_142BD2AB0_9;
struct Object_142BD2AB0_10;
struct Object_142BD2AB0_11;
struct Object_142BD2AB0_12;
struct Object_142BD2AB0_13;
struct Object_142BD2AB0
{
    void* _unk0x00[2];
};
struct Object_142BD2AB0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142BD2AB0_3
{
    long long _unk0x00[2];
};
struct Object_142BD2AB0_8
{
    void* _unk0x00[4];
};
struct Object_142BD2AB0_9
{
    void* _unk0x00[8];
};
struct Object_142BD2AB0_10
{
    void* _unk0x00[8];
};
struct Object_142BD2AB0_11
{
    long long _unk0x00[154];
};
struct Object_142BD2AB0_12
{
    void* _unk0x00[8];
};
struct Object_142BD2AB0_13
{
    long long _unk0x00[162];
};

extern unsigned char g_00000001479BCF60;   // 0x00000001479BCF60
extern char g_00000001479C0478[];   // 0x00000001479C0478
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_0000000142BD5CA0(Object_142BD5CA0*, void*, void*, int, unsigned char);   // 0x0000000142BD5CA0
void sub_0000000142C7A5E0(void*, void*, unsigned char);   // 0x0000000142C7A5E0
void* sub_0000000142C7D830(Object_142C7D830_1*, void*, void*);   // 0x0000000142C7D830
void sub_0000000142C86940(void*);   // 0x0000000142C86940
void sub_0000000142C9A080(void*);   // 0x0000000142C9A080
void sub_0000000142C9C7D0(void*);   // 0x0000000142C9C7D0
void sub_0000000142C9CA60(void*);   // 0x0000000142C9CA60
bool sub_0000000142CA3300(void*, void*);   // 0x0000000142CA3300
void* sub_0000000142CA9B50(void*);   // 0x0000000142CA9B50
void sub_0000000142CAA9F0(void*);   // 0x0000000142CAA9F0
void* sub_0000000142CC4040(void*);   // 0x0000000142CC4040
Object_142BD2AB0_3 sub_0000000142CE08E0(__m128);   // 0x0000000142CE08E0
// iblis: differs it hands back a struct
void* sub_0000000142CE3BB0(Object_142CE3BB0*, void*);   // 0x0000000142CE3BB0
void* sub_0000000142CEEC10(void*, void*);   // 0x0000000142CEEC10
void sub_0000000142CF4DF0(void*, void*);   // 0x0000000142CF4DF0
void sub_0000000142CF5330(void*, void*);   // 0x0000000142CF5330
void sub_0000000142CFA3C0(void*, void*);   // 0x0000000142CFA3C0
void* sub_0000000142CFDDC0(void*);   // 0x0000000142CFDDC0
void* sub_0000000142CFDFC0(Object_142CFDFC0*);   // 0x0000000142CFDFC0

// 0x0000000142BD2AB0
void sub_0000000142BD2AB0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142BD2AB0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479C0478, 1);
    void* pLocal2 = sub_0000000141974FF0();
    struct { Object_142BD2AB0_1 a; Object_142BD2AB0_11 b; } g_93_113;
    g_93_113.a = *(Object_142BD2AB0_1*)sub_0000000142CC4040(pArg3);
    Object_142BD2AB0_3 aLocal5[4] = { sub_0000000142CE08E0(g_93_113.a.n00), sub_0000000142CE08E0(g_93_113.a.n10), sub_0000000142CE08E0(g_93_113.a.n20), sub_0000000142CE08E0(g_93_113.a.n30) };
    Object_142BD2AB0_8 tLocal12;
    sub_0000000142C7A5E0(pArg1, &tLocal12, g_00000001479BCF60);
    void* pLocal13 = sub_0000000142CFDFC0((Object_142CFDFC0*)(&tLocal12));
    unsigned long long nLocal14 = (unsigned long long)pLocal13 / 300 + 1;
    sub_0000000142CFA3C0(pArg2, (void*)nLocal14);
    Object_142BD2AB0_9 tLocal15;
    sub_0000000142CE3BB0((Object_142CE3BB0*)(&tLocal12), &tLocal15);
    Object_142BD2AB0_10 tLocal16;
    while (sub_0000000142CA3300(&tLocal15, sub_0000000142CEEC10(&tLocal12, &tLocal16)))
    {
        sub_0000000142C86940(&g_93_113.b);
        Object_142BD2AB0_13 g_122_115_a;
        Object_142BD2AB0_12 g_122_115_b;
        while (sub_0000000142CFDDC0(&g_93_113.b) < (void*)300 && sub_0000000142CA3300(&tLocal15, sub_0000000142CEEC10(&tLocal12, &g_122_115_b)))
        {
            sub_0000000142CF5330(&g_93_113.b, sub_0000000142CA9B50(&tLocal15));
            sub_0000000142CAA9F0(&tLocal15);
        }
        void* pLocal19;
        sub_0000000142CF4DF0(pArg2, sub_0000000142BD5CA0((Object_142BD5CA0*)pLocal2, &pLocal19, sub_0000000142C7D830((Object_142C7D830_1*)(&g_122_115_a), aLocal5, &g_93_113.b), 2, 1));
        sub_0000000142C9CA60(&pLocal19);
        sub_0000000142C9A080(&g_122_115_a);
        sub_0000000142C9C7D0(&g_93_113.b);
    }
    sub_000000014033AAB0(&tLocal1);
}
