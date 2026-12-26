// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct AssetStandbySystem;
struct Object_14033A3B0;
struct Object_1410A4960;
struct Object_1410A4960_1;
struct Object_14110DA70;
struct Object_14110DA70_1;
struct Object_141124220;
struct Object_141420420;
struct UNIT;
struct Vector3_14046D2F0;
struct Object_1410A7450;
struct Object_1410A7450_1;
struct Object_1410A7450_2;
struct Object_1410A7450_3;
struct Object_1410A7450_4;
struct Object_1410A7450_5;
struct Object_1410A7450_6;
struct Object_1410A7450_7;
struct Object_1410A7450_8;
struct Object_1410A7450_9;
struct Object_1410A7450
{
    void* _unk0x00[3];
};
struct Object_1410A7450_1
{
    int _unk0x00[3];
};
struct Object_1410A7450_2
{
    char _unk0x00[0x70];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_1410A7450_3
{
    char _unk0x00[0x18];
    Object_1410A7450_2* p18;            // 0x18
};
struct Object_1410A7450_4
{
    long long _unk0x00[2];
};
struct Object_1410A7450_5
{
    char _unk0x00[0x1E3C];
    unsigned char n1E3C;                // 0x1E3C
    char _unk0x1E3D[0x3];
    float f1E40;                        // 0x1E40
    char _unk0x1E44[0xC];
    __m128 n1E50;                       // 0x1E50
};
struct Object_1410A7450_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A7450_7
{
    void* _unk0x00[4];
};
struct Object_1410A7450_8
{
    void* _unk0x00[8];
};
struct Object_1410A7450_9
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145E03770;   // 0x0000000145E03770
extern char g_0000000145E13060[];   // 0x0000000145E13060
extern unsigned char g_000000014ADD2878;   // 0x000000014ADD2878
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
bool sub_0000000140404390();   // 0x0000000140404390
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value
void* sub_00000001410A4960(Object_1410A4960_1*, void*, Object_1410A4960*, int, int);   // 0x00000001410A4960
void* sub_00000001410FFC30(void*, void*, unsigned char);   // 0x00000001410FFC30
bool sub_000000014110DA70(Object_14110DA70_1*, Object_14110DA70*);   // 0x000000014110DA70
void* sub_0000000141124220(Object_141124220*, void*);   // 0x0000000141124220
void* sub_0000000141127B30(void*, void*);   // 0x0000000141127B30
void* sub_0000000141420420(Object_141420420*);   // 0x0000000141420420
Object_1410A7450_1 sub_0000000141420670(void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void ProcessAssetVisibility(AssetStandbySystem*, void*);   // 0x0000000142B5BEE0
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

namespace LevelTranslationLayer { void ProcessModelVisibility(Object_1410A7450_5* pArg1); }
// 0x00000001410A7450
void LevelTranslationLayer::ProcessModelVisibility(Object_1410A7450_5* pArg1)
{
    Object_1410A7450 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E13060, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    __m128 nLocal3 = g_0000000145E03770;
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal4)
    {
        void* pLocal5 = sub_0000000141420420((Object_141420420*)pLocal4);
        __m128 nLocal6 = sub_000000014046D2F0((Vector3_14046D2F0 const*)&(const Object_1410A7450_1&)sub_0000000141420670(pLocal5, pLocal4, 0));
        nLocal3 = nLocal6;
    }
    else
    {
        Object_1410A7450_3* pLocal7 = (Object_1410A7450_3*)UnitGetCenterRoom();
        if (pLocal7)
        {
            Object_1410A7450_4 tLocal9;
            sub_00000001410A4960((Object_1410A4960_1*)pArg1, &tLocal9, (Object_1410A4960*)pLocal7->p18, pLocal7->p18->n70 / 2, pLocal7->p18->n74 / 2);
            __m128 nLocal10 = sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal9));
            nLocal3 = nLocal10;
        }
        else
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
    }
    static bool s_t14AA4CAE0 = sub_0000000142E74BD0();
    E8 nLocal11 = (E8)(unsigned char)sub_0000000142E74BD0();
    if (nLocal11 != *(E8*)&s_t14AA4CAE0)
    {
        pArg1->n1E3C = 1;
        *(E8*)&s_t14AA4CAE0 = nLocal11;
    }
    if (g_000000014ADD2878)
    {
        pArg1->n1E3C = 1;
    }
    if (!pArg1->n1E3C)
    {
        float fLocal12 = pArg1->f1E40 * pArg1->f1E40;
        __m128 nLocal13 = sub_00000001406EA9F0(pArg1->n1E50, nLocal3);
        __m128 nLocal14 = bcLenSquared3(nLocal13);
        float fLocal15 = bcGetX(nLocal14);
        if (!sub_0000000140404390() && fLocal12 > fLocal15)
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
    }
    pArg1->n1E50 = nLocal3;
    Object_1410A7450_6 tLocal16 = {};
    Object_1410A7450_7 tLocal17;
    sub_00000001410FFC30(pLocal2, &tLocal17, tLocal16.n00);
    Object_1410A7450_8 tLocal19;
    void* pLocal18 = sub_0000000141124220((Object_141124220*)(&tLocal17), &tLocal19);
    Object_1410A7450_9 tLocal21;
    void* pLocal20 = sub_0000000141127B30(&tLocal17, &tLocal21);
    unsigned char nLocal22 = (unsigned char)sub_000000014110DA70((Object_14110DA70_1*)pLocal18, (Object_14110DA70*)pLocal20);
    if (nLocal22)
    {
        pArg1->n1E3C = 0;
    }
    __m128 nLocal23 = nLocal3;
    ProcessAssetVisibility((AssetStandbySystem*)pLocal2, &nLocal23);
    sub_000000014033AAB0(&tLocal1);
}
