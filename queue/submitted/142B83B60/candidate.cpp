// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_142C9AA40_2;
struct Object_142CC1EF0;
struct Object_142CC1F10;
struct Object_142FF1670;
struct Object_142FF1720;
struct Object_142FF17C0;
struct Object_142FF17C0_1;
struct Object_142FF17C0_2;
struct sub_0000000142E6F140_Object;
struct Object_142B83B60;
struct Object_142B83B60_1;
struct Object_142B83B60_2;
struct Object_142B83B60_3;
struct Object_142B83B60_4;
struct Object_142B83B60_5;
struct Object_142B83B60_6;
struct Object_142B83B60_7;
struct Object_142B83B60_8;
struct Object_142B83B60_9;
struct Object_142B83B60_10;
struct Object_142B83B60_11;
struct Object_142B83B60_12;
struct Object_142B83B60
{
    char _unk0x00[0x1CDE0];
    unsigned char n1CDE0;               // 0x1CDE0
    char _unk0x1CDE1[0x11B5DB];
    unsigned char n1383BC;              // 0x1383BC
    unsigned char n1383BD;              // 0x1383BD
};
struct Object_142B83B60_1
{
    void* _unk0x00[8];
};
struct Object_142B83B60_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142B83B60_3
{
    void* _unk0x00[2];
};
struct Object_142B83B60_4
{
    int n00;                            // 0x00
};
struct Object_142B83B60_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142B83B60_6
{
    void* _unk0x00[2];
};
struct Object_142B83B60_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142B83B60_8
{
    long long _unk0x00[8];
};
struct Object_142B83B60_9
{
    void* _unk0x00[2];
};
struct Object_142B83B60_10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142B83B60_11
{
    void* _unk0x00[2];
};
struct Object_142B83B60_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern char g_00000001479BDC98[];   // 0x00000001479BDC98
extern char g_00000001479BDCC0[];   // 0x00000001479BDCC0
extern char g_00000001479BDCE8[];   // 0x00000001479BDCE8
extern char g_00000001479BDD10[];   // 0x00000001479BDD10
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
void* sub_0000000141129C60(void*);   // 0x0000000141129C60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
bool sub_00000001416FCAE0(void*);   // 0x00000001416FCAE0
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void sub_0000000142C2D860(void*, int);   // 0x0000000142C2D860
void sub_0000000142C2D8A0(void*, int);   // 0x0000000142C2D8A0
bool sub_0000000142C4F390(void*, int);   // 0x0000000142C4F390
bool sub_0000000142C4F450(void*, int);   // 0x0000000142C4F450
void* sub_0000000142C79250(void*, void*);   // 0x0000000142C79250
void* sub_0000000142C792B0(void*, void*);   // 0x0000000142C792B0
void sub_0000000142C7F4F0(void*);   // 0x0000000142C7F4F0
void sub_0000000142C9AA40(Object_142C9AA40_2*);   // 0x0000000142C9AA40
bool sub_0000000142CC1EF0(Object_142CC1EF0*);   // 0x0000000142CC1EF0
bool sub_0000000142CC1F10(Object_142CC1F10*);   // 0x0000000142CC1F10
void* sub_0000000142CC69F0(void*);   // 0x0000000142CC69F0
void sub_0000000142CE8590(void*);   // 0x0000000142CE8590
void sub_0000000142CE85C0(void*);   // 0x0000000142CE85C0
void sub_0000000142CF77C0(void*, int);   // 0x0000000142CF77C0
void sub_0000000142CF7800(void*, int);   // 0x0000000142CF7800
void sub_0000000142FF1670(Object_142FF1670*, sub_0000000142E6F140_Object*);   // 0x0000000142FF1670
void sub_0000000142FF1720(Object_142FF1720*, Object_142FF1720*);   // 0x0000000142FF1720
bool sub_0000000142FF17C0(Object_142FF17C0_2*, Object_142FF17C0*, Object_142FF17C0_1*);   // 0x0000000142FF17C0

namespace Renderer { void CoarseCull(Object_142B83B60* pArg1, Object_142B83B60_2* pArg2, void* pArg3); }
// 0x0000000142B83B60
void Renderer::CoarseCull(Object_142B83B60* pArg1, Object_142B83B60_2* pArg2, void* pArg3)
{
    if (sub_00000001416FCAE0(pArg3))
    {
        return;
    }
    void* pLocal1;
    sub_0000000142C7F4F0(&pLocal1);
    void* pLocal2 = sub_0000000142B837F0(pArg1);
    void* pLocal3 = sub_00000001416F7410(EntitySystem::GetInstance());
    if (sub_0000000142CC1F10((Object_142CC1F10*)pArg1) && sub_00000001411196D0(pArg1))
    {
        pLocal2 = sub_0000000142B83AE0(pArg1);
    }
    else
    {
        if (sub_0000000142CC1EF0((Object_142CC1EF0*)pArg1) && sub_00000001411196D0(pArg1))
        {
            pLocal2 = sub_0000000142B83A00(pArg1);
        }
    }
    if (pArg1->n1383BC)
    {
        Object_142B83B60_1 tLocal4;
        sub_0000000142FF1670((Object_142FF1670*)(&tLocal4), (sub_0000000142E6F140_Object*)pLocal2);
        __m128 nLocal5 = pArg2->n10;
        __m128 nLocal6 = pArg2->n00;
        if (!sub_0000000142FF17C0((Object_142FF17C0_2*)(&tLocal4), (Object_142FF17C0*)(&nLocal6), (Object_142FF17C0_1*)(&nLocal5)))
        {
            Object_142B83B60_3 tLocal7;
            ZoneScoped((Object_14033A3B0*)(&tLocal7), g_00000001479BDC98, 1);
            if (!sub_0000000142C4F390(pLocal3, ((Object_142B83B60_4*)sub_0000000141129C60(pArg3))->n00))
            {
                void* pLocal8;
                sub_0000000142C79250(pLocal3, &pLocal8);
                void* pLocal9 = pArg3;
                Object_142B83B60_5* pLocal10 = (Object_142B83B60_5*)sub_0000000140689B60(pLocal9);
                void* pLocal11 = sub_000000014068AEE0(pLocal9);
                for (; pLocal10 != pLocal11; pLocal10 = (Object_142B83B60_5*)(&pLocal10->n04))
                {
                    int nLocal12 = pLocal10->n00;
                    sub_0000000142C2D860(&pLocal8, nLocal12);
                }
            }
            sub_000000014033AAB0(&tLocal7);
        }
        else
        {
            Object_142B83B60_6 tLocal13;
            ZoneScoped((Object_14033A3B0*)(&tLocal13), g_00000001479BDCC0, 1);
            if (sub_0000000142C4F390(pLocal3, ((Object_142B83B60_4*)sub_0000000141129C60(pArg3))->n00))
            {
                void* pLocal14;
                sub_0000000142C79250(pLocal3, &pLocal14);
                void* pLocal15 = pArg3;
                Object_142B83B60_7* pLocal16 = (Object_142B83B60_7*)sub_0000000140689B60(pLocal15);
                void* pLocal17 = sub_000000014068AEE0(pLocal15);
                for (; pLocal16 != pLocal17; pLocal16 = (Object_142B83B60_7*)(&pLocal16->n04))
                {
                    int nLocal18 = pLocal16->n00;
                    sub_0000000142CF77C0(&pLocal14, nLocal18);
                }
            }
            sub_000000014033AAB0(&tLocal13);
        }
    }
    else
    {
        void* pLocal19;
        sub_0000000142CE8590(sub_0000000142C79250(pLocal3, &pLocal19));
    }
    if (pArg1->n1383BD)
    {
        Object_142B83B60_8 tLocal20;
        sub_0000000142FF1720((Object_142FF1720*)(&tLocal20), (Object_142FF1720*)sub_0000000142CC69F0(&pArg1->n1CDE0));
        __m128 nLocal21 = pArg2->n10;
        __m128 nLocal22 = pArg2->n00;
        if (!sub_0000000142FF17C0((Object_142FF17C0_2*)(&tLocal20), (Object_142FF17C0*)(&nLocal22), (Object_142FF17C0_1*)(&nLocal21)))
        {
            Object_142B83B60_9 tLocal23;
            ZoneScoped((Object_14033A3B0*)(&tLocal23), g_00000001479BDCE8, 1);
            if (!sub_0000000142C4F450(pLocal3, ((Object_142B83B60_4*)sub_0000000141129C60(pArg3))->n00))
            {
                void* pLocal24;
                sub_0000000142C792B0(pLocal3, &pLocal24);
                void* pLocal25 = pArg3;
                Object_142B83B60_10* pLocal26 = (Object_142B83B60_10*)sub_0000000140689B60(pLocal25);
                void* pLocal27 = sub_000000014068AEE0(pLocal25);
                for (; pLocal26 != pLocal27; pLocal26 = (Object_142B83B60_10*)(&pLocal26->n04))
                {
                    int nLocal28 = pLocal26->n00;
                    sub_0000000142C2D8A0(&pLocal24, nLocal28);
                }
            }
            sub_000000014033AAB0(&tLocal23);
        }
        else
        {
            Object_142B83B60_11 tLocal29;
            ZoneScoped((Object_14033A3B0*)(&tLocal29), g_00000001479BDD10, 1);
            if (sub_0000000142C4F450(pLocal3, ((Object_142B83B60_4*)sub_0000000141129C60(pArg3))->n00))
            {
                void* pLocal30;
                sub_0000000142C792B0(pLocal3, &pLocal30);
                void* pLocal31 = pArg3;
                Object_142B83B60_12* pLocal32 = (Object_142B83B60_12*)sub_0000000140689B60(pLocal31);
                void* pLocal33 = sub_000000014068AEE0(pLocal31);
                for (; pLocal32 != pLocal33; pLocal32 = (Object_142B83B60_12*)(&pLocal32->n04))
                {
                    int nLocal34 = pLocal32->n00;
                    sub_0000000142CF7800(&pLocal30, nLocal34);
                }
            }
            sub_000000014033AAB0(&tLocal29);
        }
    }
    else
    {
        void* pLocal35;
        sub_0000000142CE85C0(sub_0000000142C792B0(pLocal3, &pLocal35));
    }
    sub_0000000142C9AA40((Object_142C9AA40_2*)(&pLocal1));
}
