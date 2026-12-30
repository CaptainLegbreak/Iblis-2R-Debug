// Source/D2Client/Game/TargetingController.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 60 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/ProgramTypes.h"
#include "tracy/Tracy.hpp"
#include "bc/assert.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"


struct Array_1405EE280;
struct Array_1405EE2F0;
struct Array_1405EE350;
struct Array_1405EE3B0;
struct Buffer;
struct ControllerManager;
struct ControllerTarget12;
struct ControllerTarget12Array;
struct D2Array_1405EE1C0;
struct D2CoordFStrc;
struct Element_1405EE280;
struct Element_1405EE2F0;
struct Element_1405EE3B0;
struct Frame_1405ED8C0_1;
struct LootFilterString;
struct Object_140388AC0_1;
struct Object_140391BE0;
struct Object_14052C470_3;
struct Object_14052C7D0_3;
struct Object_1405E48C0_6;
struct Object_1405E5080_10;
struct Object_1405E5080_3;
struct Object_1405E5080_4;
struct Object_1405E5080_6;
struct Object_1405E5080_8;
struct Object_1405E58D0;
struct Object_1405E58D0_1;
struct Object_1405E5BD0_3;
struct Object_1405E5BD0_4;
struct Object_1405E6090_3;
struct Object_1405E6D20;
struct Object_1405E6D20_1;
struct Object_1405E6D20_2;
struct Object_1405E7BC0;
struct Object_1405E7BC0_2;
struct Object_1405E7BC0_3;
struct Object_1405E8020;
struct Object_1405E81A0;
struct Object_1405E81A0_10;
struct Object_1405E81A0_1;
struct Object_1405E81A0_5;
struct Object_1405E81A0_6;
struct Object_1405E81A0_7;
struct Object_1405E81A0_8;
struct Object_1405E97A0;
struct Object_1405E97F0;
struct Object_1405E9940;
struct Object_1405E9990;
struct Object_1405E9990_2;
struct Object_1405EA160_1;
struct Object_1405EA160_2;
struct Object_1405EA340_1;
struct Object_1405EA340_3;
struct Object_1405EAD30;
struct Object_1405EAD30_1;
struct Object_1405EAD30_2;
struct Object_1405EAD30_3;
struct Object_1405EB050_3;
struct Object_1405ED8C0_2;
struct Object_1405ED8C0_4;
struct Object_1405EDBC0;
struct Object_1405EDBC0_1;
struct Object_1405EDC30;
struct Object_1405EDEB0;
struct Object_1405EE000;
struct Object_1405EE2F0;
struct Object_1405EE630;
struct Object_1405EE7B0;
struct Object_1405EE7B0_2;
struct Object_1405EE7B0_3;
struct Object_1405EE7B0_4;
struct Object_1405EE7B0_5;
struct Object_1405EE7B0_6;
struct Object_1405EEC60;
struct Object_1405EEC60_1;
struct Object_1405EEC60_2;
struct Object_1405EEC60_3;
struct Object_1405EEC60_4;
struct Object_1405EEC60_5;
struct Object_1405EEC60_6;
struct Object_1405EF210;
struct Object_1405EF250;
struct Object_1409FC010_1;
struct Rect_1405E81A0;
struct ROOM;
struct TargetingBest;
struct TargetingBestArray;
struct TargetingController;
struct Vec2_1405E81A0;
struct sub_00000001403FF9C0_Value;

using Size = unsigned long long;
enum class Byte : unsigned char {};

typedef int (*Fn_1405E76B0)(void*, void*, int);
struct Array_1405EE280
{
    Element_1405EE280& operator[](unsigned long long);   // 0x00000001405EE280
    void* _unk0x00[1];
};
struct Array_1405EE2F0
{
    Element_1405EE2F0& operator[](unsigned long long);   // 0x00000001405EE2F0
    void* _unk0x00[1];
};
struct Array_1405EE350
{
    Object_1405E5080_3& operator[](unsigned long long);   // 0x00000001405EE350
    void* _unk0x00[1];
};
struct Array_1405EE3B0
{
    Element_1405EE3B0& operator[](unsigned long long);   // 0x00000001405EE3B0
    void* _unk0x00[1];
};
struct ControllerTarget12
{
    int nId;                                // 0x00
    int nValue;                             // 0x04
    float fDistance;                        // 0x08
};
struct ControllerTarget12Array
{
    ControllerTarget12 aElements[12];

    ControllerTarget12& operator[](Size n);   // 0x00000001405EE2F0
};
struct D2Array_1405EE1C0
{
    int& operator[](unsigned long long);   // 0x00000001405EE1C0
    void* _unk0x00[1];
};
struct Object_1405ED8C0_2
{
    Object_1405ED8C0_2() = default; Object_1405ED8C0_2(int);
    int _unk0x00[3];
};
struct Frame_1405ED8C0_1
{
    unsigned char nLocal5;
    unsigned char nLocal7;
    void* pLocal1;
    void* pLocal2;
    int nLocal3;
    char _unk5[4];
    int nLocal4;
    char _unk6[4];
    Object_1405ED8C0_2 tLocal6;
};
struct Object_1405E5080_3
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};
struct Object_1405E8020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x19];
    unsigned char n32;                      // 0x32
};
struct Object_1405EDEB0
{
    Object_1405EE7B0* p00;                  // 0x00
    void* p08;                              // 0x08
    Object_1405EE7B0_3* p10;                // 0x10
    Object_1405EE7B0_4* p18;                // 0x18
    Object_14040F760* p20;                  // 0x20
    void* p28;                              // 0x28
    void* _unk0x30;
};
struct Object_1405E97A0
{
    float f00;                              // 0x00
};
struct Object_1405E97F0
{
    int n00;                                // 0x00
};
struct Object_1405E48C0_6
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
};
struct Object_1405E5080_10
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1405E5080_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E5080_6
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1405E5080_8
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E58D0
{
    char _unk0x00[0xC20];
    unsigned char nC20;                     // 0xC20
};
struct Object_1405E58D0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E6D20
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E6D20_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E6D20_2
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1405E7BC0
{
    double f00;                         // 0x00
};
struct Object_1405E7BC0_2
{
    char _unk0x00[0x184C];
    float f184C;                        // 0x184C
    float f1850;                        // 0x1850
};
struct Object_1405E7BC0_3
{
    double f00;                         // 0x00
};
#pragma pack(push, 1)
struct alignas(8) Object_1405E81A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    double f18;                         // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34[3];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* p50;                          // 0x50
    int _unk0x58[2];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    unsigned char n7C;                  // 0x7C
    unsigned char _unk0x7D;
    unsigned short _unk0x7E;
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
};
#pragma pack(pop)
struct Object_1405E81A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xBFF];
    int nC0C;                           // 0xC0C
    char _unk0xC10[0x8];
    int nC18;                           // 0xC18
    int nC1C;                           // 0xC1C
    unsigned char nC20;                 // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                 // 0xCB0
    char _unk0xCB1[0x1AF];
    unsigned char nE60;                 // 0xE60
    char _unk0xE61[0xAAF];
    int n1910;                          // 0x1910
};
struct Object_1405E81A0_10
{
    void* p00;                          // 0x00
};
struct Object_1405E81A0_5
{
    long long _unk0x00[5];
};
struct Object_1405E81A0_6
{
    long long _unk0x00[5];
};
struct Object_1405E81A0_7
{
    long long _unk0x00[5];
};
struct Object_1405E81A0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405E9940
{
    int n00;                            // 0x00
};
struct Object_1405E9990
{
    void* _unk0x00[2];
};
struct Object_1405E9990_2
{
    double f00;                         // 0x00
};
struct Object_1405EA160_1
{
    float f00;                          // 0x00
};
struct Object_1405EA160_2
{
    void* p00;                          // 0x00
};
struct Object_1405EA340_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405EA340_3
{
    void* p00;                          // 0x00
};
struct Object_1405EAD30
{
    float f00;                          // 0x00
};
struct Object_1405EAD30_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1405EAD30_2
{
    int n00;                            // 0x00
};
struct Object_1405EAD30_3
{
    int n00;                            // 0x00
};
struct Object_1405EB050_3
{
    void* _unk0x00[2];
};
struct Object_1405ED8C0_4
{
    long long _unk0x00[2];
};
struct Object_1405EDBC0
{
    float f00;                          // 0x00
};
struct Object_1405EDBC0_1
{
    float f00;                          // 0x00
};
struct Object_1405EDC30
{
    char _unk0x00[0x14];
};
struct Object_1405EE000
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_1405EE2F0
{
    void* operator[](void*);   // 0x00000001405EE2F0
};
struct Object_1405EE630
{
    void* p00;                          // 0x00
};
struct Object_1405EE7B0
{
    float f00;                          // 0x00
};
struct Object_1405EE7B0_2
{
    int n00;                            // 0x00
};
struct Object_1405EE7B0_3
{
    void* p00;                          // 0x00
};
struct Object_1405EE7B0_4
{
    void* p00;                          // 0x00
};
struct Object_1405EE7B0_5
{
    int n00;                            // 0x00
};
struct Object_1405EE7B0_6
{
    Object_1405EE7B0_5* p00;            // 0x00
};
struct Object_1405EEC60
{
    void* p00;                          // 0x00
};
struct Object_1405EEC60_1
{
    Object_1405EEC60* p00;              // 0x00
    void* p08;                          // 0x08
    Object_1405EEC60_2* p10;            // 0x10
    Object_1405EEC60_3* p18;            // 0x18
    Object_1405EEC60_4* p20;            // 0x20
    Object_1405EEC60_5* p28;            // 0x28
    Object_1405EEC60_6* p30;            // 0x30
};
struct Object_1405EEC60_2
{
    void* p00;                          // 0x00
};
struct Object_1405EEC60_3
{
    void* p00;                          // 0x00
};
struct Object_1405EEC60_4
{
    int n00;                            // 0x00
};
struct Object_1405EEC60_5
{
    float f00;                          // 0x00
};
struct Object_1405EEC60_6
{
    void* p00;                          // 0x00
};
struct Object_1405EF210
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};
struct Rect_1405E81A0
{
    int l;
    int t;
    int r;
    int b;
};
struct TargetingBest
{
    int nUnitId;                            // 0x00
    int nUnitType;                          // 0x04
    float fScore;                           // 0x08
};
struct TargetingBestArray
{
    TargetingBest aBest[12];

    TargetingBest& operator[](Size n);   // 0x00000001405EE2F0
};
struct TargetingController
{
    enum UNIT_TARGET_TYPE : int
    {
        UNIT_TARGET_TYPE_INVALID = -1
    };

    char _unk0x000[0xC20];
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0xAAF];
    unsigned char n1760;                    // 0x1760
    char _unk0x1761[0x37];
    unsigned char n1798;                    // 0x1798

    UNIT* GetSelectedTargetForSkill(SKILL_TYPE);   // 0x00000001405E5080
    UNIT* GetInteractionTarget(unsigned int);   // 0x00000001405E5630
    bool SkillCanTarget(SKILL_TYPE);   // 0x00000001405E5950
    UNIT* GetLootTarget();                  // 0x00000001405E5800
    UNIT_TARGET_TYPE GetUnitTargetType(UNIT*, UNIT*);   // 0x00000001405E9E40
    void LookupSkillTarget(UNIT*, bool, float*, float*);   // 0x00000001405E5BD0
    bool UnitTestSelect(UNIT*, UNIT*);     // 0x00000001405E6090
};
struct Vec2_1405E81A0
{
    float x;
    float y;
};
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};

extern unsigned char g_0000000149965150;   // 0x0000000149965150
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern char g_000000014996A450[];   // 0x000000014996A450

namespace By_E7BC0
{
Object_140534DF0 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it returns the record by value
}
namespace By_E81A0
{
Object_140534DF0 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it returns the record by value
}
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are placeholders, and the code is the same
}
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}

bool sub_00000001405E76B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, Fn_1405E76B0 pArg5);   // 0x00000001405E76B0
// iblis: differs the caller's types

static bool sub_00000001405EB4B0(UNIT* pUnit, UNIT* pTarget, int nMargin);
static void* sub_00000001405EDEB0(Object_1405EDEB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);
void* sub_00000001405EE000(Object_1405EE000* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8);
static void sub_00000001405EE7B0(Object_1405EDEB0* pArg1, void* pArg2, float fArg3, int nArg4);
void sub_00000001405EEC60(Object_1405EEC60_1* pArg1, float fArg2);

bool D2_ReportSizeComparison(bcErrorRecord* pSite, const Size* pValue, const Size* pSize);
extern "C" float acosf(float);
extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);

struct Object_1405E5BD0_1
{
    double f00;                         // 0x00
    void* p08;                          // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    void* p28;                          // 0x28
    float f30;                          // 0x30
    int _unk0x34;
};
struct Object_1405E5BD0_2
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x13];
    float f2C;                          // 0x2C
};
struct Object_1405E5BD0_3
{
    float f00;                          // 0x00
};
struct Object_1405E5BD0_4
{
    float f00;                          // 0x00
};
struct Object_1405E5BD0_5
{
    float f00;                          // 0x00
};
struct Object_1405E5BD0_6
{
    void* _unk0x00[8];
};
struct Object_1405E5BD0_7
{
    float f00;                          // 0x00
};

struct Element_1405EE350;
struct Object_1405E6090_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_1405E6090_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405E6090_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xBFF];
    int nC0C;                           // 0xC0C
    char _unk0xC10[0x10];
    unsigned char nC20;                 // 0xC20
    char _unk0xC21[0xB77];
    unsigned char n1798;                // 0x1798
    char _unk0x1799[0xB3];
    unsigned char n184C;                // 0x184C
    char _unk0x184D[0x7];
    float f1854;                        // 0x1854
};
struct Object_1405E6090_4
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1405E6090_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405E6090_6
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_1405E6090_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405E6090_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
};
struct Array_1405EE350_inE6090
{
    Element_1405EE350& operator[](unsigned long long);   // 0x00000001405EE350
    void* _unk0x00[1];
};

// 0x00000001405E48C0
void sub_00000001405E48C0(Object_1405E48C0* pArg1, void* pArg2)
{
    sub_00000001405E9680(pArg1, (Object_1405EF210*)(&pArg1->nD40));
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &pArg1->nE60;
        sub_00000001405E9680(pArg1, (Object_1405EF210*)&((Array_1405EE3B0*)pLocal2)->operator[]((long long)nLocal1));
    }
    Object_140530230 tLocal3;
    sub_0000000140530230((Object_140530230*)(&tLocal3));
    void* pLocal4 = &pArg1->n1798;
    sub_00000001405EF250((Object_1405EF250*)pLocal4, &tLocal3);
    void* pLocal5;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal5, (void*)"primaryTargetingData");
    void* pLocal7;
    void* pLocal6 = &pLocal7;
    void* pLocal8;
    if (sub_0000000140357070(&pLocal5, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal6, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal8)))->p00))
    {
        void* pLocal9 = UnitGetControl(UnitGetControlIndex());
        if (pLocal9)
        {
            int nLocal10 = UnitGetClassEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 134);
            void* pLocal12;
            void* pLocal11 = &pLocal12;
            void* pLocal13 = &((Object_14035C9C0*)sub_00000001403574D0(&pLocal5))->n10;
            sub_00000001405EB050(sub_00000001403FF9C0(pLocal13, pLocal11), &pArg1->nD40, nLocal10);
        }
    }
    void* pLocal14;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal14, (void*)"classTargetingData");
    void* pLocal16;
    void* pLocal15 = &pLocal16;
    void* pLocal17;
    if (sub_0000000140357070(&pLocal14, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal15, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal17)))->p00))
    {
        int classIndex = 0;
        void* pLocal19 = &((Object_14035C9C0*)sub_00000001403574D0(&pLocal14))->n10;
        void* pLocal20;
        sub_000000014044D900(pLocal19, &pLocal20);
        for (RapidJsonValue& tLocal24 : *(RapidJsonArray*)&pLocal20)
        {
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
            if (BC_VERIFY_TEXT(classIndex < 8, "(classIndex < NUM_PLAYERCLASS)", "The player class index %i is invalid. Ignoring the data during load.", classIndex))
            {
                void* pLocal25 = &pArg1->nE60;
                void* pLocal26 = &((Array_1405EE3B0*)pLocal25)->operator[]((long long)classIndex);
                void* pLocal28;
                void* pLocal27 = &pLocal28;
                void* pLocal29 = sub_00000001403FF9C0(&tLocal24, pLocal27);
                sub_00000001405EB050(pLocal29, pLocal26, -1);
            }
            ++classIndex;
        }
        sub_0000000140444B00(&pLocal20);
    }
    void* pLocal30;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal30, (void*)"targetGroupData");
    void* pLocal32;
    void* pLocal31 = &pLocal32;
    void* pLocal33;
    if (sub_0000000140357070(&pLocal30, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal31, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal33)))->p00))
    {
        int groupIndex = 0;
        void* pLocal35 = &((Object_14035C9C0*)sub_00000001403574D0(&pLocal30))->n10;
        void* pLocal36;
        sub_000000014044D900(pLocal35, &pLocal36);
        for (RapidJsonValue& tLocal40 : *(RapidJsonArray*)&pLocal36)
        {
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
            if (BC_VERIFY_TEXT(groupIndex < 9, "(groupIndex < TARGET_GROUP_TYPE_COUNT)", "The target group index %i is invalid. Ignoring the data during load.", groupIndex))
            {
                int nLocal41 = groupIndex;
                void* pLocal42 = &pArg1->n1798;
                ((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal42)->operator[]((long long)groupIndex))->n00 = nLocal41;
                int nLocal43 = 0;
                void* pLocal44;
                sub_000000014052C590(sub_00000001403FF9C0(&tLocal40, &pLocal44), (void*)"primaryTargetFlags", &nLocal43, 1);
                ((sub_00000001403FF9C0_Value*)(&pLocal44))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
                void* pLocal45 = &pArg1->n1798;
                ((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal45)->operator[]((long long)groupIndex))->n04 = *(unsigned short*)((char*)&nLocal43 + 0);
                nLocal43 = 0;
                void* pLocal46;
                sub_000000014052C590(sub_00000001403FF9C0(&tLocal40, &pLocal46), (void*)"classTargetFlags", &nLocal43, 1);
                ((sub_00000001403FF9C0_Value*)(&pLocal46))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
                void* pLocal47 = &pArg1->n1798;
                ((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal47)->operator[]((long long)groupIndex))->n06 = *(unsigned short*)((char*)&nLocal43 + 0);
                void* pLocal48 = &pArg1->n1798;
                void* pLocal49 = &((Object_1405E48C0_6*)&((Array_1405EE350*)pLocal48)->operator[]((long long)groupIndex))->n08;
                void* pLocal51;
                void* pLocal50 = sub_00000001403FF9C0(&tLocal40, &pLocal51);
                sub_00000001405ED8C0(pLocal50, (void*)"targetColor", pLocal49, 1);
                ((sub_00000001403FF9C0_Value*)(&pLocal51))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
            }
            ++groupIndex;
        }
        sub_0000000140444B00(&pLocal36);
    }
    sub_000000014052C7D0(pArg2, (void*)"freeTargetSelectionDistance", (Object_14052C7D0_3*)(&pArg1->n1854), 1);
    sub_000000014052C8F0(pArg2, (void*)"freeTargetVFXFilename", &pArg1->n1858, 1);
    sub_000000014052C470(pArg2, (void*)"targetDockingDistance", (Object_14052C470_3*)(&pArg1->n1910), 1);
    ((sub_00000001403FF9C0_Value*)pArg2)->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
}

// 0x00000001405E4FF0
void* sub_00000001405E4FF0(TargetingController* pArg1, int nArg2)
{
    if (sub_0000000140336790())
    {
        Object_1403A8960* pLocal1 = (Object_1403A8960*)sub_000000014051D4C0();
        if (sub_000000014051FFE0((Object_1403A8960*)pLocal1, (unsigned int)nArg2) != -1 && sub_0000000140520030(pLocal1, nArg2) != -1)
            return pArg1->GetSelectedTargetForSkill((SKILL_TYPE)sub_0000000140520030(pLocal1, nArg2));
    }
    void* pLocal2 = sub_0000000140488E00(nArg2);
    return pLocal2;
}

// 0x00000001405E5080
UNIT* TargetingController::GetSelectedTargetForSkill(SKILL_TYPE nArg2)
{
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    UNIT* playerUnit = UnitGetControl(UnitGetControlIndex());
    if (nArg2 == -1 || !playerUnit)
    {
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
        BC_ASSERT(playerUnit);
        return nullptr;
    }
    if (nArg2 == 370 && !sub_0000000140A71480(playerUnit))
    {
        return nullptr;
    }
    void* pLocal4 = sub_000000014051D4C0();
    int nLocal5 = nArg2;
    Object_1405E8020* pLocal6 = (Object_1405E8020*)sub_000000014051FF10((Object_1403A8960*)pLocal4, nLocal5);
    if (pLocal6->n18)
    {
        return nullptr;
    }
    void* pLocal8 = nullptr;
    float fLocal9 = -1.0f;
    Object_1405EDEB0 tLocal10;
    sub_00000001405EDEB0((Object_1405EDEB0*)(&tLocal10), &fLocal9, &nArg2, &playerUnit, &pLocal8, this, &pLocal6);
    unsigned char nLocal11 = DungeonTestRoomTown((ROOM*)UnitGetRoom(UnitGetControl(UnitGetControlIndex()))) ? true : false;
    if (pLocal6->n04 != -1)
    {
        void* pLocal12;
        if (((Object_1405E5080_3*)(pLocal12 = &this->n1798, sub_00000001405EE350(pLocal12, (void*)(long long)pLocal6->n04)))->n04 > 0)
        {
            for (int nLocal13 = 0; nLocal13 < 12; ++nLocal13)
            {
                Object_1405EE2F0* pLocal14 = (Object_1405EE2F0*)(&this->nC20);
                int nLocal15 = ((Object_1405E5080_4*)pLocal14->operator[]((void*)(long long)nLocal13))->n04;
                Object_1405EE2F0* pLocal16 = (Object_1405EE2F0*)(&this->nC20);
                int nLocal17 = *(int*)pLocal16->operator[]((void*)(long long)nLocal13);
                UNIT* pLocal18 = (UNIT*)UnitGetFromId(nLocal17, nLocal15);
                if (nArg2 != 357 && nLocal13 == 10 && nLocal11 && pLocal18 && DungeonTestRoomTown((ROOM*)UnitGetRoom(pLocal18)))
                    pLocal18 = nullptr;
                void* pLocal19;
                if (pLocal18 && ((Object_1405E5080_3*)(pLocal19 = &this->n1798, sub_00000001405EE350(pLocal19, (void*)(long long)pLocal6->n04)))->n04 & 1 << nLocal13)
                {
                    Object_1405EE2F0* pLocal20 = (Object_1405EE2F0*)(&this->nC20);
                    sub_00000001405EE7B0((Object_1405EDEB0*)(&tLocal10), pLocal18, ((Object_1405E5080_6*)pLocal20->operator[]((void*)(long long)nLocal13))->f08, nLocal13);
                }
            }
        }
        void* pLocal21 = &this->n1798;
        if (((Object_1405E5080_3*)sub_00000001405EE350(pLocal21, (void*)(long long)pLocal6->n04))->n06 > 0)
        {
            for (int nLocal22 = 0; nLocal22 < 12; ++nLocal22)
            {
                Object_1405EE2F0* pLocal23 = (Object_1405EE2F0*)(&this->nCB0);
                int nLocal24 = ((Object_1405E5080_8*)pLocal23->operator[]((void*)(long long)nLocal22))->n04;
                Object_1405EE2F0* pLocal25 = (Object_1405EE2F0*)(&this->nCB0);
                int nLocal26 = *(int*)pLocal25->operator[]((void*)(long long)nLocal22);
                UNIT* pLocal27 = (UNIT*)UnitGetFromId(nLocal26, nLocal24);
                if (nArg2 != 357 && nLocal22 == 10 && nLocal11 && pLocal27 && DungeonTestRoomTown((ROOM*)UnitGetRoom(pLocal27)))
                    pLocal27 = nullptr;
                void* pLocal28 = &this->n1798;
                if (((Object_1405E5080_3*)sub_00000001405EE350(pLocal28, (void*)(long long)pLocal6->n04))->n06 & 1 << nLocal22 && pLocal27 && sub_00000001405E6C70(this, pLocal27, nArg2))
                {
                    Object_1405EE2F0* pLocal29 = (Object_1405EE2F0*)(&this->nCB0);
                    sub_00000001405EE7B0((Object_1405EDEB0*)(&tLocal10), pLocal27, ((Object_1405E5080_10*)pLocal29->operator[]((void*)(long long)nLocal22))->f08, nLocal22);
                }
            }
        }
    }
    return (UNIT*)pLocal8;
}

// 0x00000001405E5630
UNIT* TargetingController::GetInteractionTarget(unsigned int nArg2)
{
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    UNIT* pLocal2 = UnitGetControl(nArg2);
    UNIT* pLocal3 = (UNIT*)this->GetSelectedTargetForSkill((SKILL_TYPE)357);
    int nLocal4 = sub_00000001404D1570(sub_0000000140533390());
    if (g_0000000149965150 && nLocal4 != 357)
    {
        unsigned char nLocal5 = 0;
        if (pLocal3)
        {
            int nLocal6 = this->GetUnitTargetType(pLocal2, pLocal3);
            if (nLocal6 == 9)
                nLocal5 = 1;
            else if (nLocal6 == 2)
            {
                int nLocal7 = UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 375);
                D2ObjectsTxt* pLocal8 = (D2ObjectsTxt*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pLocal3), (unsigned int)nLocal7);
                if (pLocal8->SubClass & 4 || pLocal8->SubClass & 1 || pLocal8->SubClass & 0x20 || pLocal8->IsDoor)
                    nLocal5 = 1;
            }
            else if (nLocal6 == 4)
                nLocal5 = 1;
        }
        UNIT* pLocal9 = (UNIT*)this->GetSelectedTargetForSkill((SKILL_TYPE)nLocal4);
        if (!nLocal5 && pLocal9 && (UNITS_IsInMeleeRange(pLocal2, pLocal9, 0, nullptr) || COMPOSITIsRangedAttack(pLocal2)))
            pLocal3 = nullptr;
    }
    return (UNIT*)pLocal3;
}

// 0x00000001405E5800
UNIT* TargetingController::GetLootTarget()
{
#line 437 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = sub_00000001404D1570(nLocal2);
        if (nLocal3 == 358)
        {
            return this->GetSelectedTargetForSkill((SKILL_TYPE)358);
        }
        else if (nLocal3 == 370)
        {
            return this->GetSelectedTargetForSkill((SKILL_TYPE)370);
        }
    }
    return nullptr;
}

// 0x00000001405E58D0
void* sub_00000001405E58D0(Object_1405E58D0* pArg1, int nArg2)
{
    Object_1405EE2F0* pLocal1 = (Object_1405EE2F0*)(&pArg1->nC20);
    int nLocal2 = ((Object_1405E58D0_1*)pLocal1->operator[]((void*)(long long)nArg2))->n04;
    Object_1405EE2F0* pLocal3 = (Object_1405EE2F0*)(&pArg1->nC20);
    int nLocal4 = *(int*)pLocal3->operator[]((void*)(long long)nArg2);
    return UnitGetFromId(nLocal4, nLocal2);
}

// 0x00000001405E5950
bool TargetingController::SkillCanTarget(SKILL_TYPE nArg2)
{
#line 463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    bool bLocal2 = true;
    void* pLocal3 = sub_000000014051D4C0();
    Object_1405E8020* pLocal4 = (Object_1405E8020*)sub_000000014051FF10((Object_1403A8960*)pLocal3, nArg2);
    if (!this->GetSelectedTargetForSkill((SKILL_TYPE)nArg2) && pLocal4->n04 >= 0)
    {
        void* pLocal5;
        bool bLocal6 = *(int*)(pLocal5 = &this->n1798, sub_00000001405EE350(pLocal5, (void*)(long long)pLocal4->n04)) == 0;
        void* pLocal7 = &this->n1798;
        bool bLocal8 = *(int*)sub_00000001405EE350(pLocal7, (void*)(long long)pLocal4->n04) == 8;
        void* pLocal9 = &this->n1798;
        void* pLocal10;
        bool bLocal11 = ((Object_1405E5080_3*)sub_00000001405EE350(pLocal9, (void*)(long long)pLocal4->n04))->n04 & 0x800 || ((Object_1405E5080_3*)(pLocal10 = &this->n1798, sub_00000001405EE350(pLocal10, (void*)(long long)pLocal4->n04)))->n06 & 0x800;
        if (!bLocal6 && !bLocal8 && !bLocal11)
            bLocal2 = false;
    }
    return bLocal2;
}

// 0x00000001405E5B30
unsigned char sub_00000001405E5B30(TargetingController* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->GetInteractionTarget(nArg2);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = UnitGetControl(nArg2);
    int nLocal3 = sub_00000001404D1570(sub_0000000140533390());
    int nLocal4 = pArg1->GetUnitTargetType((UNIT*)pLocal2, (UNIT*)pLocal1);
    switch (nLocal4)
    {
    case 3:
        switch (nLocal3)
        {
        case 370:
            return 0;
        }
    }
    return 1;
}

// 0x00000001405E5BD0
void TargetingController::LookupSkillTarget(UNIT* pArg2, bool nArg3, float* pArg4, float* pArg5)
{
#line 1293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    if (sub_0000000140336790())
    {
        void* pLocal2 = sub_000000014051D4C0();
        int nLocal3 = sub_000000014039CF70(pArg2);
        void* pLocal4;
        Object_1405E5BD0_1 tLocal5;
        sub_000000014051F820((Object_14051F820*)pLocal2, pArg2, (D2CoordFStrc*)(&pLocal4), (D2PointFStrc*)(&tLocal5.p28));
        tLocal5.p08 = sub_00000001405E4FF0((TargetingController*)this, nLocal3);
        Object_1405E5BD0_2* pLocal6 = (Object_1405E5BD0_2*)sub_000000014051FF90((Object_1403A8960*)pLocal2, nLocal3);
        if (pLocal6)
        {
            if (tLocal5.p08 && !pLocal6->n18 && !sub_000000014051F970((Object_1403A8960*)pLocal2, nLocal3))
            {
                ((void(*)(UNIT*, Object_140391BE0*))sub_0000000140391BE0)((UNIT*)tLocal5.p08, (Object_140391BE0*)(&tLocal5.f10));
                ((Object_1405E5BD0_3*)pArg4)->f00 = tLocal5.f10;
                ((Object_1405E5BD0_4*)pArg5)->f00 = tLocal5.f14;
            }
            else
            {
                ((void(*)(void*, void*, void*, void*, void*))sub_00000001405EA340)(this, &tLocal5.f18, pArg2, pLocal4, tLocal5.p28);
                ((Object_1405E5BD0_3*)pArg4)->f00 = tLocal5.f18;
                ((Object_1405E5BD0_4*)pArg5)->f00 = tLocal5.f1C;
            }
        }
        if (nArg3)
        {
            tLocal5.f20 = ((Object_1405E5BD0_3*)pArg4)->f00;
            tLocal5.f24 = ((Object_1405E5BD0_4*)pArg5)->f00;
            void* pLocal7;
            float fLocal8;
            ((void(*)(void*, void*, int, void*, void*, void*))sub_00000001405EA160)(this, &pLocal7, nLocal3, (void*)(*(long long*)((char*)&tLocal5 + 32)), pLocal4, &fLocal8);
            *(void**)&tLocal5.f00 = pLocal7;
            float fLocal9 = sub_000000014051FA70((Object_1403A8960*)pLocal2, pArg2, 0);
            float fLocal10 = fLocal9 - pLocal6->f0C;
            float fLocal11 = 0.0f;
            float fLocal12 = ((Object_1405E5BD0_5*)sub_0000000140547790(&fLocal11, &fLocal10))->f00;
            if (pLocal6 && pLocal6->f2C > 0.0f && fLocal12 > fLocal8)
            {
                float fLocal13 = 0.0872664675f;
                tLocal5.f30 = 2.0f;
                float fLocal14 = fLocal8 + 2.0f;
                float fLocal15 = ((Object_1405E5BD0_5*)sub_0000000140547790(&fLocal12, &fLocal14))->f00;
                Object_1405E5BD0_6 tLocal16;
                sub_00000001405EE000((Object_1405EE000*)(&tLocal16), &tLocal5.p28, this, &pArg2, &pLocal4, &nLocal3, &fLocal15, &tLocal5);
                float fLocal17 = ((Object_1405E5BD0_7*)sub_00000001405EDAB0(&fLocal13, &pLocal6->f2C))->f00;
                for (; pLocal6->f2C >= fLocal17 && sub_000000014051FA70((Object_1403A8960*)pLocal2, pArg2, 0) > fLocal15; fLocal17 += 0.0872664675f)
                {
                    sub_00000001405EEC60((Object_1405EEC60_1*)&tLocal16, fLocal17);
                    sub_00000001405EEC60((Object_1405EEC60_1*)&tLocal16, -fLocal17);
                }
            }
            ((Object_1405E5BD0_3*)pArg4)->f00 = *(float*)&*(int*)((char*)&tLocal5 + 0);
            ((Object_1405E5BD0_4*)pArg5)->f00 = *(float*)&*(int*)((char*)&tLocal5 + 4);
        }
    }
    else
    {
        int nLocal18 = sub_0000000140536C90();
        int nLocal19 = sub_0000000140536CA0();
        ((void(*)(void*, void*))sub_0000000140368350)(&nLocal18, &nLocal19);
        ((Object_1405E5BD0_3*)pArg4)->f00 = (float)nLocal18;
        ((Object_1405E5BD0_4*)pArg5)->f00 = (float)nLocal19;
    }
}

// 0x00000001405E6020
float sub_00000001405E6020(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000140391BE0(pArg3, (D2ScreenPosStrc*)(&pLocal1));
    int nLocal2 = pArg1->GetUnitTargetType((UNIT*)pArg2, (UNIT*)pArg3);
    return sub_00000001405E9990((Object_14040F760*)pArg1, pArg2, &pLocal1, nLocal2, nArg4);
}

// 0x00000001405E6090
bool TargetingController::UnitTestSelect(UNIT* pArg2, UNIT* pArg3)
{
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    if (StatsGetState(pArg3, 146))
    {
        return false;
    }
    int nLocal3 = ((int(*)(UNIT*))UnitGetType)(pArg3);
    if (nLocal3 != 5 && nLocal3 != 4 && !sub_000000014053D130(pArg3, UNITS_GetClientCoordX(pArg3) - sub_00000001403F3050(), UNITS_GetClientCoordY(pArg3) - sub_00000001403F3070(), 0, 0))
    {
        return false;
    }
    void* pLocal8 = (void*)sub_00000001405EEF90((char*)sub_000000014107FCD0());
    if (!sub_0000000141422BB0(pLocal8, pArg3))
    {
        return false;
    }
    if (nLocal3 == 5)
    {
        Object_1405E6090_1* pLocal10 = (Object_1405E6090_1*)sub_000000014090B2D0((ROOM*)UnitGetRoom(pArg3), pArg3);
        if (!pLocal10)
        {
            return false;
        }
        if (pLocal10->n58)
        {
            return false;
        }
    }
    void* pLocal13 = sub_000000014051D4C0();
    unsigned int nLocal14 = sub_000000014039CF70(pArg2);
    float fLocal15 = sub_00000001405E6020((TargetingController*)this, pArg2, pArg3, 8);
    UNIT_TARGET_TYPE targetType = GetUnitTargetType(pArg2, pArg3);
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (!BC_VERIFY(targetType != UNIT_TARGET_TYPE_INVALID, "The target type of the target is somehow invalid. This should never happen."))
    {
        return false;
    }
    if (sub_00000001405200D0((Object_1403A8960*)pLocal13, nLocal14) == 1)
    {
        Object_1405E6090_2* pLocal18 = (Object_1405E6090_2*)sub_000000014051FF90((Object_1403A8960*)pLocal13, nLocal14);
        void* pLocal20;
        void* pLocal19;
        if (pLocal18 && (pLocal18->n04 == -1 || ((pLocal19 = &((Object_1405E6090_3*)this)->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350_inE6090*)pLocal19)->operator[]((long long)pLocal18->n04))->n04 & 1 << targetType)) && (pLocal20 = &((Object_1405E6090_3*)this)->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350_inE6090*)pLocal20)->operator[]((long long)pLocal18->n04))->n06 & 1 << targetType)))))
        {
            return false;
        }
        void* pLocal22;
        ((void(*)(UNIT*, Object_140391BE0*))sub_0000000140391BE0)(pArg3, (Object_140391BE0*)(&pLocal22));
        void* pLocal23 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal22), (Object_140388C40_2*)(&((Object_1405E6090_3*)this)->n184C));
        if (((float(*)(Object_140508E30*))sub_0000000140508E30)((Object_140508E30*)(&pLocal23)) > ((Object_1405E6090_3*)this)->f1854)
        {
            return false;
        }
    }
    else
    {
        if (sub_00000001405200D0((Object_1403A8960*)pLocal13, nLocal14) == 3)
        {
            Object_1405E6090_5* pLocal25 = (Object_1405E6090_5*)sub_000000014051FF90((Object_1403A8960*)pLocal13, nLocal14);
            if (pLocal25)
            {
                void* pLocal26;
                void* pLocal27;
                if (pLocal25->n04 == -1 || ((pLocal26 = &((Object_1405E6090_3*)this)->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350_inE6090*)pLocal26)->operator[]((long long)pLocal25->n04))->n04 & 1 << targetType)) && (pLocal27 = &((Object_1405E6090_3*)this)->n1798, !(((Object_1405E6090_4*)&((Array_1405EE350_inE6090*)pLocal27)->operator[]((long long)pLocal25->n04))->n06 & 1 << targetType))))
                {
                    return false;
                }
                if (!sub_00000001405E6C70(this, pArg3, sub_0000000140520030((Object_1403A8960*)pLocal13, nLocal14)))
                {
                    return false;
                }
            }
            fLocal15 = sub_00000001405E6020((TargetingController*)this, pArg2, pArg3, ((int(*)(UNIT*, const char*, int))UnitGetClassEx)(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 570));
            int nLocal30;
            if (fLocal15 == -1.0f && pLocal25 && (nLocal30 = sub_0000000140520030((Object_1403A8960*)pLocal13, nLocal14), nLocal30 != -1))
            {
                fLocal15 = sub_00000001405EAB80((TargetingController*)this, pArg2, pArg3, nLocal30);
            }
        }
        else
        {
            int nLocal31 = -1;
            if (((Object_1405E6090_3*)this)->nC0C < 256)
            {
                void* pLocal32;
                ((void(*)(UNIT*, Object_140391BE0*))sub_0000000140391BE0)(pArg3, (Object_140391BE0*)(&pLocal32));
                void* pLocal33 = pLocal32;
                void* pLocal34 = &((Object_1405E6090_3*)this)->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal34)->operator[]((long long)((Object_1405E6090_3*)this)->nC0C))->p00 = pLocal33;
                void* pLocal35 = &((Object_1405E6090_3*)this)->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal35)->operator[]((long long)((Object_1405E6090_3*)this)->nC0C))->f08 = fLocal15;
                nLocal31 = ((Object_1405E6090_3*)this)->nC0C;
                ++((Object_1405E6090_3*)this)->nC0C;
            }
            void* pLocal40;
            void* pLocal39;
            void* pLocal38;
            void* pLocal41;
            int nLocal36;
            void* pLocal37;
            if (fLocal15 == -1.0f && targetType == 2 && ((nLocal36 = ((int(*)(UNIT*, const char*, int))UnitGetClassEx)(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 601), nLocal36 == 194) || nLocal36 == 195 || nLocal36 == 547) && (pLocal37 = sub_000000014051D4C0(), sub_000000014051F820((Object_14051F820*)pLocal37, pArg2, (D2CoordFStrc*)(&pLocal38), (D2PointFStrc*)(&pLocal39)), ((void(*)(UNIT*, Object_140391BE0*))sub_0000000140391BE0)(pArg3, (Object_140391BE0*)(&pLocal40)), pLocal41 = sub_00000001405EF150((Object_1405EF150_2*)(&pLocal38), (D2PointFStrc*)(&pLocal40), 0.699999988f), pLocal40 = pLocal41, fLocal15 = sub_00000001405E9990((Object_14040F760*)this, pArg2, &pLocal40, targetType, 8), nLocal31 != -1))
            {
                void* pLocal42 = pLocal40;
                void* pLocal43 = &((Object_1405E6090_3*)this)->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal43)->operator[]((long long)nLocal31))->p00 = pLocal42;
                void* pLocal44 = &((Object_1405E6090_3*)this)->n0C;
                ((Object_1405E6090_6*)&((Array_1405EE280*)pLocal44)->operator[]((long long)nLocal31))->f08 = fLocal15;
            }
        }
    }
    if (fLocal15 != -1.0f)
    {
        if (targetType == 2 && sub_00000001409F8BB0(pArg3))
        {
            int nLocal45 = UnitGetMode(pArg3);
            if (nLocal45 == 4)
            {
                return false;
            }
            else
            {
                if (nLocal45 == 5 || nLocal45 == 2)
                {
                    void* pLocal47 = UnitGetRoom(pArg3);
                    Object_1405E6090_7 tLocal48;
                    UNITS_GetCoords(pArg3, (D2CoordStrc*)(&tLocal48));
                    int nLocal49 = GetCachedSizeX(pArg3);
                    int nLocal50 = sub_00000001409F7240(pArg3);
                    if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal47, tLocal48.n00, tLocal48.n04, nLocal49, nLocal50, 0x8180))
                    {
                        UNITS_ChangeAnimMode(pArg3, 2);
                    }
                    else
                    {
                        UNITS_ChangeAnimMode(pArg3, 5);
                        return false;
                    }
                }
            }
        }
        void* pLocal56;
        int nLocal53;
        void* pLocal54;
        void* pLocal52;
        int nLocal55;
        if ((targetType != 2 || (targetType == 2 && sub_00000001409FF940(pArg2, pArg3))) && (pLocal52 = &((Object_1405E6090_3*)this)->nC20, nLocal53 = ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal52)->operator[]((long long)targetType))->n04, pLocal54 = &((Object_1405E6090_3*)this)->nC20, nLocal55 = ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal54)->operator[]((long long)targetType))->n00, pLocal56 = UnitGetFromId(nLocal55, nLocal53), !pLocal56))
        {
            int nLocal57 = UnitGetIdEx(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 673);
            void* pLocal58 = &((Object_1405E6090_3*)this)->nC20;
            ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal58)->operator[]((long long)targetType))->n00 = nLocal57;
            int nLocal59 = pArg3->eType;
            void* pLocal60 = &((Object_1405E6090_3*)this)->nC20;
            ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal60)->operator[]((long long)targetType))->n04 = nLocal59;
            void* pLocal61 = &((Object_1405E6090_3*)this)->nC20;
            ((Object_1405E6090_8*)&((Array_1405EE2F0*)pLocal61)->operator[]((long long)targetType))->f08 = fLocal15;
        }
    }
    sub_00000001405E6D20((TargetingController*)this, pArg2, pArg3);
    if (nLocal3 == 2 && !sub_00000001409FF940(pArg2, pArg3))
    {
        return false;
    }
    if (fLocal15 == -1.0f)
    {
        return false;
    }
    return true;
}

// 0x00000001405E6C70
bool sub_00000001405E6C70(void* pArg1, UNIT* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 43:
        return UnitGetType(pArg2) != 4 || sub_00000001409DC9F0(pArg2);
    case 90:
        return UnitGetRoom(pArg2) && sub_00000001409DCAA0(pArg2);
    }
    return true;
}

// 0x00000001405E6D20
void sub_00000001405E6D20(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    float fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 756));
    if (fLocal1 == -1.0f)
        fLocal1 = sub_00000001405EAAC0(pArg1, pArg2, pArg3);
    if (fLocal1 != -1.0f)
    {
        int nLocal2 = pArg1->GetUnitTargetType((UNIT*)pArg2, (UNIT*)pArg3);
        Object_1405EE2F0* pLocal3 = (Object_1405EE2F0*)(&pArg1->nCB0);
        int nLocal4 = ((Object_1405E6D20*)pLocal3->operator[]((void*)(long long)nLocal2))->n04;
        Object_1405EE2F0* pLocal5 = (Object_1405EE2F0*)(&pArg1->nCB0);
        int nLocal6 = *(int*)pLocal5->operator[]((void*)(long long)nLocal2);
        void* pLocal7 = UnitGetFromId(nLocal6, nLocal4);
        if (!pLocal7 || ((bool(*)(void*, void*, void*, float))sub_00000001405EAA20)(pArg1, pArg2, pLocal7, fLocal1))
        {
            int nLocal8 = UnitGetIdEx(pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 769);
            Object_1405EE2F0* pLocal9 = (Object_1405EE2F0*)(&pArg1->nCB0);
            *(int*)pLocal9->operator[]((void*)(long long)nLocal2) = nLocal8;
            int nLocal10 = pArg3->eType;
            Object_1405EE2F0* pLocal11 = (Object_1405EE2F0*)(&pArg1->nCB0);
            ((Object_1405E6D20_1*)pLocal11->operator[]((void*)(long long)nLocal2))->n04 = nLocal10;
            Object_1405EE2F0* pLocal12 = (Object_1405EE2F0*)(&pArg1->nCB0);
            ((Object_1405E6D20_2*)pLocal12->operator[]((void*)(long long)nLocal2))->f08 = fLocal1;
        }
    }
}

// 0x00000001405E6F40
bool sub_00000001405E6F40(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget, UNIT* pCurrent)
{
    float fScore = sub_00000001405E6020(pController, pPlayer, pTarget, 8);
    ControllerManager* pManager = ((ControllerManager*)sub_000000014051D4C0());
    const unsigned int nSlot = sub_000000014039CF70(pPlayer);
    if (sub_00000001405200D0((Object_1403A8960*)pManager, nSlot) == 3)
    {
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
        fScore = sub_00000001405E6020(pController, pPlayer, pTarget, UnitGetClassEx(pPlayer, __FILE__, __LINE__));
        const int nSkillId = sub_0000000140520030((Object_1403A8960*)pManager, (unsigned int)nSlot);
        if (fScore == -1.0f && nSkillId != -1)
        {
            fScore = sub_00000001405EAB80(pController, pPlayer, pTarget, nSkillId);
        }
    }

    const int nType = pController->GetUnitTargetType((UNIT*)pPlayer, (UNIT*)pTarget);
    if (fScore != -1.0f && (nType != 2 || sub_00000001409FF940(pPlayer, pTarget)))
    {
        UNIT* pBest = UnitGetFromId((*(TargetingBestArray*)&pController->nC20)[nType].nUnitId, (*(TargetingBestArray*)&pController->nC20)[nType].nUnitType);
        if (!pBest || sub_00000001405E7230((Object_14040F760*)pController, pPlayer, pTarget, pBest))
        {
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
            (*(TargetingBestArray*)&pController->nC20)[nType].nUnitId = UnitGetIdEx(pTarget, __FILE__, __LINE__);
            (*(TargetingBestArray*)&pController->nC20)[nType].nUnitType = pTarget->eType;
            (*(TargetingBestArray*)&pController->nC20)[nType].fScore = fScore;
        }
    }

    return sub_00000001405E7230((Object_14040F760*)pController, pPlayer, pTarget, pCurrent);
}

// 0x00000001405E7230
bool sub_00000001405E7230(Object_14040F760* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70(pArg2);
    if (sub_00000001405200D0((Object_1403A8960*)pLocal1, nLocal2) == 1)
    {
        void* pLocal3;
        sub_0000000140391BE0(pArg3, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal3)));
        void* pLocal4 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal3), (Object_140388C40_2*)(&pArg1->n184C));
        void* pLocal5;
        sub_0000000140391BE0(pArg4, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal5)));
        void* pLocal6 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal5), (Object_140388C40_2*)(&pArg1->n184C));
        if (sub_0000000140396180((Object_140396180*)(&pLocal4)) < sub_0000000140396180((Object_140396180*)(&pLocal6)))
        {
            return true;
        }
    }
    else
    {
        if (sub_00000001405200D0((Object_1403A8960*)pLocal1, nLocal2) == 3)
        {
            return sub_00000001405E73A0((TargetingController*)pArg1, pArg2, pArg3, pArg4);
        }
        else
        {
            float fLocal7 = sub_00000001405E6020((TargetingController*)pArg1, pArg2, pArg3, 8);
            float fLocal8 = sub_00000001405E6020((TargetingController*)pArg1, pArg2, pArg4, 8);
            if (fLocal7 > fLocal8)
            {
                return true;
            }
        }
    }
    return false;
}

// 0x00000001405E73A0
bool sub_00000001405E73A0(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4)
{
    float fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 850));
    if (fLocal1 == -1.0f)
    {
        ControllerManager* pLocal2 = (ControllerManager*)sub_000000014051D4C0();
        unsigned int nLocal3 = sub_000000014039CF70(pArg2);
        if (sub_00000001405200D0((Object_1403A8960*)pLocal2, nLocal3) == 3)
        {
            int nLocal4 = sub_0000000140520030((Object_1403A8960*)pLocal2, (unsigned int)nLocal3);
            if (nLocal4 != -1)
                fLocal1 = sub_00000001405EAB80(pArg1, pArg2, pArg3, nLocal4);
        }
        else
            fLocal1 = sub_00000001405EAAC0(pArg1, pArg2, pArg3);
    }
    return ((bool(*)(void*, void*, void*, float))sub_00000001405EAA20)(pArg1, pArg2, pArg4, fLocal1);
}

// 0x00000001405E74B0
void sub_00000001405E74B0_ResetTargets(TargetingController* pController)
{
    for (int n = 0; n < 12; ++n)
    {
        (*(ControllerTarget12Array*)&pController->nC20)[n].nId = -1;
        (*(ControllerTarget12Array*)&pController->nC20)[n].nValue = 0;
        (*(ControllerTarget12Array*)&pController->nC20)[n].fDistance = -1.0f;
    }

    for (int n = 0; n < 12; ++n)
    {
        (*(ControllerTarget12Array*)&pController->nCB0)[n].nId = -1;
        (*(ControllerTarget12Array*)&pController->nCB0)[n].nValue = 0;
        (*(ControllerTarget12Array*)&pController->nCB0)[n].fDistance = -1.0f;
    }
}

// 0x00000001405E7610
bool sub_00000001405E7610(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        int nLocal2 = sub_00000001404D1570(nLocal1);
        void* pLocal3 = sub_000000014051D4C0();
        if (sub_000000014051EED0(pLocal3, nLocal2))
        {
            if (((int (*)(void*, void*, int))(pArg4))(pArg2, pArg3, nLocal2))
            {
                return true;
            }
        }
    }
    return false;
}

// 0x00000001405E76B0
bool sub_00000001405E76B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, Fn_1405E76B0 pArg5)
{
    void* pLocal1 = sub_000000014051D4C0();
    return sub_000000014051EED0(pLocal1, nArg4) && pArg5(pArg2, pArg3, nArg4);
}

// 0x00000001405E7730
unsigned char sub_00000001405E7730(void* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = sub_00000001404D1570(nLocal2);
        void* pLocal4 = sub_000000014051D4C0();
        if (sub_000000014051EED0(pLocal4, nLocal3))
        {
            D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
            if (pLocal5 && ((unsigned char*)&pLocal5->flags)[3] & gdwBitMasks[1])
                return 1;
        }
    }
    return 0;
}

// 0x00000001405E7820
unsigned char sub_00000001405E7820(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014051D4C0();
    if (sub_000000014051EED0(pLocal1, nArg2))
    {
        unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
        if (pLocal3 && ((unsigned char*)&pLocal3->flags)[3] & gdwBitMasks[1])
            return 1;
    }
    return 0;
}

// 0x00000001405E78F0
unsigned char sub_00000001405E78F0(void* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = sub_00000001404D1570(nLocal2);
        void* pLocal4 = sub_000000014051D4C0();
        if (sub_000000014051EED0(pLocal4, nLocal3))
        {
            D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
            if (pLocal5 && ((unsigned char*)&pLocal5->flags)[3] & gdwBitMasks[2])
                return 1;
        }
    }
    return 0;
}

// 0x00000001405E79E0
unsigned char sub_00000001405E79E0(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    void* pLocal2 = sub_000000014051D4C0();
    if (sub_000000014051EED0(pLocal2, nArg2))
    {
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
        if (pLocal3 && ((unsigned char*)&pLocal3->flags)[3] & gdwBitMasks[2])
            return 1;
    }
    return 0;
}

// 0x00000001405E7AB0
void sub_00000001405E7AB0(Object_1405E7AB0* pArg1)
{
    sub_000000014059C2D0(&pArg1->n1760);
}

// 0x00000001405E7AE0
void sub_00000001405E7AE0(Object_1405E7AB0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760));
    void* pLocal2 = sub_00000001403963A0(&pArg1->n1760);
    void* pLocal3 = sub_00000001405EDD60(pLocal2, pLocal1, &nArg2);
    if (pLocal3 == sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760)))
    {
        void* pLocal4 = &pArg1->n1760;
        sub_0000000140398420(pLocal4, &nArg2);
    }
}

// 0x00000001405E7B80
bool sub_00000001405E7B80(Object_1405E7B80* pArg1, int nArg2)
{
    return sub_00000001405E8020(pArg1, nArg2, pArg1->f184C, pArg1->f1850);
}

// 0x00000001405E7BC0
void sub_00000001405E7BC0(Object_1405E7BC0_2* pArg1, int nArg2, void* pArg3)
{
    Object_1405E7BC0 tLocal1;
    *(void**)&tLocal1.f00 = pArg3;
    void* pLocal2 = sub_000000014051D4C0();
    void* pLocal3 = UnitGetControl(nArg2);
    Object_1405E8020* pLocal4 = (Object_1405E8020*)sub_000000014051FF90((Object_1403A8960*)pLocal2, nArg2);
    if (pLocal4->n10)
    {
        float fLocal5 = sub_000000014051FA70((Object_1403A8960*)pLocal2, (UNIT*)pLocal3, 1);
        void* pLocal6;
        sub_0000000140391BE0((UNIT*)pLocal3, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal6)));
        void* pLocal7 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pLocal6));
        float fLocal8 = sub_0000000140508E30((Object_140508E30*)(&pLocal7));
        void* pLocal9 = sub_0000000140534B10((Object_140534B10*)(&pLocal7));
        pLocal7 = pLocal9;
        if (fLocal5 > fLocal8)
        {
            *(void**)&tLocal1.f00 = pArg3;
        }
        else
        {
            void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1->f184C), (Object_140388C40_2*)(&pLocal6));
            Object_1405E7BC0_3 tLocal11;
            *(void**)&tLocal11.f00 = sub_0000000140534B10((Object_140534B10*)(&pLocal10));
            void* pLocal12 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pArg1->f184C));
            void* pLocal13 = sub_0000000140534B10((Object_140534B10*)(&pLocal12));
            if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tLocal11), (Object_140508DE0_1*)(&pLocal13)))
            {
                *(void**)&tLocal1.f00 = pArg3;
            }
            else
            {
                float fLocal14 = acosf(sub_0000000140508DE0((Object_140508DE0*)(&tLocal11), (Object_140508DE0_1*)(&pLocal7)));
                D2PointFStrc tLocal15;
                tLocal15.x = -*(float*)&*(int*)((char*)&tLocal11 + 4);
                tLocal15.y = *(float*)&*(int*)((char*)&tLocal11 + 0);
                if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tLocal15), (Object_140508DE0_1*)(&pLocal7)))
                {
                    fLocal14 *= -1.0f;
                }
                void* pLocal16 = sub_0000000140534D20((void*)&(const Object_140534DF0&)By_E7BC0::sub_0000000140534BF0((void*)"", fLocal14), (D2PointFStrc*)(&tLocal11));
                void* pLocal17 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal16), fLocal5);
                void* pLocal18 = sub_000000014040E800((Object_14040E800_1*)(&pLocal6), (Object_14040E800_2*)(&pLocal17));
                *(void**)&tLocal1.f00 = pLocal18;
            }
        }
    }
    float fLocal19 = *(float*)&*(int*)((char*)&tLocal1 + 0);
    float fLocal20 = *(float*)&*(int*)((char*)&tLocal1 + 4);
    sub_00000001409D1560(&fLocal19, &fLocal20);
    float fLocal21 = (float)sub_00000001403F3050();
    float fLocal22 = fLocal19;
    fLocal19 = fLocal22 - fLocal21;
    float fLocal23 = (float)sub_00000001403F3070();
    float fLocal24 = fLocal20;
    fLocal20 = fLocal24 - fLocal23;
    float fLocal25 = (float)g_00000001499557E0;
    float fLocal26 = 0.0f;
    fLocal19 = ((D2PointFStrc*)sub_00000001404ED230(&fLocal19, &fLocal26, &fLocal25))->x;
    float fLocal27 = (float)g_00000001499557E4;
    float fLocal28 = 0.0f;
    fLocal20 = ((D2PointFStrc*)sub_00000001404ED230(&fLocal20, &fLocal28, &fLocal27))->x;
    float fLocal29 = (float)sub_00000001403F3050();
    float fLocal30 = fLocal19;
    fLocal19 = fLocal30 + fLocal29;
    float fLocal31 = (float)sub_00000001403F3070();
    float fLocal32 = fLocal20;
    fLocal20 = fLocal32 + fLocal31;
    sub_00000001409D13D0(&fLocal19, &fLocal20);
    pArg1->f184C = fLocal19;
    pArg1->f1850 = fLocal20;
}

// 0x00000001405E8020
bool sub_00000001405E8020(void* pArg1, int nArg2, float fArg3, float fArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    UNIT* pLocal2 = UnitGetControl(nArg2);
    unsigned char nLocal3 = 1;
    int nLocal4 = (int)fArg3;
    int nLocal5 = (int)fArg4;
    Object_1405E8020* pLocal6 = (Object_1405E8020*)sub_000000014051FF90((Object_1403A8960*)pLocal1, (unsigned int)nArg2);
    if (pLocal6)
    {
        unsigned char nLocal7 = pLocal6->n32;
        if (nLocal7 & 1)
        {
            int nLocal8 = nLocal3;
            nLocal3 = (unsigned char)(nLocal8 & sub_00000001405EA7A0(pArg1, pLocal2, nLocal4, nLocal5));
        }
        if (nLocal7 & 2)
        {
            int nLocal9 = nLocal3;
            nLocal3 = (unsigned char)(nLocal9 & sub_00000001405EA6A0(pArg1, pLocal2, nLocal4, nLocal5));
        }
    }
    return *(bool*)&nLocal3;
}

// 0x00000001405E8120
unsigned char sub_00000001405E8120(Object_14040F760* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetGameY(pArg3);
    int nLocal2 = UnitGetGameX(pArg3);
    if (SKILLS_TestLineToUnit(nLocal2, nLocal1, pArg2, 1))
        return sub_00000001405EB4B0(pArg2, pArg3, pArg1->n1910);
    return 0;
}

// 0x00000001405E81A0
void sub_00000001405E81A0(Object_1405E81A0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014051D4C0();
    void* origin;
    void* facing;
    Object_140520120 org;
    if (!UnitGetType((UNIT*)pArg2))
    {
        unsigned int nLocal2 = sub_000000014039CF70((UNIT*)pArg2);
        sub_0000000140391BE0((UNIT*)pArg2, (D2ScreenPosStrc*)((Object_140391BE0*)(&origin)));
        ((void(*)(void*, Object_1409FC010_1*))sub_00000001409FC010)(pArg2, (Object_1409FC010_1*)(&facing));
        ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, origin, &org, 1);
        int nLocal4 = 8;
        if (pArg1->n00)
        {
            nLocal4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x68E);
        }
        void* pLocal5 = &pArg1->nE60;
        void* pLocal6 = &((Array_1405EE3B0*)pLocal5)->operator[]((long long)nLocal4);
        int nLocal7 = pArg1->n08;
        float fLocal8 = sub_00000001405E9840(pArg1, nLocal7, (Object_1405E9840*)pLocal6);
        void* pLocal9 = &pArg1->nE60;
        void* pLocal10 = &((Array_1405EE3B0*)pLocal9)->operator[]((long long)nLocal4);
        int nLocal11 = pArg1->n08;
        float fLocal12 = sub_00000001405E97A0(pArg1, nLocal11, pLocal10);
        float fLocal13 = sub_00000001405EF130(fLocal12);
        if (pArg1->n04 == 4 || pArg1->n04 == 5)
        {
            float fLocal14 = pArg1->n04 == 5 ? 0.00100000005f : 0.00499999989f;
            bool nLocal15 = 0;
            float fLocal16 = 0.0f;
            for (; 1.0f >= fLocal16; fLocal16 += fLocal14)
            {
                float step;
                if (pArg1->n04 == 5)
                {
                    step = sub_000000014057FE60(0.0981747732f, 0.0043633231f, sub_00000001403961C0(fLocal16));
                }
                else
                {
                    step = sub_000000014057FE60(0.196349546f, 0.00872664619f, sub_00000001403961C0(fLocal16));
                }
                Object_140534DF0 tLocal18;
                void* spot;
                void* pLocal20;
                float fLocal24;
                unsigned char nLocal27;
                unsigned char nLocal26;
                unsigned char nLocal25;
                void* pLocal28;
                if (nLocal15)
                {
                    float fLocal17 = -fLocal13;
                    for (; fLocal13 >= fLocal17; fLocal17 += step)
                    {
                        tLocal18 = By_E81A0::sub_0000000140534BF0((void*)"", fLocal17);
                        void* pLocal19 = ((void*(*)(void*, void*))sub_0000000140534D20)(&tLocal18, &facing);
                        pLocal20 = pLocal19;
                        void* pLocal21 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal20), fLocal8);
                        void* pLocal22 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal21), fLocal16);
                        void* pLocal23 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal22));
                        spot = pLocal23;
                        fLocal24 = sub_00000001405E9990((Object_14040F760*)pArg1, pArg2, &spot, pArg1->n08, nLocal4);
                        if (fLocal24 >= 0.0f)
                        {
                            sub_00000001405EB530(fLocal24, &nLocal25, &nLocal26, &nLocal27);
                            ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, spot, &pLocal28, 1);
                            sub_0000000141002A20(&pLocal28, 1, nLocal25, nLocal26, nLocal27, (unsigned char)(int)(fLocal24 / 2.0f * 255.0f));
                        }
                    }
                }
                else
                {
                    if (1.0f >= fLocal16)
                    {
                        float fLocal29 = fLocal13;
                        for (; fLocal29 >= -fLocal13; fLocal29 -= step)
                        {
                            tLocal18 = By_E81A0::sub_0000000140534BF0((void*)"", fLocal29);
                            void* pLocal30 = ((void*(*)(void*, void*))sub_0000000140534D20)(&tLocal18, &facing);
                            pLocal20 = pLocal30;
                            void* pLocal31 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal20), fLocal8);
                            void* pLocal32 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal31), fLocal16);
                            void* pLocal33 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal32));
                            spot = pLocal33;
                            fLocal24 = sub_00000001405E9990((Object_14040F760*)pArg1, pArg2, &spot, pArg1->n08, nLocal4);
                            if (fLocal24 >= 0.0f)
                            {
                                sub_00000001405EB530(fLocal24, &nLocal25, &nLocal26, &nLocal27);
                                ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, spot, &pLocal28, 1);
                                sub_0000000141002A20(&pLocal28, 1, nLocal25, nLocal26, nLocal27, (unsigned char)(int)(fLocal24 / 2.0f * 255.0f));
                            }
                        }
                    }
                }
                nLocal15 = !nLocal15;
            }
        }
        else
        {
            if (pArg1->n04 == 3)
            {
                void* pLocal34 = sub_000000014040E7A0((Object_14040E7A0_1*)(&facing), fLocal8);
                void* mark;
                Object_140520120 scr;
                mark = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal34));
                ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, mark, &scr, 1);
                sub_0000000141002FA0(org.x, org.y, scr.x, scr.y, 255, 255);
                Object_140534DF0 tLocal35 = By_E81A0::sub_0000000140534BF0((void*)"", fLocal13);
                void* pLocal36 = ((void*(*)(void*, void*))sub_0000000140534D20)(&tLocal35, &facing);
                void* pLocal37 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal36), fLocal8);
                void* pLocal38 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal37));
                mark = pLocal38;
                ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, mark, &scr, 1);
                sub_0000000141002FA0(org.x, org.y, scr.x, scr.y, 128, 255);
                tLocal35 = By_E81A0::sub_0000000140534BF0((void*)"", -fLocal13);
                void* pLocal39 = ((void*(*)(void*, void*))sub_0000000140534D20)(&tLocal35, &facing);
                pLocal36 = pLocal39;
                void* pLocal40 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal36), fLocal8);
                void* pLocal41 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal40));
                mark = pLocal41;
                ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, mark, &scr, 1);
                sub_0000000141002FA0(org.x, org.y, scr.x, scr.y, 128, 255);
            }
        }
        Object_1405E81A0_5 tLocal42;
        InlineString16(&tLocal42);
        switch (pArg1->n04)
        {
        case 0:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"None");
            break;
        case 1:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Docking");
            break;
        case 2:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Predictive");
            break;
        case 3:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Low Detail");
            break;
        case 4:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Medium Detail");
            break;
        case 5:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Heavy Detail");
        }
        sub_00000001416D4C10(40, 30, (void*)"Targeting Debug Mode : %s", c_str(&tLocal42));
        if (pArg1->n04 >= 3)
        {
            Object_1405E81A0_6 tLocal43;
            InlineString16(&tLocal43);
            switch (pArg1->n08)
            {
            case 0:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Players");
                break;
            case 1:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Monsters");
                break;
            case 2:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Objects");
                break;
            case 3:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Items");
                break;
            case 4:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"RoomTile");
                break;
            case 5:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"NPC");
                break;
            case 6:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Corpse");
                break;
            case 7:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Pet");
                break;
            case 8:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Ally");
                break;
            default:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Unset");
            }
            Object_1405E81A0_7 tLocal44;
            InlineString16(&tLocal44);
            if (pArg1->n00)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal44), (void*)"Class");
            }
            else
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal44), (void*)"Default");
            }
            void* pLocal45 = c_str(&tLocal43);
            void* pLocal46 = c_str(&tLocal44);
            sub_00000001416D4C10(40, 50, (void*)"Target Group %s - %s", pLocal46, pLocal45);
            FreeBuffer(*(Buffer*)(&tLocal44));
            FreeBuffer(*(Buffer*)(&tLocal43));
        }
        void* pLocal47 = &pArg1->nC20;
        int nLocal48 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal47)->operator[](1))->n04;
        void* pLocal49 = &pArg1->nC20;
        int nLocal50 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal49)->operator[](1))->n00;
        void* target;
        target = ((void*(*)(int, int))UnitGetFromId)(nLocal50, nLocal48);
        if (pArg1->n04 == 1 && target)
        {
            void* unit;
            unit = target;
            if (unit)
            {
                unsigned char nLocal51 = sub_00000001416D3C10(255, 0, 0);
                int nLocal52 = 0;
                if (!UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)unit, 0, &nLocal52))
                {
                    int nLocal53 = sub_00000001409A2640((UNIT*)pArg2, (UNIT*)unit);
                    if (nLocal53 < nLocal52 + pArg1->n1910)
                    {
                        nLocal51 = sub_00000001416D3C10(255, 255, 0);
                    }
                }
                else
                {
                    nLocal51 = sub_00000001416D3C10(0, 255, 0);
                }
                int nLocal54 = -(nLocal52 + pArg1->n1910);
                for (; nLocal54 <= nLocal52 + pArg1->n1910; ++nLocal54)
                {
                    int nLocal55 = -(nLocal52 + pArg1->n1910);
                    for (; nLocal55 <= nLocal52 + pArg1->n1910; ++nLocal55)
                    {
                        Vec2_1405E81A0 pos;
                        int dist;
                        *(void**)&pos = origin;
                        pos.x = pos.x + (float)nLocal54;
                        pos.y = pos.y + (float)nLocal55;
                        dist = sub_00000001409A2420((UNIT*)pArg2, (int)(pos.x), (int)(pos.y), GetCachedSizeX((UNIT*)unit));
                        if (dist > nLocal52 && dist < nLocal52 + pArg1->n1910)
                        {
                            Object_140520120 cell;
                            Rect_1405E81A0 r2;
                            ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, *(void**)&pos, &cell, 1);
                            r2.l = cell.x - 4;
                            r2.r = cell.x + 4;
                            r2.t = cell.y - 4;
                            r2.b = cell.y + 4;
                            sub_0000000141002B60(r2.l, r2.t, r2.r, r2.b, nLocal51, 0, 1);
                        }
                    }
                }
            }
        }
        if (pArg1->n04 == 2 && target)
        {
            void* pLocal57 = target;
            if (pLocal57)
            {
                unsigned char nLocal58 = 0;
                unsigned char nLocal59 = sub_00000001416D3C10(255, 255, 0);
                Vec2_1405E81A0 aim;
                int shape;
                shape = 5;
                if (sub_0000000140520030((Object_1403A8960*)pLocal1, nLocal2) != -1)
                {
                    pArg1->nC18 = sub_0000000140520030((Object_1403A8960*)pLocal1, nLocal2);
                    pArg1->nC1C = sub_0000000140520080((Object_14040F760*)pLocal1, nLocal2);
                }
                if (sub_0000000140520030((Object_1403A8960*)pLocal1, nLocal2) == -1 && pArg1->nC18 != -1)
                {
                    sub_00000001405EA540(pArg1, (UNIT*)pArg2, pLocal57, pArg1->nC18, pArg1->nC1C, (float*)(&aim.x), (float*)(&aim.y));
                    nLocal58 = 1;
                    shape = 1;
                }
                else
                {
                    if (sub_0000000140520030((Object_1403A8960*)pLocal1, nLocal2) != -1)
                    {
                        int nLocal60 = sub_0000000140520080((Object_14040F760*)pLocal1, nLocal2);
                        int nLocal61 = sub_0000000140520030((Object_1403A8960*)pLocal1, nLocal2);
                        sub_00000001405EA540(pArg1, (UNIT*)pArg2, pLocal57, nLocal61, nLocal60, (float*)(&aim.x), (float*)(&aim.y));
                        nLocal58 = 1;
                        shape = 1;
                    }
                }
                if (nLocal58)
                {
                    Object_140520120 at;
                    ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, *(void**)&aim, &at, 1);
                    Rect_1405E81A0 r1 = {};
                    r1.l = at.x - 16;
                    r1.r = at.x + 16;
                    r1.t = at.y - 8;
                    r1.b = at.y + 8;
                    sub_0000000141002B60(r1.l, r1.t, r1.r, r1.b, nLocal59, shape, 1);
                }
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal42));
    }
    if (pArg1->n04 != 1 && pArg1->n04 != 2)
    {
        int nLocal62 = 0;
        for (; nLocal62 < pArg1->nC0C; ++nLocal62)
        {
            void* pLocal63 = &pArg1->n0C;
            void* pLocal64;
            ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, ((Object_1405E81A0_10*)&((Array_1405EE280*)pLocal63)->operator[]((long long)nLocal62))->p00, &pLocal64, 1);
            sub_0000000141002820(&pLocal64, 2, 128);
        }
        int nLocal65 = 0;
        for (; nLocal65 < 12; ++nLocal65)
        {
            void* pLocal66 = &pArg1->nCB0;
            int nLocal67 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal66)->operator[]((long long)nLocal65))->n04;
            void* pLocal68 = &pArg1->nCB0;
            int nLocal69 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal68)->operator[]((long long)nLocal65))->n00;
            void* pLocal70 = ((void*(*)(int, int))UnitGetFromId)(nLocal69, nLocal67);
            if (pLocal70)
            {
                sub_00000001416D4C10(300, 50, (void*)"Class target selected");
                void* pLocal71;
                sub_0000000140391BE0((UNIT*)pLocal70, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal71)));
                Object_140520120 tgt;
                Rect_1405E81A0 r3;
                ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pLocal1, pLocal71, &tgt, 1);
                r3.l = tgt.x - 16;
                r3.r = tgt.x + 16;
                r3.t = tgt.y - 8;
                r3.b = tgt.y + 8;
                sub_0000000141002B60(r3.l, r3.t, r3.r, r3.b, sub_00000001416D3C10(255, 0, 0), 0, 1);
            }
        }
    }
    pArg1->nC0C = 0;
}

// 0x00000001405E9680
void* sub_00000001405E9680(void* pArg1, Object_1405EF210* pArg2)
{
    Object_1405EF210* pLocal1 = pArg2;
    float fLocal2 = 0.0f;
    sub_00000001405EF210(pLocal1, &fLocal2);
    void* pLocal3 = &pArg2->n30;
    int nLocal4 = 0;
    sub_00000001405EF290(pLocal3, &nLocal4);
    Object_1405EF210* pLocal5 = (Object_1405EF210*)(&pArg2->n60);
    float fLocal6 = 35.0f;
    sub_00000001405EF210(pLocal5, &fLocal6);
    void* pLocal7 = &pArg2->n90;
    int nLocal8 = 0;
    sub_00000001405EF290(pLocal7, &nLocal8);
    Object_1405EF210* pLocal9 = (Object_1405EF210*)(&pArg2->nC0);
    float fLocal10 = 0.5f;
    sub_00000001405EF210(pLocal9, &fLocal10);
    void* pLocal11 = &pArg2->nF0;
    int nLocal12 = 0;
    return sub_00000001405EF2D0(pLocal11, &nLocal12);
}

// 0x00000001405E97A0
float sub_00000001405E97A0(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = pArg3;
    return ((Object_1405E97A0*)sub_00000001405EE220(pLocal1, (void*)(long long)nArg2))->f00;
}

// 0x00000001405E97F0
int sub_00000001405E97F0(void* pArg1, int nArg2, Object_1405E9840* pArg3)
{
    if (nArg2 == -1)
    {
        return 0;
    }
    void* pLocal1 = &pArg3->n30;
    return ((Object_1405E97F0*)sub_00000001405EE480(pLocal1, (void*)(long long)nArg2))->n00;
}

// 0x00000001405E9840
float sub_00000001405E9840(void* pArg1, int nArg2, Object_1405E9840* pArg3)
{
    if (nArg2 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = &pArg3->n60;
    return ((Object_1405E97A0*)sub_00000001405EE220(pLocal1, (void*)(long long)nArg2))->f00;
}

// 0x00000001405E9890
int sub_00000001405E9890(void* pArg1, int nArg2, Object_1405E9840* pArg3)
{
    if (nArg2 == -1)
    {
        return 0;
    }
    void* pLocal1 = &pArg3->n90;
    return ((Object_1405E97F0*)sub_00000001405EE480(pLocal1, (void*)(long long)nArg2))->n00;
}

// 0x00000001405E98E0
float sub_00000001405E98E0(void* pArg1, int nArg2, Object_1405E9840* pArg3)
{
    if (nArg2 == -1)
        return 0.5f;
    void* pLocal1 = &pArg3->nC0;
    return *(float*)sub_00000001405EE220(pLocal1, (void*)(long long)nArg2);
}

// 0x00000001405E9940
int sub_00000001405E9940(void* pArg1, int nArg2, Object_1405E9840* pArg3)
{
    if (nArg2 == -1)
    {
        return 0;
    }
    void* pLocal1 = &pArg3->nF0;
    return ((Object_1405E9940*)sub_00000001405EE540(pLocal1, (void*)(long long)nArg2))->n00;
}

// 0x00000001405E9990
float sub_00000001405E9990(Object_14040F760* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_000000014051D4C0();
    Object_1405E9990 tLocal3;
    void* pLocal2;
    sub_000000014051F820((Object_14051F820*)pLocal1, pArg2, (D2CoordFStrc*)(&pLocal2), (D2PointFStrc*)(&tLocal3));
    void* pLocal4;
    if (nArg5 == 8)
    {
        pLocal4 = &pArg1->nD40;
    }
    else
    {
        void* pLocal5 = &pArg1->nE60;
        pLocal4 = &((Array_1405EE3B0*)pLocal5)->operator[]((long long)nArg5);
    }
    void* pLocal6 = pLocal4;
    void* pLocal7 = pLocal6;
    Object_1405E9990_2 tLocal8;
    *(void**)&tLocal8.f00 = sub_0000000140388C40((Object_140388C40_1*)pArg3, (Object_140388C40_2*)(&pLocal2));
    float fLocal9 = sub_0000000140508E30((Object_140508E30*)(&tLocal8)) / sub_00000001405E9840(pArg1, nArg4, (Object_1405E9840*)pLocal7);
    if (0.0f > fLocal9 || fLocal9 > 1.0f)
    {
        return -1.0f;
    }
    float fLocal10 = -1.0f;
    switch (sub_00000001405E9890(pArg1, nArg4, (Object_1405E9840*)pLocal7))
    {
    case 0:
    {
        fLocal10 = 1.0f - fLocal9;
        break;
    }
    case 1:
    {
        fLocal10 = 1.0f - fLocal9 * fLocal9;
        break;
    }
    case 2:
    {
        fLocal10 = (1.0f - fLocal9) * (1.0f - fLocal9);
    }
    }
    if (*(float*)&*(int*)((char*)&tLocal8 + 0) != 0.0f || *(float*)&*(int*)((char*)&tLocal8 + 4) != 0.0f)
    {
        void* pLocal11 = sub_0000000140534B10((Object_140534B10*)(&tLocal8));
        *(void**)&tLocal8.f00 = pLocal11;
    }
    float fLocal12 = sub_0000000140508DE0((Object_140508DE0*)(&tLocal3), (Object_140508DE0_1*)(&tLocal8));
    float fLocal13 = (1.0f - fLocal12) / (1.0f - sub_00000001405E97A0(pArg1, nArg4, pLocal7));
    if (fLocal13 > 1.0f || 0.0f > fLocal13)
    {
        return -1.0f;
    }
    float fLocal14 = -1.0f;
    switch (sub_00000001405E97F0(pArg1, nArg4, (Object_1405E9840*)pLocal7))
    {
    case 0:
    {
        fLocal14 = 1.0f - fLocal13;
        break;
    }
    case 1:
    {
        fLocal14 = 1.0f - fLocal13 * fLocal13;
        break;
    }
    case 2:
    {
        fLocal14 = (1.0f - fLocal13) * (1.0f - fLocal13);
    }
    }
    float fLocal15 = -1.0f;
    float fLocal16 = sub_00000001405E98E0(pArg1, nArg4, (Object_1405E9840*)pLocal7);
    switch (sub_00000001405E9940(pArg1, nArg4, (Object_1405E9840*)pLocal7))
    {
    case 0:
    {
        fLocal15 = fLocal16 * fLocal10 + (1.0f - fLocal16) * fLocal14;
        break;
    }
    case 1:
    {
        float fLocal17 = 1.0f;
        float fLocal18 = 0.0f;
        float fLocal19 = (1.0f - fLocal16) * 2.0f;
        float fLocal20 = ((D2PointFStrc*)sub_00000001404ED230(&fLocal19, &fLocal18, &fLocal17))->x * fLocal14;
        float fLocal21 = 1.0f;
        float fLocal22 = 0.0f;
        float fLocal23 = fLocal16 * 2.0f;
        float fLocal24 = ((D2PointFStrc*)sub_00000001404ED230(&fLocal23, &fLocal22, &fLocal21))->x * fLocal10;
        fLocal15 = ((Object_14057C860*)sub_0000000140547790(&fLocal24, &fLocal20))->f00;
    }
    }
    return fLocal15;
}

// 0x00000001405E9E40
TargetingController::UNIT_TARGET_TYPE TargetingController::GetUnitTargetType(UNIT* pArg2, UNIT* pArg3)
{
#line 1140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    ZoneScoped;
    if (((UNIT*)pArg3)->eType == 1)
    {
        if (CUNIT_IsUnitDead((UNIT*)pArg3))
        {
            return (UNIT_TARGET_TYPE)(6);
        }
        else if (!sub_00000001409F4750(pArg3) && sub_00000001409F46F0(pArg3))
        {
            return (UNIT_TARGET_TYPE)(5);
        }
    }
    if (((UNIT*)pArg3)->eType == 0 || ((UNIT*)pArg3)->eType == 1)
    {
        int nLocal4 = UnitGetIdEx((UNIT*)pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 0x484);
        if (((UNIT*)pArg3)->eType == 1)
            nLocal4 = ROSTERPETS_FindRosterIndex(nLocal4);
        else if (CUNIT_IsUnitDead((UNIT*)pArg3))
        {
            return (UNIT_TARGET_TYPE)(9);
        }
        if (nLocal4 == UnitGetIdEx((UNIT*)pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 0x48E))
        {
            if (ROSTER_GetPetType(UnitGetIdEx((UNIT*)pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 0x490)) == 7)
            {
                return (UNIT_TARGET_TYPE)(8);
            }
            else
            {
                return (UNIT_TARGET_TYPE)(7);
            }
        }
        if (nLocal4 != -1)
        {
            if (ROSTER_IsSameParty(UnitGetIdEx((UNIT*)pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 0x49E), nLocal4))
            {
                return (UNIT_TARGET_TYPE)(8);
            }
            else if (sub_00000001409F4750(pArg3) && CUNIT_IsHostileTo((UNIT*)(UnitGetControl(UnitGetControlIndex())), (UNIT*)pArg3, -1))
            {
                return (UNIT_TARGET_TYPE)(10);
            }
        }
    }
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    switch (((UNIT*)pArg3)->eType)
    {
    case 0:
      return (UNIT_TARGET_TYPE)(0);
        break;
    case 1:
      return (UNIT_TARGET_TYPE)(1);
        break;
    case 2:
      return (UNIT_TARGET_TYPE)(2);
        break;
    case 4:
      return (UNIT_TARGET_TYPE)(3);
        break;
    case 5:
      return (UNIT_TARGET_TYPE)(4);
    }
    return (UNIT_TARGET_TYPE)(-1);
}

// 0x00000001405EA160
void* sub_00000001405EA160(void* pArg1, Object_1405EA160_2* pArg2, int nArg3, void* pArg4, double fArg5, Object_1405EA160_1* pArg6)
{
    D2PointFStrc tLocal1;
    tLocal1.x = *(float*)&*(int*)&pArg4 - *(float*)&*(int*)&fArg5;
    tLocal1.y = *(float*)((char*)&pArg4 + 4) - *(float*)((char*)&fArg5 + 4);
    float fLocal2 = sub_0000000140508E30((Object_140508E30*)(&tLocal1));
    double fLocal3;
    *(void**)&fLocal3 = pArg4;
    ;
    if (!sub_00000001405E8020(pArg1, nArg3, *(float*)((char*)&fLocal3 + 0), (*(float*)((char*)&fLocal3 + 4))))
    {
        void* pLocal5 = sub_0000000140534B10((Object_140534B10*)(&tLocal1));
        fLocal2 -= 1.0f;
        void* pLocal6 = sub_0000000140388AC0(fLocal2, (Object_140388AC0_1*)(&pLocal5));
        double fLocal7;
        *(void**)&fLocal7 = sub_000000014040E800((Object_14040E800_1*)(&fArg5), (Object_14040E800_2*)(&pLocal6));
        ;
        while (fLocal2 > 0.0f && !sub_00000001405E8020(pArg1, nArg3, *(float*)((char*)&fLocal7 + 0), (*(float*)((char*)&fLocal7 + 4))))
        {
            fLocal2 -= 1.0f;
            void* pLocal9 = sub_0000000140388AC0(fLocal2, (Object_140388AC0_1*)(&pLocal5));
            void* pLocal10 = sub_000000014040E800((Object_14040E800_1*)(&fArg5), (Object_14040E800_2*)(&pLocal9));
            *(void**)&fLocal7 = pLocal10;
        }
        if (0.0f >= fLocal2)
        {
            void* pLocal11 = sub_000000014040E800((Object_14040E800_1*)(&fArg5), (Object_14040E800_2*)(&pLocal5));
            *(void**)&fLocal7 = pLocal11;
        }
        *(float*)((char*)&fLocal3 + 0) = *(float*)((char*)&fLocal7 + 0);
        (*(float*)((char*)&fLocal3 + 4)) = (*(float*)((char*)&fLocal7 + 4));
    }
    pArg6->f00 = fLocal2;
    pArg2->p00 = *(void**)&fLocal3;
    return pArg2;
}

// 0x00000001405EA340
void* sub_00000001405EA340(Object_1405E7B80* pArg1, Object_1405EA340_3* pArg2, void* pArg3, void* pArg4, double fArg5)
{
    Object_1405EA340_1 tLocal6 = {};
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70((UNIT*)pArg3);
    float fLocal3 = sub_000000014051FA70((Object_1403A8960*)pLocal1, (UNIT*)pArg3, 0);
    int nLocal4 = sub_000000014051F970((Object_1403A8960*)pLocal1, nLocal2);
    Object_1405E8020* pLocal5 = (Object_1405E8020*)sub_000000014051FF90((Object_1403A8960*)pLocal1, nLocal2);
    switch (pLocal5->n00)
    {
    case 2:
        if (nLocal4 > 0 && sub_00000001405200D0((Object_1403A8960*)pLocal1, nLocal2) == 1)
        {
            tLocal6.f00 = pArg1->f184C;
            tLocal6.f04 = pArg1->f1850;
        }
        else
        {
            tLocal6.f00 = *(float*)&*(int*)&pArg4 + *(float*)&*(int*)&fArg5 * fLocal3;
            tLocal6.f04 = *(float*)((char*)&pArg4 + 4) + *(float*)((char*)&fArg5 + 4) * fLocal3;
        }
        break;
    case 1:
    {
        if (nLocal4 > 0)
        {
            fLocal3 = sub_000000014051FD20((Object_1403A8960*)pLocal1, (UNIT*)pArg3);
        }
        void* pLocal7 = sub_000000014040E7A0((Object_14040E7A0_1*)(&fArg5), fLocal3);
        void* pLocal8 = sub_000000014040E800((Object_14040E800_1*)(&pArg4), (Object_14040E800_2*)(&pLocal7));
        *(long long*)((char*)&tLocal6 + 0) = (long long)pLocal8;
        break;
    }
    case 0:
    default:
    {
        void* pLocal9 = sub_000000014040E7A0((Object_14040E7A0_1*)(&fArg5), fLocal3);
        void* pLocal10 = sub_000000014040E800((Object_14040E800_1*)(&pArg4), (Object_14040E800_2*)(&pLocal9));
        *(long long*)((char*)&tLocal6 + 0) = (long long)pLocal10;
    }
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal6 + 0));
    return pArg2;
}

// 0x00000001405EA540
void sub_00000001405EA540(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, float* pArg6, float* pArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg4);
    if (!pLocal1)
        return;
    int nLocal2 = pLocal1->srvmissile;
    if (nLocal2 == -1 && (nArg4 == 0 && COMPOSITIsRangedAttack(pArg2) || nArg4 != 0))
    {
        UNIT* pLocal3 = Weapon(pArg2);
        if (!pLocal3)
            return;
        nLocal2 = ITEMS_GetMissileType(pLocal3);
    }
    void* pLocal4 = sub_00000001409D4A50(pArg2, nArg4, nArg5);
    int nLocal5 = SkillsGetLevel(pArg2, pLocal4, 1, 0);
    int nLocal6 = (int)*pArg6;
    int nLocal7 = (int)*pArg7;
    sub_0000000140AF4BF0(pArg2, pArg3, nLocal2, nLocal5, &nLocal6, &nLocal7);
    *pArg6 = (float)nLocal6;
    *pArg7 = (float)nLocal7;
}

// 0x00000001405EA6A0
unsigned char sub_00000001405EA6A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70(pArg2);
    int nLocal3 = sub_0000000140520030((Object_1403A8960*)pLocal1, (unsigned int)nLocal2);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
    if (!pLocal5)
        return 0;
    ROOM* pLocal6 = UnitGetRoom(pArg2);
    if (!pLocal6)
        return 0;
    pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal6, nArg3, nArg4);
    if (!pLocal6)
        return 0;
    if (!(((unsigned char*)&pLocal5->flags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((ROOM*)pLocal6))
        return 0;
    return 1;
}

// 0x00000001405EA7A0
bool sub_00000001405EA7A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70(pArg2);
    int nLocal3 = sub_0000000140520030((Object_1403A8960*)pLocal1, (unsigned int)nLocal2);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
    if (!pLocal5)
        return false;
    if (pLocal5->lineofsight)
    {
        int nLocal6;
        switch (Byte(pLocal5->lineofsight))
        {
        case Byte(1):
            nLocal6 = 4;
            break;
        case Byte(2):
            nLocal6 = 0x1C09;
            break;
        case Byte(3):
            nLocal6 = 384;
            break;
        case Byte(4):
            nLocal6 = 0x804;
            break;
        case Byte(5):
            nLocal6 = 0x805;
            break;
        default:
            return false;
        }
        return SKILLS_TestLineToUnit(nArg3, nArg4, pArg2, nLocal6) ? true : false;
    }
    return true;
}

// 0x00000001405EA8D0
bool sub_00000001405EA8D0(void* pArg1, UNIT* pArg2, float fArg3, UNIT* pArg4, float fArg5)
{
    bool bLocal1 = fArg3 > fArg5;
    if (UnitGetType(pArg2) == 4 && UnitGetType(pArg4) == 2)
    {
        D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg2), (unsigned int)(UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x5D8)));
        if (pLocal2 && pLocal2->SubClass & 4)
            bLocal1 = false;
    }
    if (UnitGetType(pArg2) != UnitGetType(pArg4) && (!UnitGetType(pArg2) || !UnitGetType(pArg4)))
        bLocal1 = UnitGetType(pArg2) != 0;
    if (!UnitGetType(pArg2) && pArg2->dwAnimMode == 17)
        bLocal1 = true;
    return bLocal1;
}

// 0x00000001405EAA20
unsigned char sub_00000001405EAA20(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    float fLocal1 = sub_00000001405E6020((TargetingController*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"), 875));
    if (fLocal1 == -1.0f)
        fLocal1 = sub_00000001405EAAC0((TargetingController*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    if (fArg4 > fLocal1)
        return 1;
    return 0;
}

// 0x00000001405EAAC0
float sub_00000001405EAAC0(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    float fLocal1 = -1.0f;
    for (int* pLocal2 = (int*)sub_00000001403963A0(&pArg1->n1760); (void*)pLocal2 != (void*)sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760)); ++pLocal2)
    {
        float fLocal3 = sub_00000001405E6020(pArg1, pArg2, pArg3, *pLocal2);
        if (fLocal3 > fLocal1)
            fLocal1 = fLocal3;
    }
    return fLocal1;
}

// 0x00000001405EAB80
float sub_00000001405EAB80(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    float fLocal1 = -1.0f;
    int nLocal2 = ((D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg4))->charclass;
    for (int* pLocal3 = (int*)sub_00000001403963A0(&pArg1->n1760); (void*)pLocal3 != (void*)sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760)); ++pLocal3)
    {
        if (nLocal2 == *pLocal3)
        {
            fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, *pLocal3);
            if (fLocal1 != -1.0f)
                return fLocal1;
        }
    }
    return fLocal1;
}

// 0x00000001405EAC70
void sub_00000001405EAC70(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &pLocal4)))->p00))
    {
        Object_1403FF7F0 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = &((Object_14035C9C0*)sub_00000001403574D0(&pLocal1))->n10;
        sub_00000001405EAD30(sub_00000001403FF9C0(pLocal7, pLocal5), (Object_1405EAD30_1*)pArg3, nArg4);
    }
    sub_00000001403FC450(pArg1);
}

// 0x00000001405EAD30
void sub_00000001405EAD30(void* pArg1, Object_1405EAD30_1* pArg2, int nArg3)
{
    float fLocal1 = 0.0f;
    sub_000000014052C7D0(pArg1, (void*)"targetAcquisitionRange", (Object_14052C7D0_3*)(&fLocal1), 1);
    float fLocal2 = sub_00000001405EF1F0(sub_0000000140535100(fLocal1 / 2.0f));
    void* pLocal3 = pArg2;
    ((Object_1405EAD30*)&((D2Array_1405EE1C0*)pLocal3)->operator[]((long long)nArg3))->f00 = fLocal2;
    int calcLoader = 0;
    sub_000000014052C470(pArg1, (void*)"targetAcquisitionRangeCalc", (Object_14052C470_3*)(&calcLoader), 1);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (BC_VERIFY_WITH(calcLoader >= 0 && calcLoader < 3, "(calcLoader >= TARGET_ACQUISITION_CALC_NORMAL && calcLoader < TARGET_ACQUISITION_CALC_COUNT)", "\"Invalid calc setting for target acquisition range for target type %i. Ignoring the data during load.\"", sub_00000001405ED360, "Invalid calc setting for target acquisition range for target type %i. Ignoring the data during load.", &nArg3))
    {
        int nLocal5 = calcLoader;
        void* pLocal6 = &pArg2->n30;
        ((Object_1405EAD30_2*)sub_00000001405EE420(pLocal6, (void*)(long long)nArg3))->n00 = nLocal5;
    }
    void* pLocal7 = &pArg2->n60;
    void* pLocal8 = &((D2Array_1405EE1C0*)pLocal7)->operator[]((long long)nArg3);
    void* pLocal9 = pArg1;
    sub_000000014052C7D0(pLocal9, (void*)"targetAcquisitionDistance", (Object_14052C7D0_3*)pLocal8, 1);
    calcLoader = 0;
    sub_000000014052C470(pArg1, (void*)"targetAcquisitionDistanceCalc", (Object_14052C470_3*)(&calcLoader), 1);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (BC_VERIFY_WITH(calcLoader >= 0 && calcLoader < 3, "(calcLoader >= TARGET_ACQUISITION_CALC_NORMAL && calcLoader < TARGET_ACQUISITION_CALC_COUNT)", "\"Invalid calc setting for target acquisition distance for target type %i. Ignoring the data during load.\"", sub_00000001405ED4C0, "Invalid calc setting for target acquisition distance for target type %i. Ignoring the data during load.", &nArg3))
    {
        int nLocal10 = calcLoader;
        void* pLocal11 = &pArg2->n90;
        ((Object_1405EAD30_2*)sub_00000001405EE420(pLocal11, (void*)(long long)nArg3))->n00 = nLocal10;
    }
    void* pLocal12 = &pArg2->nC0;
    void* pLocal13 = &((D2Array_1405EE1C0*)pLocal12)->operator[]((long long)nArg3);
    void* pLocal14 = pArg1;
    sub_000000014052C7D0(pLocal14, (void*)"targetAcquisitionWeightScale", (Object_14052C7D0_3*)pLocal13, 1);
    calcLoader = 0;
    sub_000000014052C470(pArg1, (void*)"targetAcquisitionWeightScaleCalc", (Object_14052C470_3*)(&calcLoader), 1);
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (BC_VERIFY_WITH(calcLoader >= 0 && calcLoader < 2, "(calcLoader >= TARGET_ACQUISITION_WEIGHTED_CALC_BLENDED && calcLoader < TARGET_ACQUISITION_WEIGHTED_CALC_COUNT)", "\"Invalid calc setting for target acquisition weight scale for target type %i. Ignoring the data during load.\"", sub_00000001405ED620, "Invalid calc setting for target acquisition weight scale for target type %i. Ignoring the data during load.", &nArg3))
    {
        int nLocal15 = calcLoader;
        void* pLocal16 = &pArg2->nF0;
        ((Object_1405EAD30_3*)sub_00000001405EE4E0(pLocal16, (void*)(long long)nArg3))->n00 = nLocal15;
    }
    sub_00000001403FC450(pArg1);
}

// 0x00000001405EB050
void sub_00000001405EB050(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal1, pArg1), (void*)"Player", pArg2, 0);
    if (nArg3 >= 0)
    {
        void* pLocal3;
        sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal3, (void*)"MonsterPerClass");
        void* pLocal5;
        void* pLocal4 = &pLocal5;
        void* pLocal6;
        if (sub_0000000140357070(&pLocal3, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal4, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &pLocal6)))->p00))
        {
            int nLocal7 = 0;
            void* pLocal8 = &((Object_14035C9C0*)sub_00000001403574D0(&pLocal3))->n10;
            void* pLocal9;
            sub_000000014044D900(pLocal8, &pLocal9);
            for (RapidJsonValue& tLocal13 : *(RapidJsonArray*)&pLocal9)
            {
                if (nArg3 == nLocal7)
                {
                    void* pLocal15;
                    void* pLocal14 = &pLocal15;
                    sub_00000001405EAD30(sub_00000001403FF9C0(&tLocal13, pLocal14), (Object_1405EAD30_1*)pArg2, 1);
                    void* pLocal17;
                    void* pLocal16 = &pLocal17;
                    sub_00000001405EAD30(sub_00000001403FF9C0(&tLocal13, pLocal16), (Object_1405EAD30_1*)pArg2, 10);
                    break;
                }
                ++nLocal7;
            }
            sub_0000000140444B00(&pLocal9);
        }
    }
    else
    {
        void* pLocal19;
        void* pLocal18 = &pLocal19;
        sub_00000001405EAC70(sub_000000014052EA20(pLocal18, pArg1), (void*)"Monster", pArg2, 1);
    }
    void* pLocal21;
    void* pLocal20 = &pLocal21;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal20, pArg1), (void*)"Object", pArg2, 2);
    void* pLocal23;
    void* pLocal22 = &pLocal23;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal22, pArg1), (void*)"Item", pArg2, 3);
    void* pLocal25;
    void* pLocal24 = &pLocal25;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal24, pArg1), (void*)"RoomTile", pArg2, 4);
    void* pLocal27;
    void* pLocal26 = &pLocal27;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal26, pArg1), (void*)"NPC", pArg2, 5);
    void* pLocal29;
    void* pLocal28 = &pLocal29;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal28, pArg1), (void*)"Corpse", pArg2, 6);
    void* pLocal31;
    void* pLocal30 = &pLocal31;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal30, pArg1), (void*)"Pet", pArg2, 7);
    void* pLocal33;
    void* pLocal32 = &pLocal33;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal32, pArg1), (void*)"Ally", pArg2, 8);
    Object_1405EB050_3 tLocal35;
    void* pLocal34 = &tLocal35;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal34, pArg1), (void*)"PlayerCorpse", pArg2, 9);
    sub_00000001403FC450(pArg1);
}

// 0x00000001405EB4B0
static bool sub_00000001405EB4B0(UNIT* pUnit, UNIT* pTarget, int nMargin)
{
    const int nDistance = sub_00000001409A2640(pUnit, pTarget);
    int nRange = 0;
    UNITS_IsInMeleeRange(pUnit, pTarget, 0, &nRange);
    return nDistance < nRange + nMargin;
}

// 0x00000001405EB530
void sub_00000001405EB530(float fArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    *pArg2 = 255;
    if (fArg1 > 0.5f)
        *pArg2 = (unsigned char)(int)(255.0f * (1.0f - (fArg1 - 0.5f) / 0.5f));
    *pArg3 = 255;
    if (0.5f > fArg1)
        *pArg3 = (unsigned char)(int)(255.0f * (fArg1 / 0.5f));
    *pArg4 = 0;
}

// 0x00000001405ED8C0
bool sub_00000001405ED8C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Frame_1405ED8C0_1 tFrame1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &tFrame1.pLocal1, pArg2);
    tFrame1.pLocal2 = &tFrame1.nLocal3;
    if (sub_0000000140357070(&tFrame1.pLocal1, ((Object_1405224A0*)sub_00000001403541B0((void**)tFrame1.pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tFrame1.nLocal4)))->p00))
    {
        if (!sub_00000001405EEFB0(&tFrame1.nLocal5, &((Object_14035C9C0*)sub_00000001403574D0(&tFrame1.pLocal1))->n10))
        {
            if (!nArg4)
            {
                __stosb((unsigned char*)(&tFrame1.tLocal6), 0, 12);
                *(Object_1405ED8C0_2*)pArg3 = tFrame1.tLocal6;
            }
            return false;
        }
        Object_1405ED8C0_4 tLocal8;
        *(Object_1405ED8C0_2*)pArg3 = *(Object_1405ED8C0_2*)sub_00000001405EEFC0(&tFrame1.nLocal7, &tLocal8, &((Object_14035C9C0*)sub_00000001403574D0(&tFrame1.pLocal1))->n10);
        return true;
    }
    if (!nArg4)
    {
        Object_1405ED8C0_2 tLocal9 = {};
        *(Object_1405ED8C0_2*)pArg3 = tLocal9;
    }
    return false;
}

// 0x00000001405EDAB0
void* sub_00000001405EDAB0(float* pArg1, float* pArg2)
{
    float* pLocal1 = *pArg2 > *pArg1 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x00000001405EDBC0
void* sub_00000001405EDBC0(Object_1405EDBC0* pArg1, unsigned long long nArg2, Object_1405EDBC0_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        pArg1->f00 = pArg3->f00;
    }
    return pArg1;
}

// 0x00000001405EDC30
void* sub_00000001405EDC30(Object_1405EDC30* pArg1, long long nArg2, Object_1405EDC30* pArg3)
{
    for (; (unsigned long long)nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}

// 0x00000001405EDEB0
static void* sub_00000001405EDEB0(Object_1405EDEB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    (*(void **)&pArg1->p00) = pArg2;
    pArg1->p08 = pArg3;
    (*(void **)&pArg1->p10) = pArg4;
    (*(void **)&pArg1->p18) = pArg5;
    (*(void **)&pArg1->p20) = pArg6;
    pArg1->p28 = pArg7;
    return pArg1;
}

// 0x00000001405EE000
void* sub_00000001405EE000(Object_1405EE000* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    return pArg1;
}

// 0x00000001405EE630
bool sub_00000001405EE630(Object_1405EE630* pArg1, ...)
{
    void* pLocal1 = (void*)12;
    return sub_0000000140334FE0((bcErrorRecord*)g_000000014996A450, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x00000001405EE7B0
static void sub_00000001405EE7B0(Object_1405EDEB0* pArg1, void* pArg2, float fArg3, int nArg4)
{
    bool nLocal1 = fArg3 > pArg1->p00->f00;
    if (((Object_1405EE7B0_2 *)pArg1->p08)->n00 == 357)
    {
        if (nArg4 == 8 && !CUNIT_IsHostileTo((UNIT*)pArg1->p10->p00, (UNIT*)pArg2, 357) && !CUNIT_IsPetSkillTarget((UNIT*)pArg1->p10->p00, (UNIT*)pArg2, 357) && !CUNIT_IsTargetBlocked((UNIT*)pArg1->p10->p00, (UNIT*)pArg2, 357))
        {
            nLocal1 = 0;
        }
        else
        {
            if (pArg1->p18->p00)
            {
                void* pLocal2 = pArg1->p20;
                nLocal1 = sub_00000001405EA8D0(pLocal2, (UNIT*)pArg2, fArg3, (UNIT*)pArg1->p18->p00, pArg1->p00->f00);
            }
        }
    }
    if (nLocal1 && ((Object_1405EE7B0_6 *)pArg1->p28)->p00->n00 == 4)
    {
        if (!UnitGetType((UNIT*)pArg2))
        {
            void* pLocal4;
            void* pLocal3;
            int nLocal5;
            if ((nArg4 == 9 || (UnitIsInTown((UNIT*)pArg2) && UnitIsInTown(UnitGetControl(UnitGetControlIndex())))) && (pLocal3 = pArg1->p20, pLocal4 = UnitGetControl(UnitGetControlIndex()), sub_00000001405E8120((Object_14040F760*)pLocal3, (UNIT*)pLocal4, (UNIT*)pArg2)))
            {
                nLocal5 = 1;
            }
            else
            {
                nLocal5 = 0;
            }
            nLocal1 = *(bool*)&*(unsigned char*)((char*)&nLocal5 + 0);
        }
        else
        {
            unsigned char nLocal6 = sub_0000000140336790() ? (unsigned char)sub_000000014048D020((Object_14040F760*)sub_000000014051D4C0()) : sub_00000001404032B0(12);
            if (UnitGetType((UNIT*)pArg2) == 4 && sub_00000001404892D0() && !nLocal6)
            {
                nLocal1 = 0;
            }
            else
            {
                int nLocal7 = pArg1->p20->n1910;
                void* pLocal8 = UnitGetControl(UnitGetControlIndex());
                nLocal1 = sub_00000001405EB4B0((UNIT*)pLocal8, (UNIT*)pArg2, nLocal7);
            }
        }
    }
    if (nLocal1)
    {
        pArg1->p18->p00 = pArg2;
        pArg1->p00->f00 = fArg3;
    }
}

// 0x00000001405EEC60
void sub_00000001405EEC60(Object_1405EEC60_1* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001405EF090(pArg1->p00->p00, fArg2);
    void* pLocal2 = pArg1->p08;
    void* pLocal3;
    ((void(*)(void*, void*, void*, void*, void*))sub_00000001405EA340)(pLocal2, &pLocal3, pArg1->p10->p00, pArg1->p18->p00, pLocal1);
    void* pLocal4 = pArg1->p08;
    float fLocal6;
    void* pLocal5;
    ((void(*)(void*, void*, int, void*, void*, void*))sub_00000001405EA160)(pLocal4, &pLocal5, pArg1->p20->n00, pLocal3, pArg1->p18->p00, &fLocal6);
    if (fLocal6 > pArg1->p28->f00)
    {
        pArg1->p28->f00 = fLocal6;
        pArg1->p30->p00 = pLocal5;
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: , 0x00000001405EE1C0, 0x00000001405EE280, 0x00000001405EE2F0, 0x00000001405EE350, 0x00000001405EE3B0
