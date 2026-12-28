// Source/D2Client/Game/ControllerCursorManager.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 43 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include "bc/assert.h"
#include "D2Client/GamePrivate.h"


struct Candidate;
struct Float2;
struct Interface_140736D20;
struct Object_140388AC0_1;
struct Object_14038C210;
struct Object_14038C210_1;
struct Object_1403916E0_1;
struct Object_140533650;
struct Object_1405EF150_1;
struct Object_1405EF150_2;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_140736C30;
struct Object_140736CD0;
struct Object_140736D20;
struct Object_140736D20_10;
struct Object_140736D20_11;
struct Object_140736D20_12;
struct Object_140736D20_13;
struct Object_140736D20_14;
struct Object_140736D20_16;
struct Object_140736D20_17;
struct Object_140736D20_1;
struct Object_140736D20_20;
struct Object_140736D20_21;
struct Object_140736D20_23;
struct Object_140736D20_24;
struct Object_140736D20_25;
struct Object_140736D20_26;
struct Object_140736D20_27;
struct Object_140736D20_28;
struct Object_140736D20_30;
struct Object_140736D20_3;
struct Object_140736D20_4;
struct Object_140736D20_6;
struct Object_140736D20_7;
struct Object_140736D20_8;
struct Object_140736D20_9;
struct Object_140737910;
struct Object_140737910_10;
struct Object_140737910_11;
struct Object_140737910_12;
struct Object_140737910_1;
struct Object_140737910_2;
struct Object_140737910_3;
struct Object_140737910_4;
struct Object_140737910_6;
struct Object_140737910_7;
struct Object_140737910_8;
struct Object_140737910_9;
struct Object_140737E10;
struct Object_140737E10_1;
struct Object_140737E10_2;
struct Object_140737E10_3;
struct Object_140737E10_4;
struct Object_140737E10_6;
struct Object_140737E10_7;
struct Object_140737E10_8;
struct Object_140737E10_9;
struct Object_140738320;
struct Object_140738320_1;
struct Object_140738320_2;
struct Object_140738320_3;
struct Object_1407385D0;
struct Object_1407385D0_1;
struct Object_1407385D0_2;
struct Object_1407385D0_3;
struct Object_140738860;
struct Object_14073AF30;
struct Object_14073AF30_1;
struct Object_14073B2B0;
struct Object_14073B2B0_1;
struct Object_14073B3B0;
struct Object_14073B450;
struct Object_14073B450_1;
struct Object_14073B510;
struct Object_14073B580;
struct Object_14073B5A0;
struct Object_14073B640;
struct Object_14073B640_1;
struct Object_14073B6D0;
struct Object_14073B6F0;
struct Object_14073B7B0;
struct Object_14073B7D0;
struct Object_14073B7F0;
struct Object_14073B830;
struct Object_14073B850;
struct Object_14073B880;
struct Object_14073B8B0;
struct Object_14073B8D0;
struct Object_14073B900;
struct Object_14073B950;
struct Object_14073B970;
struct Object_14073B9A0;
struct Object_14073B9C0;
struct Object_14073B9F0;
struct Object_14073BA20;
struct Object_14073BA40;
struct Object_14073BA70;
struct Object_14073BA90;
struct Object_14073BA90_1;
struct Object_14073BB00;
struct Object_14073BB00_1;
struct Object_14073BB70;
struct Object_14073C0F0;
struct Object_14073C0F0_1;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct RectF;
struct RectValue;
struct Result_14073B450;
struct UI;
struct Unit_14019F160;
struct Vec2_140738940;
struct sub_0000000140154A50_Node;


struct Candidate
{
    void* pEntry;                           // 0x00
    float fDistanceAhead;                   // 0x08
    float fDistance;                        // 0x0C
};
struct Float2
{
    float x;                                // 0x00
    float y;                                // 0x04
};
struct Interface_140736D20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16(void*, void*);
};
struct Object_140736D20
{
    double f00;                         // 0x00
};
struct Object_140736D20_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140736D20_10
{
    void* p00;                          // 0x00
};
#pragma pack(push, 4)
struct alignas(4) Object_140736D20_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
struct Object_140736D20_12
{
    float f00;                          // 0x00
};
struct Object_140736D20_13
{
    void* p00;                          // 0x00
};
struct Object_140736D20_14
{
    void* p00;                          // 0x00
};
struct Object_140736D20_16
{
    void* _unk0x00[3];
};
struct Object_140736D20_17
{
    char _unk0x00[0x20];
};
struct Object_140736D20_20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140736D20_21
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140736D20_23
{
    unsigned char n00;                  // 0x00
};
struct Object_140736D20_24
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_140736D20_25
{
    float f00;                          // 0x00
};
struct Object_140736D20_26
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140736D20_27
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_140736D20_28
{
    long long _unk0x00[1];
};
struct Object_140736D20_3
{
    int n00 = 0;                        // 0x00
    int n04 = 0;                        // 0x04
    int n08 = 0;                        // 0x08
    int n0C = 0;                        // 0x0C
};
struct Object_140736D20_30
{
    Object_140736D20_30() = default;
    Object_140736D20_30(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    long long _unk0x00[2];
};
struct Object_140736D20_4
{
    void* p00;                          // 0x00
};
struct Object_140736D20_6
{
    int _unk0x00[4];
};
struct Object_140736D20_7
{
    Object_140736D20_7() = default;
    Object_140736D20_7(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    void* _unk0x00[2];
};
struct Object_140736D20_8
{
    void* p00;                          // 0x00
};
struct Object_140736D20_9
{
    void* p00;                          // 0x00
};
struct Object_140737910
{
    double f00;                         // 0x00
};
struct Object_140737910_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    double f18;                         // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140737910_10
{
    void* p00;                          // 0x00
};
struct Object_140737910_11
{
    float f00;                          // 0x00
};
struct Object_140737910_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140737910_2
{
    void* _unk0x00[4];
};
struct Object_140737910_3
{
    char _unk0x00[0x20];
};
struct Object_140737910_4
{
    Object_140737910_4() = default; Object_140737910_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140737910_6
{
    Object_140737910_6() = default;
    Object_140737910_6(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    void* _unk0x00[1];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_140737910_7
{
    void* _unk0x00[2];
};
struct Object_140737910_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140737910_9
{
    float f00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140737E10
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    void* p34;                          // 0x34
    char _unk0x3C[0x14];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};
#pragma pack(pop)
struct Object_140737E10_1
{
    void* _unk0x00[3];
};
struct Object_140737E10_2
{
    void* _unk0x00[2];
};
struct Object_140737E10_3
{
    char _unk0x00[0x20];
};
struct Object_140737E10_4
{
    Object_140737E10_4() = default; Object_140737E10_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140737E10_6
{
    Object_140737E10_6() = default;
    Object_140737E10_6(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    void* _unk0x00[2];
};
struct Object_140737E10_7
{
    Object_140737E10_7() = default; Object_140737E10_7(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_140737E10_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140737E10_9
{
    float f00;                          // 0x00
};
struct Object_140738320
{
    void* _unk0x00[3];
};
struct Object_140738320_1
{
    long long _unk0x00[3];
};
struct Object_140738320_2
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    char _unk0x3E[0x2];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_140738320_3
{
    void* p00;                          // 0x00
};
struct Object_1407385D0
{
    void* p00;                          // 0x00
};
struct Object_1407385D0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x40];
    void* p60;                          // 0x60
    char _unk0x68[0x20];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
};
struct Object_1407385D0_2
{
    long long _unk0x00[1];
};
struct Object_1407385D0_3
{
    void* p00;                          // 0x00
};
struct Object_140738860
{
    float f00;                          // 0x00
};
struct Object_14073AF30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14073AF30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14073B2B0
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14073B2B0_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14073B3B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14073B450
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14073B450_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14073B510
{
    void* _unk0x00[2];
};
struct Object_14073B580
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0x4];
    float f0C;                              // 0x0C
};
struct Object_14073B5A0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14073B640
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14073B640_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14073B6D0
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
};
struct Object_14073B6F0
{
    char _unk0x00[0xF4];
    float fF4;                              // 0xF4
};
struct Object_14073B7B0
{
    char _unk0x00[0xFC];
    float fFC;                              // 0xFC
};
struct Object_14073B7D0
{
    char _unk0x00[0xF8];
    float fF8;                              // 0xF8
};
struct Object_14073B7F0
{
    char _unk0x00[0x100];
    float f100;                             // 0x100
};
struct Object_14073B830
{
    char _unk0x00[0xE4];
    float fE4;                              // 0xE4
};
struct Object_14073B850
{
    char _unk0x00[0xEC];
    float fEC;                              // 0xEC
};
struct Object_14073B880
{
    char _unk0x00[0xE8];
    float fE8;                              // 0xE8
};
struct Object_14073B8B0
{
    char _unk0x00[0xE0];
    float fE0;                              // 0xE0
};
struct Object_14073B8D0
{
    char _unk0x00[0xF0];
    float fF0;                              // 0xF0
};
struct Object_14073B900
{
    char _unk0x00[0x8C];
    float f8C;                              // 0x8C
};
struct Object_14073B950
{
    char _unk0x00[0x88];
    float f88;                              // 0x88
};
struct Object_14073B970
{
    char _unk0x00[0x90];
    float f90;                              // 0x90
};
struct Object_14073B9A0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};
struct Object_14073B9C0
{
    char _unk0x00[0xBC];
    float fBC;                              // 0xBC
};
struct Object_14073B9F0
{
    char _unk0x00[0xC0];
    float fC0;                              // 0xC0
};
struct Object_14073BA20
{
    char _unk0x00[0xB4];
    float fB4;                              // 0xB4
};
struct Object_14073BA40
{
    char _unk0x00[0xB8];
    float fB8;                              // 0xB8
};
struct Object_14073BA70
{
    char _unk0x00[0xC8];
    float fC8;                              // 0xC8
};
struct Object_14073BA90
{
    float f00;                          // 0x00
};
struct Object_14073BA90_1
{
    char _unk0x00[0xCC];
    float fCC;                          // 0xCC
    unsigned char nD0;                  // 0xD0
};
struct Object_14073BB00
{
    float f00;                          // 0x00
};
struct Object_14073BB00_1
{
    char _unk0x00[0xD4];
    float fD4;                          // 0xD4
    unsigned char nD8;                  // 0xD8
};
struct Object_14073BB70
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14073C0F0
{
    float f00;                          // 0x00
};
struct Object_14073C0F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_14073C0F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_14073C0F0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct RectF
{
    RectF();
    RectF(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    float x = 0.0f;
    float y = 0.0f;
    float w = 0.0f;
    float h = 0.0f;
};
struct alignas(16) RectValue
{
    int aSides[4];                      // 0x00
};
struct Result_14073B450
{
    Result_14073B450(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    Result_14073B450(const Result_14073B450&);
    void* _unk0x00[2];
};
struct UI { char aUnk00[0x30]; sub_0000000140154A50_Node* pNode; char aUnk38[0x48]; float fScale; };
struct Unit_14019F160 { char aUnk00[0xDC]; int nValue; };
struct sub_0000000140154A50_Node
{
    char unk0x00[0x30];                    // +0x00
    sub_0000000140154A50_Node* pParent;    // +0x30
    char unk0x38[0x48];                    // +0x38
    float fScale;                          // +0x80
};

extern void* g_0000000145C837C0;   // 0x0000000145C837C0
extern int g_000000014997C8CC;   // 0x000000014997C8CC
extern float g_000000014ABD044C;   // 0x000000014ABD044C

namespace
{
// The verified callee, kept in this unit so the compiler knows which registers it leaves alone, as LTCG did.

__declspec(noinline) float sub_0000000140154A50(sub_0000000140154A50_Node* pNode)
{
    return (pNode->pParent ? sub_0000000140154A50(pNode->pParent) : 1.0f) * pNode->fScale;
}
}

Vec2_140738940 sub_0000000140738940(Vec2_140738940 pArg1, Vec2_140738940 pArg2, void* pArg3);   // 0x0000000140738940

static float sub_0000000140738860(float fArg1, float fArg2, float fArg3);
static float sub_00000001407388E0(void* pArg1, void* pArg2, void* pArg3);
bool sub_000000014073B2B0(void* pArg1, Object_14073B2B0_1* pArg2, Object_14073B2B0* pArg3);

extern UI* g_0000000141E076A8;

// 0x0000000140736D20
void* sub_0000000140736D20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, double fArg5)
{
    char aResult[20];                   // a rectangle and whether there is one
    sub_000000014073AE20(aResult);
    void* pLocal2 = 0;
    void* pLocal3 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    Object_140736D20 tLocal4;
    *(void**)&tLocal4.f00 = pArg4;
    float fLocal5 = sub_000000014073B750((Unit_14019F160*)pLocal3);
    Object_140736D20_1 tLocal6;
    tLocal6.f00 = -*(float*)((char*)&fArg5 + 4);
    tLocal6.f04 = *(float*)&*(int*)&fArg5;
    Float2 tMin;
    tMin.x = -3.402823466e+38f;
    tMin.y = -3.402823466e+38f;
    Float2 tMax;
    tMax.x = 3.402823466e+38f;
    tMax.y = 3.402823466e+38f;
    Object_140736D20_3 tLocal11 = Object_140736D20_3();
    void* pLocal12 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
    if (pLocal12)
    {
        Object_140736D20_6 tLocal14;
        long long nActor;
        long long nCenter;
        tLocal11 = *(Object_140736D20_3*)((Interface_140736D20*)pLocal12)->vf16(&tLocal14, ((Object_140736D20_4*)sub_00000001406B7CA0((Object_1406B7CA0_1*)pLocal12, (Object_1406B7CA0*)(&nActor)))->p00);
        Object_140736D20_7 tLocal15 = { (float)tLocal11.n00, (float)tLocal11.n04, (float)tLocal11.n08, (float)tLocal11.n0C };
        *(void**)&tLocal4.f00 = ((Object_140736D20_8*)sub_000000014073B640((Object_14073B640_1*)(&tLocal15), (Object_14073B640*)(&nCenter)))->p00;
        void* pLocal16 = *(void**)&tLocal4.f00;
        void* pLocal18;
        void* pLocal17 = ((Object_140736D20_9*)sub_000000014073BBE0(&tLocal15, &pLocal18))->p00;
        float fLocal19 = sub_00000001407388E0(pLocal17, (void*)(*(long long*)((char*)&tLocal6 + 0)), pLocal16);
        void* pLocal20 = *(void**)&tLocal4.f00;
        void* pLocal22;
        void* pLocal21 = ((Object_140736D20_10*)sub_000000014073BB90(&tLocal15, &pLocal22))->p00;
        float fLocal23 = sub_00000001407388E0(pLocal21, (void*)(*(long long*)((char*)&tLocal6 + 0)), pLocal20);
        float fMinX = ((Object_140736D20_12*)sub_0000000140547790(&fLocal23, &fLocal19))->f00;
        void* pLocal25 = *(void**)&tLocal4.f00;
        void* pLocal27;
        void* pLocal26 = ((Object_140736D20_13*)sub_000000014073B5F0(&tLocal15, &pLocal27))->p00;
        float fLocal28 = sub_00000001407388E0(pLocal26, (void*)(*(long long*)((char*)&tLocal6 + 0)), pLocal25);
        void* pLocal29 = *(void**)&tLocal4.f00;
        long long tLocal31;
        void* pLocal30 = ((Object_140736D20_14*)sub_000000014073B5A0(&tLocal15, (Object_14073B5A0*)(&tLocal31)))->p00;
        float fLocal32 = sub_00000001407388E0(pLocal30, (void*)(*(long long*)((char*)&tLocal6 + 0)), pLocal29);
        float fMinY = ((Object_140736D20_12*)sub_0000000140547790(&fLocal32, &fLocal28))->f00;
        fLocal5 = sub_00000001403961C0(((Object_140736D20_12*)sub_0000000140547790(&fMinX, &fMinY))->f00);
    }
    if (0.0f > *(float*)&*(int*)&fArg5)
    {
        tMax.x = *(float*)&*(int*)((char*)&tLocal4 + 0) - sub_000000014073B9C0((Object_14073B9C0*)pLocal3);
    }
    else
    {
        if (*(float*)&*(int*)&fArg5 > 0.0f)
        {
            tMin.x = *(float*)&*(int*)((char*)&tLocal4 + 0) + sub_000000014073B9C0((Object_14073B9C0*)pLocal3);
        }
    }
    if (0.0f > *(float*)((char*)&fArg5 + 4))
    {
        tMax.y = *(float*)&*(int*)((char*)&tLocal4 + 4) - sub_000000014073B9C0((Object_14073B9C0*)pLocal3);
    }
    else
    {
        if (*(float*)((char*)&fArg5 + 4) > 0.0f)
        {
            tMin.y = *(float*)&*(int*)((char*)&tLocal4 + 4) + sub_000000014073B9C0((Object_14073B9C0*)pLocal3);
        }
    }
    float fLocal33 = sub_000000014073BA40((Object_14073BA40*)pLocal3);
    float fLocal34 = sub_000000014073BA20((Object_14073BA20*)pLocal3) * fLocal5;
    float fLocal35 = ((Object_140736D20_12*)sub_0000000140547790(&fLocal34, &fLocal33))->f00;
    float fLocal36 = fLocal35 * fLocal35;
    Object_140736D20_16 tLocal37;
    sub_000000014073AEA0(&tLocal37);
    void* pLocal38 = pArg3;
    Object_140736D20_17* pLocal39 = (Object_140736D20_17*)sub_000000014073C1E0(pLocal38);
    void* pLocal40 = sub_000000014073C320(pLocal38);
    for (; pLocal39 != pLocal40; pLocal39 = pLocal39 + 1)
    {
        Object_140736D20_20* pLocal41 = (Object_140736D20_20*)pLocal39;
        Object_140736D20_3 tLocal42 = *(Object_140736D20_3*)pLocal41;
        RectF tBounds = { (float)tLocal42.n00, (float)tLocal42.n04, (float)tLocal42.n08, (float)tLocal42.n0C };
        if (!pLocal12 || pLocal41->p10 != pLocal12 || sub_000000014073AFC0(&tLocal42, &tLocal11))
        {
            Object_140736D20_21 tLocal44;
            sub_000000014073B640((Object_14073B640_1*)(&tBounds), (Object_14073B640*)(&tLocal44));
            if (tLocal44.f00 >= tMin.x && tMax.x >= tLocal44.f00 && tLocal44.f04 >= tMin.y && tMax.y >= tLocal44.f04)
            {
                RectValue tTarget;
                tTarget = *(RectValue*)&tBounds;
                void* tPoint = ((void*(*)(void*, void*, void*))sub_0000000140738940)(*(void**)&tLocal4.f00, *(void**)&fArg5, &tTarget);
                void* tOffset = sub_000000014073BC30(tPoint, (void*)(*(long long*)((char*)&tLocal6 + 0)), *(void**)&tLocal4.f00);
                void* pLocal46 = sub_0000000140388C40((Object_140388C40_1*)(&tOffset), (Object_140388C40_2*)(&tLocal4));
                float fLocal47 = sub_0000000140396180((Object_140396180*)(&pLocal46));
                if (fLocal36 >= fLocal47)
                {
                    Candidate tCandidate;
                    tCandidate.pEntry = pLocal41;
                    void* pLocal48 = sub_000000014040E800((Object_14040E800_1*)(&tPoint), (Object_14040E800_2*)(&tLocal4));
                    void* pLocal49 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal48), (Object_140388C40_2*)(&tOffset));
                    void* pLocal50 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal49), (Object_140388C40_2*)(&tLocal4));
                    tCandidate.fDistanceAhead = sub_0000000140396180((Object_140396180*)(&pLocal50));
                    tCandidate.fDistance = fLocal47;
                    sub_000000014073C380(&tLocal37, &tCandidate);
                }
            }
        }
    }
    if (!sub_000000014073C2C0(&tLocal37))
    {
        Object_140736D20_23 tLocal52 = {};
        unsigned char nLocal51 = tLocal52.n00;
        unsigned char nLocal53 = nLocal51;
        void* pLocal54 = sub_000000014073C340(&tLocal37);
        void* pLocal55 = sub_000000014073C200(&tLocal37);
        sub_000000014073A9B0(pLocal55, pLocal54, nLocal53);
        float fLocal56 = fLocal5;
        float fLocal57 = ((Object_140736D20_24*)sub_000000014073B080(&tLocal37, 0))->f0C;
        for (; fLocal35 > fLocal5; fLocal5 += fLocal56)
        {
            if (fLocal5 * fLocal5 >= fLocal57)
            {
                break;
            }
        }
        fLocal5 = ((Object_140736D20_25*)sub_00000001405EDAB0(&fLocal5, &fLocal35))->f00;
        float fLocal58 = sub_000000014073B9F0((Object_14073B9F0*)pLocal3) * sub_000000014073B9F0((Object_14073B9F0*)pLocal3);
        float fLocal59 = 3.402823466e+38f;
        void* pRange = &tLocal37;
        Object_140736D20_26* pLocal60 = (Object_140736D20_26*)sub_000000014073C200(pRange);
        void* pLocal61 = sub_000000014073C340(pRange);
        for (; pLocal60 != pLocal61; pLocal60 = (Object_140736D20_26*)(&pLocal60->n10))
        {
            Object_140736D20_27* pLocal62 = (Object_140736D20_27*)pLocal60;
            auto xTmp14 = pLocal62->f0C;
            if (xTmp14 > fLocal5 * fLocal5)
            {
                break;
            }
            float fLocal63 = pLocal62->f08;
            float fLocal64 = fLocal59 - fLocal63;
            bool nLocal65 = 0;
            if (fLocal64 >= fLocal58 || !pLocal2)
            {
                nLocal65 = 1;
            }
            else
            {
                if (fLocal58 >= bcAbs(fLocal64))
                {
                    void* pLocal66 = pLocal2;
                    void* pLocal68;
                    void* pLocal67 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014069F900((Object_14069F900_1*)pLocal66, (Object_14069F900*)(&pLocal68)));
                    void* pLocal69 = pLocal62->p00;
                    Object_140736D20_28 tLocal71;
                    void* pLocal70 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014069F900((Object_14069F900_1*)pLocal69, (Object_14069F900*)(&tLocal71)));
                    void* pLocal72 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal70), (Object_140388C40_2*)(&tLocal4));
                    void* pLocal73 = sub_0000000140534B10((Object_140534B10*)(&pLocal72));
                    float fLocal74 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal73), (Object_140508DE0_1*)(&fArg5));
                    void* pLocal75 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal67), (Object_140388C40_2*)(&tLocal4));
                    void* pLocal76 = sub_0000000140534B10((Object_140534B10*)(&pLocal75));
                    float fLocal77 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal76), (Object_140508DE0_1*)(&fArg5));
                    nLocal65 = fLocal74 > fLocal77;
                }
            }
            if (nLocal65)
            {
                fLocal59 = fLocal63;
                pLocal2 = pLocal62->p00;
            }
        }
    }
    if (pLocal2)
    {
        Object_140736D20_3 tLocal78 = *(Object_140736D20_3*)pLocal2;
        Object_140736D20_30 tFound = { (float)tLocal78.n00, (float)tLocal78.n04, (float)tLocal78.n08, (float)tLocal78.n0C };
        sub_0000000140739770(aResult, &tFound);
    }
    sub_000000014073AD20(pArg2, aResult);
    sub_000000014073AF10(&tLocal37);
    sub_000000014073AED0(aResult);
    return pArg2;
}

// 0x0000000140737910
void sub_0000000140737910(Object_140737910_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    Object_140737910 tLocal2;
    *(void**)&tLocal2.f00 = pArg1->p20;
    float fLocal3 = sub_00000001403961C0(sub_0000000140739980(sub_000000014073B750((Unit_14019F160*)pLocal1)) / 2.0f);
    unsigned char nLocal4 = 0;
    float fLocal5 = 1.0f;
    Object_140737910_2 tLocal6;
    sub_000000014158F000(&tLocal6);
    void* pLocal7 = &tLocal6;
    Object_140737910_3* pLocal8 = (Object_140737910_3*)sub_000000014073C1C0(pLocal7);
    void* pLocal9 = sub_000000014073C300(pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = pLocal8 + 1)
    {
        void* pLocal10 = pLocal8;
        Object_140737910_4 tLocal11;
        tLocal11 = *(Object_140737910_4*)pLocal10;
        Object_140737910_6 tLocal13 = { (float)tLocal11.n00, (float)tLocal11.n04, (float)tLocal11.n08, (float)tLocal11.n0C };
        Object_140737910_7 tLocal12;
        sub_000000014073B510(&tLocal12, &tLocal13, fLocal3);
        if (sub_000000014073B3B0((Object_14073B3B0*)(&tLocal12), *(void**)&pArg1->f18))
        {
            nLocal4 = 1;
            float fLocal14 = sub_000000014073B970((Object_14073B970*)pLocal1);
            Object_140737910_8 tLocal15;
            sub_000000014073B640((Object_14073B640_1*)(&tLocal13), (Object_14073B640*)(&tLocal15));
            if (bcAbs(*(float*)&*(int*)((char*)&tLocal2 + 0)) >= fLocal14)
            {
                float fLocal16 = sub_0000000140738860(*(float*)((char*)pArg1 + 24), tLocal15.f00, tLocal13.f08);
                fLocal5 = ((Object_140737910_9*)sub_00000001405EDAB0(&fLocal16, &fLocal5))->f00;
            }
            if (bcAbs(*(float*)&*(int*)((char*)&tLocal2 + 4)) >= fLocal14)
            {
                float fLocal17 = sub_0000000140738860(*(float*)((char*)pArg1 + 28), tLocal15.f04, tLocal13.f0C);
                fLocal5 = ((Object_140737910_9*)sub_00000001405EDAB0(&fLocal17, &fLocal5))->f00;
            }
            break;
        }
    }
    float fLocal21;
    if (nLocal4)
    {
        float fLocal18 = sub_000000014073B900((Object_14073B900*)pLocal1);
        float fLocal19 = sub_000000014073B950((Object_14073B950*)pLocal1);
        float fLocal20 = fLocal5;
        fLocal21 = sub_000000014057FE60(fLocal20, fLocal19, fLocal18);
    }
    else
    {
        fLocal21 = 1.0f;
    }
    float fLocal22 = fLocal21;
    float fLocal24;
    if (sub_00000001406B2920(&pArg1->n00))
    {
        void* pLocal23 = sub_000000014037A6E0(pArg2, ((Object_140737910_10*)sub_00000001406B3850(&pArg1->n00))->p00);
        fLocal24 = sub_000000014073C1A0((long long)pLocal23);
    }
    else
    {
        fLocal24 = 0.0f;
    }
    float fLocal25 = fLocal24;
    float fLocal26 = sub_000000014073B6F0((Object_14073B6F0*)pLocal1) * fLocal22;
    if (fLocal26 > 0.0f)
    {
        if (sub_0000000140508DE0((Object_140508DE0*)(&tLocal2), (Object_140508DE0_1*)(&pArg1->p28)) >= 0.0f)
        {
            float fLocal27 = sub_0000000140508E30((Object_140508E30*)(&tLocal2)) * fLocal22;
            float fLocal28 = sub_0000000140508E30((Object_140508E30*)(&pArg1->p28));
            float fLocal29 = 0.0f;
            float fLocal30 = fLocal28 + fLocal26 * fLocal25;
            float fLocal31 = ((Object_140737910_11*)sub_00000001404ED230(&fLocal30, &fLocal29, &fLocal27))->f00;
            void* pLocal32 = sub_0000000140534B10((Object_140534B10*)(&tLocal2));
            void* pLocal33 = sub_0000000140388AC0(fLocal31, (Object_140388AC0_1*)(&pLocal32));
            pArg1->p28 = pLocal33;
        }
        else
        {
            Object_140737910_12 tLocal34;
            tLocal34.f00 = 0.0f;
            tLocal34.f04 = 0.0f;
            pArg1->p28 = (void*)(*(long long*)((char*)&tLocal34 + 0));
        }
    }
    else
    {
        pArg1->p28 = *(void**)&tLocal2.f00;
    }
    void* pLocal35 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pArg1->p28), fLocal25);
    sub_000000014038C210((Object_14038C210*)(&pArg1->f18), (Object_14038C210_1*)(&pLocal35));
    sub_0000000140736C30((Object_140736C30*)pArg1);
    sub_000000014073AEF0(&tLocal6);
}

// 0x0000000140737E10
void sub_0000000140737E10(Object_140737E10* pArg1, void* pArg2)
{
    void* pLocal1 = g_0000000145C837C0;
    void* pLocal2 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    void* pLocal3 = sub_000000014037A6E0(pArg2, pArg1->p50);
    float fLocal4 = sub_000000014073C1A0((long long)pLocal3);
    if (fLocal4 >= sub_000000014073B8B0((Object_14073B8B0*)pLocal2))
    {
        if (!pArg1->n30)
        {
            Object_140737E10_1 tLocal5;
            sub_000000014158F000(&tLocal5);
            float fLocal6 = 3.402823466e+38f;
            Object_140737E10_2 tLocal7;
            sub_000000014073AC40(&tLocal7);
            void* pLocal8 = &tLocal5;
            Object_140737E10_3* pLocal9 = (Object_140737E10_3*)sub_000000014073C1C0(pLocal8);
            void* pLocal10 = sub_000000014073C300(pLocal8);
            for (; pLocal9 != pLocal10; pLocal9 = pLocal9 + 1)
            {
                void* pLocal11 = pLocal9;
                Object_140737E10_4 tLocal12;
                tLocal12 = *(Object_140737E10_4*)pLocal11;
                Object_140737E10_6 tLocal14 = { (float)tLocal12.n00, (float)tLocal12.n04, (float)tLocal12.n08, (float)tLocal12.n0C };
                void* pLocal15;
                void* pLocal13 = sub_000000014073B5F0(&tLocal14, &pLocal15);
                void* pLocal17;
                void* pLocal16 = sub_000000014073BB90(&tLocal14, &pLocal17);
                void* pLocal18 = sub_000000014073C0F0((Object_14073C0F0_1*)(&pArg1->n18), (Object_14073C0F0_2*)pLocal16, (Object_14073C0F0_3*)pLocal13);
                void* pLocal19 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1->n18), (Object_140388C40_2*)(&pLocal18));
                float fLocal20 = sub_0000000140396180((Object_140396180*)(&pLocal19));
                if (fLocal6 > fLocal20)
                {
                    fLocal6 = fLocal20;
                    *(Object_140737E10_4*)(&tLocal7) = *(Object_140737E10_4*)(&tLocal14);
                }
            }
            if (fLocal6 >= sub_0000000140739980(sub_000000014073B880((Object_14073B880*)pLocal2)) && sub_0000000140739980(sub_000000014073B850((Object_14073B850*)pLocal2)) >= fLocal6)
            {
                float fLocal21 = sub_000000014073B8D0((Object_14073B8D0*)pLocal2);
                Object_140737E10_7 tLocal22;
                sub_000000014073B510(&tLocal22, &tLocal7, -fLocal21);
                if (0.0f > tLocal22.f08)
                {
                    void* pLocal23;
                    tLocal22.f00 = ((Object_140737E10_8*)sub_000000014073B640((Object_14073B640_1*)(&tLocal7), (Object_14073B640*)(&pLocal23)))->f00;
                    tLocal22.f08 = 0.0f;
                }
                if (0.0f > tLocal22.f0C)
                {
                    void* pLocal24;
                    tLocal22.f04 = ((Object_140737E10_8*)sub_000000014073B640((Object_14073B640_1*)(&tLocal7), (Object_14073B640*)(&pLocal24)))->f04;
                    tLocal22.f0C = 0.0f;
                }
                void* pLocal26;
                void* pLocal25 = sub_000000014073B5F0(&tLocal22, &pLocal26);
                void* pLocal28;
                void* pLocal27 = sub_000000014073BB90(&tLocal22, &pLocal28);
                void* pLocal29 = sub_000000014073C0F0((Object_14073C0F0_1*)(&pArg1->n18), (Object_14073C0F0_2*)pLocal27, (Object_14073C0F0_3*)pLocal25);
                pArg1->p34 = pLocal29;
                pArg1->n30 = (unsigned char)sub_000000014073B010((Object_14073B010*)(&pArg1->n18), (Object_14073B010_1*)(&pArg1->p34));
            }
            sub_000000014073AEF0(&tLocal5);
        }
        if (pArg1->n30)
        {
            float fLocal30 = 1.0f;
            float fLocal31 = (fLocal4 - sub_000000014073B8B0((Object_14073B8B0*)pLocal2)) / sub_000000014073B830((Object_14073B830*)pLocal2);
            float fLocal32 = ((Object_140737E10_9*)sub_00000001405EDAB0(&fLocal31, &fLocal30))->f00;
            void* pLocal33 = sub_00000001405EF150((Object_1405EF150_2*)(&pArg1->n58), (Object_1405EF150_1*)(&pArg1->p34), sub_0000000140739980(fLocal32));
            void* pLocal34 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal33), (Object_140388C40_2*)(&pArg1->n18));
            pLocal1 = pLocal34;
            sub_000000014038C210((Object_14038C210*)(&pArg1->n18), (Object_14038C210_1*)(&pLocal1));
            pArg1->n30 = (unsigned char)sub_000000014073B010((Object_14073B010*)(&pArg1->n18), (Object_14073B010_1*)(&pArg1->p34));
            sub_0000000140736C30((Object_140736C30*)pArg1);
        }
    }
}

// 0x0000000140738320
void sub_0000000140738320(Object_140738320_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    Object_140738320 tLocal2;
    sub_000000014158F000(&tLocal2);
    Object_140738320_1 tLocal3;
    ((void(*)(void*, void*, void*, void*, void*))sub_0000000140736D20)(pArg1, &tLocal3, &tLocal2, pArg3, pArg4);
    if (sub_000000014073B0F0(&tLocal3))
    {
        if (pArg1->n3C)
        {
            if (pArg1->n3D)
            {
                void* pLocal4 = sub_000000014037A6E0(pArg2, pArg1->p48);
                if (sub_000000014073C1A0((long long)pLocal4) >= sub_000000014073BB00((Object_14073BB00_1*)pLocal1, sub_0000000140508E30((Object_140508E30*)(&pArg4))))
                {
                    void* pLocal5 = sub_000000014073B110(&tLocal3);
                    void* pLocal6;
                    sub_0000000140736CD0((Object_140736CD0*)pArg1, ((Object_140738320_3*)sub_000000014073B640((Object_14073B640_1*)pLocal5, (Object_14073B640*)(&pLocal6)))->p00, pArg2);
                    pArg1->p48 = pArg2;
                }
            }
            else
            {
                void* pLocal7 = sub_000000014073B110(&tLocal3);
                void* pLocal8;
                sub_0000000140736CD0((Object_140736CD0*)pArg1, ((Object_140738320_3*)sub_000000014073B640((Object_14073B640_1*)pLocal7, (Object_14073B640*)(&pLocal8)))->p00, pArg2);
                pArg1->p40 = pArg2;
                pArg1->n3C = 0;
            }
        }
        else
        {
            void* pLocal9 = sub_000000014037A6E0(pArg2, pArg1->p40);
            if (sub_000000014073C1A0((long long)pLocal9) >= sub_000000014073BA90((Object_14073BA90_1*)pLocal1, sub_0000000140508E30((Object_140508E30*)(&pArg4))))
            {
                pArg1->n3D = 1;
                pArg1->n3C = 1;
                void* pLocal10 = sub_000000014073B110(&tLocal3);
                void* pLocal11;
                sub_0000000140736CD0((Object_140736CD0*)pArg1, ((Object_140738320_3*)sub_000000014073B640((Object_14073B640_1*)pLocal10, (Object_14073B640*)(&pLocal11)))->p00, pArg2);
                pArg1->p48 = pArg2;
            }
        }
    }
    sub_000000014073AED0(&tLocal3);
    sub_000000014073AEF0(&tLocal2);
}

// 0x00000001407385D0
bool sub_00000001407385D0(Object_1407385D0_1* pArg1, void* pArg2, Object_1407385D0* pArg3, Object_1407385D0_3* pArg4)
{
    switch (g_000000014997C8CC)
    {
    case 0:
        return false;
    case 1:
    {
        *(Object_1407385D0_2*)&pArg3->p00 = *(Object_1407385D0_2*)&pArg1->p18;
        void* pLocal1 = sub_0000000140534B10((Object_140534B10*)(&pArg1->nA0));
        pArg4->p00 = pLocal1;
        return sub_00000001405349A0(&pArg1->nA0);
    }
    case 2:
    {
        *(Object_1407385D0_2*)&pArg3->p00 = *(Object_1407385D0_2*)&pArg1->p18;
        void* pLocal2 = sub_0000000140534B10((Object_140534B10*)(&pArg1->nA8));
        pArg4->p00 = pLocal2;
        return sub_00000001405349A0(&pArg1->nA8);
    }
    case 3:
    {
        void* pLocal3 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
        if (sub_0000000140739890(pArg1->p90, pArg1->p98))
        {
            void* pLocal4 = sub_000000014037A6E0(pArg2, pArg1->p98);
            if (sub_000000014073C1A0((long long)pLocal4) <= sub_000000014073B7D0((Object_14073B7D0*)pLocal3))
            {
                void* pLocal6 = sub_000000014037A6E0(pArg2, pArg1->p10);
                float fLocal7 = sub_000000014073C1A0((long long)pLocal6);
                if (fLocal7 >= sub_000000014073B7F0((Object_14073B7F0*)pLocal3) && !sub_00000001405349A0(&pArg1->nA0))
                {
                    *(Object_1407385D0_2*)&pArg3->p00 = *(Object_1407385D0_2*)&pArg1->p60;
                    void* pLocal8 = sub_0000000140534B10((Object_140534B10*)(&pArg1->n88));
                    void* pLocal9 = sub_000000014073B180((Object_14073B180_1*)(&pLocal8));
                    pArg4->p00 = pLocal9;
                    return true;
                }
            }
        }
        return false;
    }
    default:
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerCursorManager.cpp"
        BC_ASSERT(false, "Unknown CursorMode");
        return false;
        return false;
    }
}

// 0x0000000140738860
static float sub_0000000140738860(float fArg1, float fArg2, float fArg3)
{
    float fLocal1 = bcAbs(fArg1 - fArg2);
    float fLocal2 = fArg3 / 2.0f;
    float fLocal3 = ((Object_140738860*)sub_00000001405EDAB0((float*)(&fLocal1), (float*)(&fLocal2)))->f00;
    return fLocal3 / fLocal2;
}

// 0x00000001407388E0
static float sub_00000001407388E0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014073BC30(pArg1, pArg2, pArg3);
    void* pLocal2 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal1), (Object_140388C40_2*)(&pArg3));
    return sub_0000000140396180((Object_140396180*)(&pLocal2));
}

struct Object_140738940;
struct Object_140738940_1;
struct Object_140738940_2;
struct Object_140738940_3;
struct Object_140738940_4;
struct Object_140738940_5;
struct Object_140738940_6;
struct Object_140738940_7;
struct Vec2_140738940
{
    float fX;                           // 0x00
    float fY;                           // 0x04
};
struct Rect_140738940
{
    Vec2_140738940 sub_000000014073B5A0();   // 0x000000014073B5A0
    Vec2_140738940 sub_000000014073B5F0();   // 0x000000014073B5F0
    Vec2_140738940 sub_000000014073BB90();   // 0x000000014073BB90
    Vec2_140738940 sub_000000014073BBE0();   // 0x000000014073BBE0
};
struct Object_140738940
{
    void* p00;                          // 0x00
};
struct Object_140738940_1
{
    void* p00;                          // 0x00
};
struct Object_140738940_2
{
    float f00;                          // 0x00
};
struct Object_140738940_3
{
    float f00;                          // 0x00
};
struct Object_140738940_4
{
    void* p00;                          // 0x00
};
struct Object_140738940_5
{
    void* p00;                          // 0x00
};
struct Object_140738940_6
{
    void* p00;                          // 0x00
};
struct Object_140738940_7
{
    void* p00;                          // 0x00
};

float sub_0000000140396180(const Vec2_140738940&);   // 0x0000000140396180
// iblis: differs its types are the ones of the function below

Vec2_140738940 sub_000000014040E800(Object_14040E800_1*, const Vec2_140738940&);   // 0x000000014040E800
// iblis: differs its types are the ones of the function below
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
int sub_000000014073A940(float*);   // 0x000000014073A940
float sub_000000014073B580(Object_14073B580*);   // 0x000000014073B580
float sub_000000014073B9A0(Object_14073B9A0*);   // 0x000000014073B9A0
float sub_000000014073BB70(Object_14073BB70*);   // 0x000000014073BB70
Vec2_140738940 sub_000000014073C0F0(const Vec2_140738940&, const Vec2_140738940&, const Vec2_140738940&);   // 0x000000014073C0F0

// 0x0000000140738940
Vec2_140738940 sub_0000000140738940(Vec2_140738940 pArg1, Vec2_140738940 pArg2, void* pArg3)
{
    if (pArg2.fX != 0.0f && pArg2.fY != 0.0f)
    {
        float fLocal5 = -3.402823466e+38f;
        float fLocal6 = 3.402823466e+38f;
        float fLocal7 = -3.402823466e+38f;
        float fLocal8 = 3.402823466e+38f;
        if (pArg2.fX > 0.0f)
        {
            fLocal5 = (sub_000000014073B810(pArg3) - pArg1.fX) / pArg2.fX;
            fLocal6 = (sub_000000014073B9A0((Object_14073B9A0*)pArg3) - pArg1.fX) / pArg2.fX;
        }
        else
        {
            if (0.0f > pArg2.fX)
            {
                fLocal5 = (sub_000000014073B9A0((Object_14073B9A0*)pArg3) - pArg1.fX) / pArg2.fX;
                fLocal6 = (sub_000000014073B810(pArg3) - pArg1.fX) / pArg2.fX;
            }
        }
        if (pArg2.fY > 0.0f)
        {
            fLocal7 = (sub_000000014073BB70((Object_14073BB70*)pArg3) - pArg1.fY) / pArg2.fY;
            fLocal8 = (sub_000000014073B580((Object_14073B580*)pArg3) - pArg1.fY) / pArg2.fY;
        }
        else
        {
            if (0.0f > pArg2.fY)
            {
                fLocal7 = (sub_000000014073B580((Object_14073B580*)pArg3) - pArg1.fY) / pArg2.fY;
                fLocal8 = (sub_000000014073BB70((Object_14073BB70*)pArg3) - pArg1.fY) / pArg2.fY;
            }
        }
        float fLocal9 = ((Object_140738940_2*)sub_0000000140547790(&fLocal5, &fLocal7))->f00;
        float fLocal10 = ((Object_140738940_3*)sub_00000001405EDAB0(&fLocal6, &fLocal8))->f00;
        if (fLocal9 > fLocal10)
        {
            Vec2_140738940 tLocal2 = {};
            Vec2_140738940 tLocal1 = {};
            if (sub_000000014073A940(&pArg2.fX) != sub_000000014073A940(&pArg2.fY))
            {
                tLocal2 = ((Rect_140738940*)pArg3)->sub_000000014073BB90();
                tLocal1 = ((Rect_140738940*)pArg3)->sub_000000014073B5F0();
            }
            else
            {
                tLocal2 = ((Rect_140738940*)pArg3)->sub_000000014073B5A0();
                tLocal1 = ((Rect_140738940*)pArg3)->sub_000000014073BBE0();
            }
            if (sub_0000000140396180(((Vec2_140738940(*)(Object_140388C40_1*, Object_140388C40_2*))sub_0000000140388C40)((Object_140388C40_1*)(&tLocal1), (Object_140388C40_2*)(&pArg1))) < sub_0000000140396180(((Vec2_140738940(*)(Object_140388C40_1*, Object_140388C40_2*))sub_0000000140388C40)((Object_140388C40_1*)(&tLocal2), (Object_140388C40_2*)(&pArg1))))
            {
                return tLocal1;
            }
            else
            {
                return tLocal2;
            }
        }
        else
        {
            return sub_000000014040E800((Object_14040E800_1*)(&pArg1), ((Vec2_140738940(*)(Object_14040E7A0_1*, float))sub_000000014040E7A0)((Object_14040E7A0_1*)(&pArg2), fLocal9));
        }
    }
    else
    {
        return sub_000000014073C0F0(pArg1, ((Rect_140738940*)pArg3)->sub_000000014073BB90(), ((Rect_140738940*)pArg3)->sub_000000014073B5F0());
    }
}

// 0x0000000140739890
bool sub_0000000140739890(void* pArg1, void* pArg2)
{
    return pArg1 > pArg2;
}

// 0x000000014073AF30
bool sub_000000014073AF30(Object_14073AF30* pArg1, Object_14073AF30_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n0C == pArg2->n0C;
}

// 0x000000014073B2B0
bool sub_000000014073B2B0(void* pArg1, Object_14073B2B0_1* pArg2, Object_14073B2B0* pArg3)
{
    return pArg3->f0C > pArg2->f0C;
}

// 0x000000014073B3B0
bool sub_000000014073B3B0(Object_14073B3B0* pArg1, void* pArg2)
{
    return *(float*)&pArg2 >= pArg1->f00 && *(float*)((char*)&pArg2 + 4) >= pArg1->f04 && pArg1->f00 + pArg1->f08 > *(float*)&pArg2 && pArg1->f04 + pArg1->f0C > *(float*)((char*)&pArg2 + 4);
}

// 0x000000014073B450
Result_14073B450 sub_000000014073B450(Object_14073B450* pArg2, Object_14073B450_1* pArg3)
{
    return Result_14073B450{ pArg2->f00 - pArg3->f00, pArg2->f04 - pArg3->f04, pArg3->f00 + pArg2->f08 + pArg3->f08, pArg3->f04 + pArg2->f0C + pArg3->f0C };
}

// 0x000000014073B510
void* sub_000000014073B510(void* pArg1, void* pArg2, float fArg3)
{
    Object_14073B510 tLocal1;
    sub_000000014073AC90(&tLocal1, fArg3, fArg3, fArg3, fArg3);
    ((void(*)(void*, void*, void*))sub_000000014073B450)(pArg1, pArg2, &tLocal1);
    return pArg1;
}

// 0x000000014073B580
float sub_000000014073B580(Object_14073B580* pArg1)
{
    return pArg1->f04 + pArg1->f0C;
}

// 0x000000014073B5A0
void* sub_000000014073B5A0(void* pArg1, Object_14073B5A0* pArg2)
{
    pArg2->f00 = sub_000000014073B810(pArg1);
    pArg2->f04 = sub_000000014073B580((Object_14073B580*)pArg1);
    return pArg2;
}

// 0x000000014073B640
void* sub_000000014073B640(Object_14073B640_1* pArg1, Object_14073B640* pArg2)
{
    pArg2->f00 = pArg1->f00 + pArg1->f08 / 2.0f;
    pArg2->f04 = pArg1->f04 + pArg1->f0C / 2.0f;
    return pArg2;
}

// 0x000000014073B6D0
void* sub_000000014073B6D0(Object_14073B6D0* pArg1)
{
    return pArg1->p178;
}

// 0x000000014073B6F0
float sub_000000014073B6F0(Object_14073B6F0* pArg1)
{
    return pArg1->fF4 > 0.0f ? sub_000000014073B920() / pArg1->fF4 : 0.0f;
}

// 0x000000014073B750
float sub_000000014073B750(Unit_14019F160* pUnit)
{
    return (float)pUnit->nValue * GetScale_14019F160();
}

// 0x000000014073B7B0
float sub_000000014073B7B0(Object_14073B7B0* pArg1)
{
    return pArg1->fFC;
}

// 0x000000014073B7D0
float sub_000000014073B7D0(Object_14073B7D0* pArg1)
{
    return pArg1->fF8;
}

// 0x000000014073B7F0
float sub_000000014073B7F0(Object_14073B7F0* pArg1)
{
    return pArg1->f100;
}

// 0x000000014073B830
float sub_000000014073B830(Object_14073B830* pArg1)
{
    return pArg1->fE4;
}

// 0x000000014073B850
float sub_000000014073B850(Object_14073B850* pArg1)
{
    return pArg1->fEC * GetScale_14019F160();
}

// 0x000000014073B880
float sub_000000014073B880(Object_14073B880* pArg1)
{
    return pArg1->fE8 * GetScale_14019F160();
}

// 0x000000014073B8B0
float sub_000000014073B8B0(Object_14073B8B0* pArg1)
{
    return pArg1->fE0;
}

// 0x000000014073B8D0
float sub_000000014073B8D0(Object_14073B8D0* pArg1)
{
    return pArg1->fF0 * GetScale_14019F160();
}

// 0x000000014073B900
float sub_000000014073B900(Object_14073B900* pArg1)
{
    return pArg1->f8C;
}

// 0x000000014073B920
float sub_000000014073B920()
{
    return g_000000014ABD044C * GetScale_14019F160();
}

// 0x000000014073B950
float sub_000000014073B950(Object_14073B950* pArg1)
{
    return pArg1->f88;
}

// 0x000000014073B970
float sub_000000014073B970(Object_14073B970* pArg1)
{
    return pArg1->f90 * GetScale_14019F160();
}

// 0x000000014073B9A0
float sub_000000014073B9A0(Object_14073B9A0* pArg1)
{
    return pArg1->f00 + pArg1->f08;
}

// 0x000000014073B9C0
float sub_000000014073B9C0(Object_14073B9C0* pArg1)
{
    return pArg1->fBC * GetScale_14019F160();
}

// 0x000000014073B9F0
float sub_000000014073B9F0(Object_14073B9F0* pArg1)
{
    return pArg1->fC0 * GetScale_14019F160();
}

// 0x000000014073BA20
float sub_000000014073BA20(Object_14073BA20* pArg1)
{
    return pArg1->fB4;
}

// 0x000000014073BA40
float sub_000000014073BA40(Object_14073BA40* pArg1)
{
    return pArg1->fB8 * GetScale_14019F160();
}

// 0x000000014073BA70
float sub_000000014073BA70(Object_14073BA70* pArg1)
{
    return pArg1->fC8;
}

// 0x000000014073BA90
float sub_000000014073BA90(Object_14073BA90_1* pArg1, float fArg2)
{
    float fLocal2 = 0.0f;
    float fLocal1 = pArg1->fCC / fArg2;
    return ((Object_14073BA90*)sub_0000000140539080(&fLocal1, &fLocal2, &pArg1->nD0))->f00;
}

// 0x000000014073BB00
float sub_000000014073BB00(Object_14073BB00_1* pArg1, float fArg2)
{
    float fLocal2 = 0.0f;
    float fLocal1 = pArg1->fD4 / fArg2;
    return ((Object_14073BB00*)sub_0000000140539080(&fLocal1, &fLocal2, &pArg1->nD8))->f00;
}

// 0x000000014073BB70
float sub_000000014073BB70(Object_14073BB70* pArg1)
{
    return pArg1->f04;
}

// 0x000000014073BC30
void* sub_000000014073BC30(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1), (Object_140388C40_2*)(&pArg3));
    float fLocal2 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal1), (Object_140508DE0_1*)(&pArg2));
    void* pLocal3 = sub_0000000140388AC0(fLocal2 / sub_0000000140508DE0((Object_140508DE0*)(&pArg2), (Object_140508DE0_1*)(&pArg2)), (Object_140388AC0_1*)(&pArg2));
    void* pLocal4 = sub_000000014040E800((Object_14040E800_1*)(&pArg3), (Object_14040E800_2*)(&pLocal3));
    return pLocal4;
}

// 0x000000014073C0F0
void* sub_000000014073C0F0(Object_14073C0F0_1* pArg1, Object_14073C0F0_2* pArg2, Object_14073C0F0_3* pArg3)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = ((Object_14073C0F0*)sub_00000001404ED230((float*)(&pArg1->n00), (float*)(&pArg2->n00), (float*)(&pArg3->n00)))->f00;
    *(float*)((char*)&fLocal1 + 4) = ((Object_14073C0F0*)sub_00000001404ED230((float*)(&pArg1->n04), (float*)(&pArg2->n04), (float*)(&pArg3->n04)))->f00;
    return *(void**)&fLocal1;
}

// 0x000000014073C1A0
float sub_000000014073C1A0(long long nArg1)
{
    return (float)((double)nArg1 / 1000000000.0);
}

