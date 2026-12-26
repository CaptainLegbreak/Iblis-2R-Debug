// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_1410BDE50;
struct Object_1410CB170;
struct Object_141100960;
struct Object_141100960_1;
struct Object_141113490_1;
struct Object_141420420;
struct UNIT;
struct Object_1410AAED0;
struct Object_1410AAED0_1;
struct Object_1410AAED0_2;
struct Object_1410AAED0_3;
struct Object_1410AAED0_4;
struct Object_1410AAED0_5;
struct Object_1410AAED0_6;
struct Object_1410AAED0_7;
struct Object_1410AAED0_8;
struct Object_1410AAED0_9;
struct Object_1410BDE50
{
    Object_1410BDE50(void*);   // 0x00000001410BDE50
    Object_1410BDE50(const Object_1410BDE50&);
    void* _unk0x00[1];
};
struct Object_1410AAED0
{
    void* _unk0x00[2];
};
struct Object_1410AAED0_1
{
    char _unk0x00[0x1DE8];
    void* p1DE8;                        // 0x1DE8
};
struct Object_1410AAED0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410AAED0_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1410AAED0_4
{
    void* _unk0x00[2];
};
struct Object_1410AAED0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410AAED0_6
{
    void* _unk0x00[68];
};
struct Object_1410AAED0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1410AAED0_8
{
    void* p00;                          // 0x00
};
struct Object_1410AAED0_9
{
    long long _unk0x00[70];
};

struct D2TaskHandle
{
    ~D2TaskHandle();   // 0x0000000140356950
    void* _unk0x00[1];
};
extern unsigned char g_0000000145DFC5BB;   // 0x0000000145DFC5BB
extern __m128 g_0000000145E03770;   // 0x0000000145E03770
extern char g_0000000145E13088[];   // 0x0000000145E13088
extern int g_00000001499FA42C;   // 0x00000001499FA42C
extern float g_000000014AA4C734;   // 0x000000014AA4C734
extern float g_000000014AA4C8E8;   // 0x000000014AA4C8E8
extern unsigned char g_000000014AA4C8EC;   // 0x000000014AA4C8EC
extern void* g_000000014AA4C8F0;   // 0x000000014AA4C8F0
extern float g_000000014AA4C8F8;   // 0x000000014AA4C8F8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014069E0A0(Object_14069E0A0*, Object_14069E0A0_1*);   // 0x000000014069E0A0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
void* sub_00000001410A4360(void*, void*, void*, void*, unsigned char);   // 0x00000001410A4360
struct M_sub_00000001410CB170
{
    void* sub_00000001410CB170(void*, void*, int, unsigned char);   // 0x00000001410CB170
// iblis: differs called as a member here
};
void* sub_00000001410DDA80(void*, void*);   // 0x00000001410DDA80
void sub_00000001410F32C0(void*, void*);   // 0x00000001410F32C0
void sub_00000001410F46E0(void*, void*, void*, void*, unsigned char);   // 0x00000001410F46E0
void* sub_00000001410FF250(void*, void*);   // 0x00000001410FF250
void* sub_0000000141100960(Object_141100960*, void*, void*, Object_141100960_1*, float*);   // 0x0000000141100960
void sub_0000000141104910(void*);   // 0x0000000141104910
void sub_000000014110A430(void*);   // 0x000000014110A430
void sub_000000014110ABB0(void*);   // 0x000000014110ABB0
unsigned char sub_0000000141113490(Object_141113490_1*, unsigned char);   // 0x0000000141113490
__m128 sub_00000001411239C0(__m128, float);   // 0x00000001411239C0
// iblis: differs a struct is passed by value
void* sub_0000000141123CF0(void*);   // 0x0000000141123CF0
void* sub_0000000141124600(void*);   // 0x0000000141124600
void* sub_0000000141127A50(void*);   // 0x0000000141127A50
void* sub_00000001411280B0(void*);   // 0x00000001411280B0
void sub_0000000141128B80(void*, void*, void*);   // 0x0000000141128B80
void* sub_0000000141420420(Object_141420420*);   // 0x0000000141420420
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
// iblis: differs a struct is passed by value
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000142D56630(void*, float);   // 0x0000000142D56630
void sub_0000000142D57A30(Object_1410BDE50);   // 0x0000000142D57A30
// iblis: differs an object is passed by value

namespace LevelTranslationLayer { void UpdateTerrainTiles(Object_1410AAED0_1* pArg1, void* pArg2, unsigned char nArg3); }
// 0x00000001410AAED0
void LevelTranslationLayer::UpdateTerrainTiles(Object_1410AAED0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1410AAED0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E13088, 1);
    if (!pArg1->p1DE8)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_1410AAED0_2 tLocal3;
    tLocal3.n00 = (int)((float)(unsigned int)UnitGetGameX((UNIT*)pLocal2) / 5.0f);
    tLocal3.n04 = (int)((float)(unsigned int)UnitGetGameY((UNIT*)pLocal2) / 5.0f);
    void* pLocal4 = sub_0000000141420420((Object_141420420*)pLocal2);
    Object_1410AAED0_4 tLocal6;
    float fLocal5 = ((Object_1410AAED0_3*)sub_00000001410A4360(pArg1, &tLocal6, pLocal4, pLocal2, 0))->f04;
    if (g_000000014AA4C8EC)
    {
        fLocal5 = g_000000014AA4C8F8;
    }
    g_000000014AA4C8E8 = fLocal5;
    __m128 nLocal7 = g_0000000145E03770;
    int nLocal8 = 1;
    nLocal8 = g_00000001499FA42C;
    if (nLocal8 == 1)
    {
        __m128 nLocal9 = sub_00000001411239C0(nLocal7, fLocal5 / g_000000014AA4C734);
        nLocal7 = nLocal9;
    }
    else
    {
        if (nLocal8 == 2)
        {
            __m128 nLocal10 = sub_0000000141420710(g_0000000145E03770, fLocal5);
            nLocal7 = nLocal10;
        }
    }
    Object_1410AAED0_5 tLocal11;
    tLocal11.n00 = (int)(bcGetX(nLocal7) / 10.0f);
    tLocal11.n04 = (int)(bcGetZ(nLocal7) / 10.0f);
    g_000000014AA4C8F0 = (void*)(*(long long*)((char*)&tLocal11 + 0));
    sub_000000014069E0A0((Object_14069E0A0*)(&tLocal3), (Object_14069E0A0_1*)(&tLocal11));
    Object_1410AAED0_6 tLocal12;
    sub_0000000141104910(&tLocal12);
    Object_1410AAED0_7 tLocal14 = {};
    unsigned char nLocal13 = tLocal14.n00;
    unsigned char nLocal15 = nLocal13;
    unsigned char nLocal16 = nLocal15;
    void* pLocal18;
    void* pLocal17 = ((Object_1410AAED0_8*)sub_00000001410DDA80(&pLocal18, &tLocal12))->p00;
    void* pLocal19 = pLocal17;
    void* pLocal20 = pLocal19;
    void* pLocal21 = sub_0000000141127A50(pArg2);
    void* pLocal22 = sub_0000000141123CF0(pArg2);
    void* pLocal23;
    sub_00000001410F46E0(&pLocal23, pLocal22, pLocal21, pLocal20, nLocal16);
    void* pLocal24 = sub_00000001411280B0(&tLocal12);
    void* pLocal25 = sub_0000000141124600(&tLocal12);
    sub_00000001410F32C0(pLocal25, pLocal24);
    void* pLocal26 = sub_00000001411280B0(&tLocal12);
    void* pLocal27 = sub_00000001411280B0(&tLocal12);
    void* pLocal28 = sub_0000000141124600(&tLocal12);
    void* pLocal29 = sub_00000001410FF250(pLocal28, pLocal27);
    sub_0000000141128B80(&tLocal12, pLocal29, pLocal26);
    sub_0000000142D56630(&tLocal3, fLocal5);
    Object_1410AAED0_9 tLocal30;
    sub_0000000141100960((Object_141100960*)(&tLocal30), pArg1, &tLocal12, (Object_141100960_1*)(&tLocal3), &fLocal5);
    if (nArg3)
    {
        void* pLocal31;
        sub_0000000142D57A30(Object_1410BDE50{ ((M_sub_00000001410CB170*)((Object_1410CB170*)sub_0000000141974FF0()))->sub_00000001410CB170(&pLocal31, &tLocal30, 2, 1) });
        ((D2TaskHandle*)(&pLocal31))->D2TaskHandle::~D2TaskHandle();
    }
    else
    {
        sub_0000000141113490((Object_141113490_1*)(&tLocal30), g_0000000145DFC5BB);
    }
    sub_000000014110A430(&tLocal30);
    sub_000000014110ABB0(&tLocal12);
    sub_000000014033AAB0(&tLocal1);
}
