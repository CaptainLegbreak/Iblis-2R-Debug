// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_140384160;
struct Object_1410A4960;
struct Object_1410A4960_1;
struct Object_1410A7840;
struct Object_1410A7840_3;
struct Object_141109EC0;
struct Object_14110A2A0;
struct Object_141127E70_1;
struct Object_14149F9A0;
struct Object_1414A10C0;
struct Object_1414A1260_1;
struct Object_1414A19C0;
struct Object_1414DAAA0;
struct Object_1414DAAA0_1;
struct Object_1414E85C0;
struct Vector3_14046D2F0;
struct Object_1410AA6F0;
struct Object_1410AA6F0_1;
struct Object_1410AA6F0_2;
struct Object_1410AA6F0_3;
struct Object_1410AA6F0_4;
struct Object_1410AA6F0_5;
struct Object_1410AA6F0_6;
struct Object_1410AA6F0_7;
struct Object_1410AA6F0_8;
struct Object_1410AA6F0_9;
struct Object_1410AA6F0_10;
struct Object_1410AA6F0_11;
struct Object_1410AA6F0_12;
struct Object_1410AA6F0_13;
struct Object_1410AA6F0_14;
struct Object_1410AA6F0_15;
struct Object_1410AA6F0_16;
struct Object_1410AA6F0_17;
struct Object_1410AA6F0_18;
struct Object_1410AA6F0_19;
struct Object_1410AA6F0_20;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1410AA6F0
{
    void* _unk0x00[2];
};
struct Object_1410AA6F0_1
{
    void* _unk0x00[2];
};
struct Object_1410AA6F0_2
{
    char _unk0x00[0x48];
    Object_1410AA6F0_3* p48;            // 0x48
    char _unk0x50[0x18];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x4];
    int n7C;                            // 0x7C
};
struct Object_1410AA6F0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410AA6F0_4
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1410AA6F0_5
{
    void* _unk0x00[2];
};
struct Object_1410AA6F0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1410AA6F0_7
{
    void* _unk0x00[2];
};
struct Object_1410AA6F0_8
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};
struct Object_1410AA6F0_9
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
};
#pragma pack(push, 1)
struct Object_1410AA6F0_10
{
    __m128 n00;                         // 0x00
    int _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C;
    void* p40;                          // 0x40
};
#pragma pack(pop)
struct Object_1410AA6F0_11
{
    double f00;                         // 0x00
};
struct Object_1410AA6F0_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1410AA6F0_13
{
    void* _unk0x00[8];
};
struct Object_1410AA6F0_14
{
    unsigned short n00, n02, n04;
};
struct Object_1410AA6F0_15
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    __m128 n20;                         // 0x20
};
struct Object_1410AA6F0_16
{
    void* _unk0x00[2];
};
struct Object_1410AA6F0_17
{
    __m128 n00;                         // 0x00
    void* _unk0x10[6];
    void* p40;                          // 0x40
    void* _unk0x48[1];
};
struct Object_1410AA6F0_18
{
    void* _unk0x00[8];
};
struct Object_1410AA6F0_19
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1410AA6F0_20
{
    void* _unk0x00[2];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
struct Class_1414A1260
{
    Object_1410AA6F0_14 sub_00000001414A1260(Object_140384160, unsigned char);   // 0x00000001414A1260
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern char g_0000000145E135E0[];   // 0x0000000145E135E0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
bool sub_00000001410491B0(void*, void*);   // 0x00000001410491B0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106B420(void*);   // 0x000000014106B420
void* sub_00000001410A4960(Object_1410A4960_1*, void*, Object_1410A4960*, int, int);   // 0x00000001410A4960
void* sub_00000001410A7840(Object_1410A7840*, void*, Object_1410A7840_3*);   // 0x00000001410A7840
void* sub_00000001410FFA20(void*, void*, unsigned char);   // 0x00000001410FFA20
void sub_00000001411042C0(void*, void*, void*);   // 0x00000001411042C0
void* sub_0000000141109EC0(Object_141109EC0*);   // 0x0000000141109EC0
void* sub_000000014110A2A0(Object_14110A2A0*);   // 0x000000014110A2A0
namespace D2UnkOwner14078EEA0 { 
void sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs it hands back a struct: the pointer to it is written out
}
void* sub_0000000141119D10(void*);   // 0x0000000141119D10
float sub_0000000141119D30(void*);   // 0x0000000141119D30
void* sub_0000000141124560(void*);   // 0x0000000141124560
void* sub_0000000141127E70(Object_141127E70_1*);   // 0x0000000141127E70
void* sub_000000014112F3A0(void**);   // 0x000000014112F3A0
void* sub_0000000141131690(void*);   // 0x0000000141131690
float sub_0000000141420900(float);   // 0x0000000141420900
void* sub_0000000141420940(int, int);   // 0x0000000141420940
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_000000014149F9A0(Object_14149F9A0*, void*, void*, unsigned char);   // 0x000000014149F9A0
unsigned short sub_00000001414A10C0(Object_1414A10C0*, void*, unsigned char);   // 0x00000001414A10C0
void* sub_00000001414A17B0(void*, unsigned short, unsigned short);   // 0x00000001414A17B0
// iblis: differs the result is used here
void* sub_00000001414A19C0(Object_1414A19C0*, unsigned short, unsigned short);   // 0x00000001414A19C0
void sub_00000001414DAA10(void**);   // 0x00000001414DAA10
void* Element_140F13910(Object_1414DAAA0*, Object_1414DAAA0_1*);   // 0x00000001414DAAA0
void* sub_00000001414DAB20(void**, void*, void*);   // 0x00000001414DAB20
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
unsigned short sub_00000001414E85C0(Object_1414E85C0*);   // 0x00000001414E85C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace LevelTranslationLayer { void SetupDefaultCollision(void* pArg1, Object_1410AA6F0_2* pArg2, Object_1410AA6F0_12* pArg3); }
struct BodyDef_1410AA6F0
{
    __m128 vPosition;                   // 0x00
    void* _unk0x10[6];
    void* p40;                          // 0x40
    void* _unk0x48;
};
struct FixtureDef_1410AA6F0
{
    void* _unk0x00[8];
    Object_1410AA6F0_14 tFilter;        // 0x40
    void* _unk0x48;
    void* p50;                          // 0x50
    __m128 vExtents;                    // 0x60
    void* _unk0x70[4];
};
struct Object_1410AA6F0_20V
{
    float a00[3];
};
// 0x00000001410AA6F0
void LevelTranslationLayer::SetupDefaultCollision(void* pArg1, Object_1410AA6F0_2* pArg2, Object_1410AA6F0_12* pArg3)
{
    Object_1410AA6F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E135E0, 1);
    void* pLocal2 = sub_000000014149D1E0();
    Object_1410AA6F0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = from_c_str((Object_140384160*)pLocal3, (void*)"floor");
    unsigned short nLocal6 = sub_00000001414A10C0((Object_1414A10C0*)pLocal2, pLocal5, 1);
    unsigned char nLocal7 = 0;
    if (pArg2->n7C == 2)
    {
        Object_1410AA6F0_5 tShared;
        sub_00000001410A7840((Object_1410A7840*)pArg1, &tShared, (Object_1410A7840_3*)pArg2->p48->p08);
        if (sub_00000001410491B0(&tShared, 0))
        {
            LogWrite("LevelTranslationLayer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xD84, "Trying to setup collision for a preset room that isn't loaded");
            sub_0000000141066BA0(&tShared);
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        void* pLocal9 = sub_000000014106B420(&tShared);
        Object_1410AA6F0_5 tLocal10;
        D2UnkOwner14078EEA0::sub_0000000141119AF0(pLocal9, &tLocal10);
        Object_1410AA6F0_6 tLocal13 = {};
        void* pLocal11 = sub_0000000141119D10(sub_000000014106B400(&tLocal10));
        unsigned char nLocal12 = tLocal13.n00;
        void* pFixtures;
        sub_00000001410FFA20(pLocal11, &pFixtures, nLocal12);
        void* pLocal14 = sub_0000000141131690(&pFixtures);
        void* pLocal15 = sub_000000014112F3A0((void**)(&pFixtures));
        Object_1410AA6F0_7 tLocal16;
        sub_00000001411042C0(&tLocal16, pLocal15, pLocal14);
        void* pRange = &tLocal16;
        Object_1410AA6F0_8* pLocal17 = (Object_1410AA6F0_8*)sub_0000000141124560(pRange);
        void* pLocal18 = sub_0000000141127E70((Object_141127E70_1*)pRange);
        for (; pLocal17 != pLocal18; pLocal17 = (Object_1410AA6F0_8*)(&pLocal17->n190))
        {
            void* pLocal19 = pLocal17;
            if (sub_00000001414E85C0((Object_1414E85C0*)pLocal19) & nLocal6)
            {
                nLocal7 = 1;
                break;
            }
        }
        ((Shared_1405830D0*)(&tLocal10))->Shared_1405830D0::~Shared_1405830D0();
        sub_0000000141066BA0(&tShared);
    }
    Object_1410AA6F0_20V tStart;
    sub_00000001410A4960((Object_1410A4960_1*)pArg1, &tStart, (Object_1410A4960*)pArg2, 0, 0);
    float fLocal21 = sub_0000000141420900((float)pArg2->n70) * 0.5f;
    float fLocal22 = sub_0000000141420900((float)pArg2->n74) * 0.5f;
    void* pLocal23 = sub_000000014149D1E0();
    BodyDef_1410AA6F0 tLocal24;
    sub_0000000141109EC0((Object_141109EC0*)(&tLocal24));
    tLocal24.p40 = (void*)"simworld";
    Object_1410AA6F0_11 tLocal25;
    *(void**)&tLocal25.f00 = sub_0000000141420940(pArg2->n68, pArg2->n6C);
    __m128 nLocal26 = bcVecSet(*(float*)&*(int*)((char*)&tLocal25 + 0), 0.0f, *(float*)&*(int*)((char*)&tLocal25 + 4), 0.0f);
    tLocal24.vPosition = nLocal26;
    void* pLocal27;
    Element_140F13910((Object_1414DAAA0*)(&pArg3->n08), (Object_1414DAAA0_1*)sub_000000014149F9A0((Object_14149F9A0*)pLocal23, &pLocal27, &tLocal24, 1));
    sub_00000001414DAA10(&pLocal27);
    FixtureDef_1410AA6F0 tLocal28;
    sub_000000014110A2A0((Object_14110A2A0*)(&tLocal28));
    tLocal28.tFilter = ((Class_1414A1260*)pLocal23)->sub_00000001414A1260(Object_140384160((void*)"simworld"), 1);
    __m128 nLocal30 = bcVecSet(fLocal21, -sub_0000000141119D30(pLocal23), fLocal22, 0.0f);
    tLocal28.vExtents = nLocal30;
    tLocal28.p50 = sub_00000001414A17B0(pLocal23, *(unsigned short*)((char*)pArg2 + 112), *(unsigned short*)((char*)pArg2 + 116));
    void* pLocal31 = &pArg3->n08;
    Object_1410AA6F0_16 tLocal32;
    sub_00000001414DAB20((void**)pLocal31, &tLocal32, &tLocal28);
    sub_00000001414DDDB0(&tLocal32);
    if (!nLocal7)
    {
        BodyDef_1410AA6F0 tLocal33;
        sub_0000000141109EC0((Object_141109EC0*)(&tLocal33));
        tLocal33.p40 = (void*)"default_floor";
        __m128 nLocal34 = sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tStart));
        tLocal33.vPosition = nLocal34;
        void* pLocal35;
        Element_140F13910((Object_1414DAAA0*)(&pArg3->n10), (Object_1414DAAA0_1*)sub_000000014149F9A0((Object_14149F9A0*)pLocal23, &pLocal35, &tLocal33, 0));
        sub_00000001414DAA10(&pLocal35);
        FixtureDef_1410AA6F0 tLocal36;
        sub_000000014110A2A0((Object_14110A2A0*)(&tLocal36));
        tLocal36.tFilter = ((Class_1414A1260*)pLocal23)->sub_00000001414A1260(Object_140384160((void*)"floor"), 1);
        __m128 nLocal38 = bcVecSet(fLocal21, -sub_0000000141119D30(pLocal23), fLocal22, 0.0f);
        tLocal36.vExtents = nLocal38;
        tLocal36.p50 = sub_00000001414A19C0((Object_1414A19C0*)pLocal23, *(unsigned short*)((char*)pArg2 + 112), *(unsigned short*)((char*)pArg2 + 116));
        void* pLocal39 = &pArg3->n10;
        Object_1410AA6F0_20 tLocal40;
        sub_00000001414DAB20((void**)pLocal39, &tLocal40, &tLocal36);
        sub_00000001414DDDB0(&tLocal40);
    }
    sub_000000014033AAB0(&tLocal1);
}
