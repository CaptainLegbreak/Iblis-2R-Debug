// Source/D2Client/UI/Widgets/CharacterStatsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))

struct Buffer;
struct Buffer_in7C5B0;
struct Ck_tLocal35;
struct D2Array_143F7E670;
struct D2UIWidgetStrc;
struct Frame_143F79B20_1;
struct Handler_1406013D0;
struct Interface_143F77DE0;
struct Interface_143F79B20;
struct Object_14033A3B0;
struct Object_140356B90;
struct Object_140533650;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5D0;
struct Object_1406A3D40;
struct Object_1407447A0;
struct Object_1415B0380_1;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_1415DD9B0;
struct Object_1415EF2B0;
struct Object_1416D5F80_4;
struct Object_143F77DE0;
struct Object_143F77DE0_2;
struct Object_143F77DE0_3;
struct Object_143F77DE0_4;
struct Object_143F77DE0_5;
struct Object_143F77DE0_7;
struct Object_143F77DE0_8;
struct Object_143F77DE0_9;
struct Object_143F781E0;
struct Object_143F781E0_1;
struct Object_143F781E0_2;
struct Object_143F781E0_3;
struct Object_143F781E0_4;
struct Object_143F781E0_5;
struct Object_143F78EC0;
struct Object_143F78EC0_1;
struct Object_143F790A0;
struct Object_143F790A0_1;
struct Object_143F790A0_2;
struct Object_143F790A0_3;
struct Object_143F790A0_4;
struct Object_143F790A0_5;
struct Object_143F790A0_6;
struct Object_143F79B20;
struct Object_143F79B20_11;
struct Object_143F79B20_13;
struct Object_143F79B20_15;
struct Object_143F79B20_1;
struct Object_143F79B20_2;
struct Object_143F79B20_4;
struct Object_143F79B20_9;
struct Object_143F7A7D0;
struct Object_143F7A7D0_1;
struct Object_143F7A7D0_2;
struct Object_143F7A7D0_3;
struct Object_143F7A7D0_4;
struct Object_143F7A7D0_5;
struct Object_143F7AB40;
struct Object_143F7AB40_1;
struct Object_143F7AB40_2;
struct Object_143F7AB40_3;
struct Object_143F7AB40_5;
struct Object_143F7AB40_6;
struct Object_143F7B040;
struct Object_143F7B040_2;
struct Object_143F7B040_3;
struct Object_143F7B040_4;
struct Object_143F7B040_5;
struct Object_143F7C5B0;
struct Object_143F7C6D0_1;
struct Object_143F7C6D0_3;
struct Object_143F7C970;
struct Object_143F7E390;
struct Object_143F7E5A0;
struct S;
struct StringView_1406013D0;
struct TypeField;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Buffer_in7C5B0
{
    char _unk0x00[0x30];
};
struct Object_143F79B20_9
{
    void* _unk0x00[5];
};
struct Ck_tLocal35 { long long v[(sizeof(Object_143F79B20_9)+7)/8]; };
struct D2Array_143F7E670
{
    int& operator[](unsigned long long);   // 0x0000000143F7E670
    void* _unk0x00[1];
};
struct Object_143F79B20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[1];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[1];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[1];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[1];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[1];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[1];
    unsigned char n100;                 // 0x100
    unsigned char _unk0x101;
    unsigned short _unk0x102;
    int _unk0x104;
    void* _unk0x108[1];
    unsigned char n110;                 // 0x110
    unsigned char _unk0x111;
    unsigned short _unk0x112;
    int _unk0x114;
    void* _unk0x118[1];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[1];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[1];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[1];
    unsigned char n150;                 // 0x150
    unsigned char _unk0x151;
    unsigned short _unk0x152;
    int _unk0x154;
    void* _unk0x158[1];
    unsigned char n160;                 // 0x160
    unsigned char _unk0x161;
    unsigned short _unk0x162;
    int _unk0x164;
    void* _unk0x168[1];
    unsigned char n170;                 // 0x170
    unsigned char _unk0x171;
    unsigned short _unk0x172;
    int _unk0x174;
    void* _unk0x178[4];
    unsigned char n198;                 // 0x198
    unsigned char _unk0x199;
    unsigned short _unk0x19A;
    int _unk0x19C;
    void* _unk0x1A0[4];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[4];
    int n1E8;                           // 0x1E8
    int n1EC;                           // 0x1EC
    unsigned char n1F0;                 // 0x1F0
    unsigned char _unk0x1F1;
    unsigned short _unk0x1F2;
    int _unk0x1F4;
    void* _unk0x1F8[4];
    int n218;                           // 0x218
    int n21C;                           // 0x21C
    int n220;                           // 0x220
    int n224;                           // 0x224
    void* _unk0x228[1];
};
struct Object_143F79B20_2
{
    void* _unk0x00[2];
};
struct Object_143F79B20_13
{
    void* _unk0x00[5];
};
struct Object_143F79B20_15
{
    void* _unk0x00[5];
};
struct Frame_143F79B20_1
{
    void* pLocal37;
    void* pLocal40;
    void* pLocal43;
    char _unk3[8];
    Object_143F79B20 tLocal19;
    Object_143F79B20_2 tLocal30;
    Object_143F79B20_2 tLocal36;
    Object_143F79B20_2 tLocal42;
    Object_143F79B20_2 tLocal27;
    Object_143F79B20_2 tLocal45;
    Object_143F79B20_2 tLocal28;
    Object_143F79B20_2 tLocal29;
    Object_143F79B20_2 tLocal39;
    Object_143F79B20_13 tLocal41;
    Object_143F79B20_15 tLocal44;
};
struct Interface_143F77DE0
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143F79B20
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x27];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                     // 0x248
};
struct Object_143F77DE0
{
    void* _unk0x00[2];
};
struct Object_143F77DE0_2
{
    Object_143F77DE0_2() = default; Object_143F77DE0_2(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_143F77DE0_3
{
    void* _unk0x00[5];
};
struct Object_143F77DE0_4
{
    void* _unk0x00[2];
};
struct Object_143F77DE0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_143F77DE0_7
{
    void* _unk0x00[2];
};
struct Object_143F77DE0_8
{
    void* _unk0x00[5];
};
struct Object_143F77DE0_9
{
    void* _unk0x00[2];
};
struct Object_143F781E0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F781E0_1
{
    char _unk0x00[0x90];
};
struct Object_143F781E0_2
{
    char _unk0x00[0x90];
};
struct Object_143F781E0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_143F781E0_4
{
    char _unk0x00[0x90];
};
struct Object_143F781E0_5
{
    char _unk0x00[0x90];
};
struct Object_143F78EC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F78EC0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143F790A0
{
    void* _unk0x00[2];
};
struct Object_143F790A0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143F790A0_2
{
    long long _unk0x00[32];
};
struct Object_143F790A0_3
{
    void* _unk0x00[2];
};
struct Object_143F790A0_4
{
    void* _unk0x00[6];
};
struct Object_143F790A0_5
{
    void* _unk0x00[2];
};
struct Object_143F790A0_6
{
    void* _unk0x00[2];
};
struct Object_143F79B20_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F79B20_11
{
    long long _unk0x00[5];
};
struct Object_143F79B20_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F7A7D0
{
    long long _unk0x00[16];
};
struct Object_143F7A7D0_1
{
    long long _unk0x00[16];
};
struct Object_143F7A7D0_2
{
    long long _unk0x00[6];
};
struct Object_143F7A7D0_3
{
    void* _unk0x00[2];
};
struct Object_143F7A7D0_4
{
    void* _unk0x00[2];
};
struct Object_143F7A7D0_5
{
    void* _unk0x00[2];
};
struct Object_143F7AB40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_143F7AB40_1
{
    int n00;                            // 0x00
};
struct Object_143F7AB40_2
{
    long long _unk0x00[2];
};
struct Object_143F7AB40_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F7AB40_5
{
    long long _unk0x00[5];
};
struct Object_143F7AB40_6
{
    void* _unk0x00[2];
};
struct Object_143F7B040
{
    long long _unk0x00[2];
};
struct Object_143F7B040_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F7B040_3
{
    void* _unk0x00[2];
};
struct Object_143F7B040_4
{
    long long _unk0x00[5];
};
struct Object_143F7B040_5
{
    void* _unk0x00[2];
};
struct Object_143F7C5B0
{
    char _unk0x00[0x110];
};
struct Object_143F7C6D0_1
{
    char sz00[256];
};
struct Object_143F7C6D0_3
{
    char _unk0x00[0x100];
};
struct Object_143F7C970
{
    char sz00[256];
};
struct Object_143F7E390
{
    void* p00;                          // 0x00
};
struct Object_143F7E5A0
{
    char aData[0x250];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F7E5A0(void* pFirst, void* pSecond);   // 0x0000000143F7DF10
};
struct S
{
    char base;                              // 0x00
    char _unk0x01[0xF];
    char f2;                                // 0x10
    void* qword18;                          // 0x18
    char f1;                                // 0x20
    char _unk0x21[0x7];
    char f3;                                // 0x28
    char _unk0x29[0x27];
    char n50;                               // 0x50
    char _unk0x51[0x2F];
    char n80;                               // 0x80
    char _unk0x81[0x7];
    char n88;                               // 0x88
    char _unk0x89[0xF7];
    char n180;                              // 0x180
    char _unk0x181[0x27];
    char n1A8;                              // 0x1A8
    char _unk0x1A9[0x57];
    char n200;                              // 0x200
    char _unk0x201[0x62F];
    char n830;                              // 0x830
    char _unk0x831[0x27];
    char n858;                              // 0x858
    char _unk0x859[0x32F];
    char nB88;                              // 0xB88
    char _unk0xB89[0x27];
    char nBB0;                              // 0xBB0
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143F7E0D0
{
    sub_0000000143F7E0D0(void*);   // 0x0000000143F7E0D0
    ~sub_0000000143F7E0D0();   // 0x0000000143F7E220
    void* _unk0x00[1];
};

extern char g_00000001489CEA53[];   // 0x00000001489CEA53
extern char g_00000001489CFD20[];   // 0x00000001489CFD20
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_00000001489CEA69[];   // 0x00000001489CEA69
extern char g_00000001489CFBA8[];   // 0x00000001489CFBA8
extern char g_0000000149C93DC8[];   // 0x0000000149C93DC8

namespace By_7AB40
{
Object_143F7AB40_2 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it returns the record by value
}
namespace By_7B040
{
Object_143F7B040 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it returns the record by value
}


Object_143F7E5A0* sub_0000000143F7E5A0(void* pOwner, void* pFirst, void* pSecond);

extern "C" unsigned long long strlen(const char*);

// 0x0000000143F77DE0
void CharacterStatsPanel_Draw(CharacterStatsPanel* pThis)
{
    Object_143F77DE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489CFD20, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pThis->n8));
    void* pLocal3 = c_str(&pThis->n8);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    if (pLocal4)
    {
        int nLocal5 = STATLIST_GetUnitBaseStat((UNIT*)pLocal4, 4, 0);
        void* pLocal6 = sub_00000001406994F0(pThis, (void*)"CombinedPointsInfo");
        if (pLocal6)
        {
            Object_143F77DE0_2 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, nLocal5 == 1 ? (void*)"CharacterSheetStatPointsRemainingSingular" : (void*)"CharacterSheetStatPointsRemainingPlural"));
            Object_143F77DE0_3 tLocal10;
            sub_0000000140339830(&tLocal10);
            sub_00000001404109E0(&tLocal10, pLocal9, nLocal5);
            Object_143F77DE0_4 tLocal11;
            ((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(&tLocal11);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal11);
            Object_143F77DE0_5 tLocal12;
            tLocal12 = *(Object_143F77DE0_5*)sub_000000014069E520((Object_14069E520*)pLocal6);
            if (nLocal5 > 0)
            {
                *(Object_143F77DE0_7*)(&tLocal12.n08) = *(Object_143F77DE0_7*)(&pThis->m_statPointsRemainingActiveFontColor.r);
            }
            else
            {
                *(Object_143F77DE0_7*)(&tLocal12.n08) = *(Object_143F77DE0_7*)(&pThis->m_statPointsRemainingInactiveFontColor.r);
            }
            sub_000000014069E570((Object_14069E570*)pLocal6, (Object_14069E570_1*)(&tLocal12));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
        }
        void* pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pThis, (void*)"LevelUpInfo");
        if (pLocal13)
        {
            if (nLocal5 || sub_0000000140512850() & 0x800000)
            {
                ((Interface_143F77DE0*)pLocal13)->vf9(1);
                ((Interface_143F77DE0*)pLocal13)->vf10(1);
                void* pLocal14 = sub_00000001406994F0(pLocal13, (void*)"UnusedPoints");
                if (pLocal14)
                {
                    Object_143F77DE0_8 tLocal16;
                    void* pLocal15 = sub_000000014376F6D0(&tLocal16, nLocal5);
                    Object_143F77DE0_9 tLocal17;
                    ((sub_00000001403C03E0_Pair*)pLocal15)->Make(&tLocal17);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal17);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
                }
            }
            else
            {
                ((Interface_143F77DE0*)pLocal13)->vf9(0);
                ((Interface_143F77DE0*)pLocal13)->vf10(0);
            }
        }
        if (sub_0000000140363840(&pThis->n198) > (void*)0)
        {
            Object_143F77DE0_7 tLocal18;
            tLocal18 = *(Object_143F77DE0_7*)(&pThis->n238);
            void* pLocal19 = c_str(&pThis->n198);
            ((void(*)(void*, Object_143F77DE0_7, void*, void*))sub_000000014158FB40)(pLocal19, tLocal18, g_000000014ABD0140, g_00000001489CEA53);
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pThis);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000143F781E0
void sub_0000000143F781E0(CharacterStatsPanel* pThis, Object_143F781E0* pArg2)
{
    Object_143F781E0* pLocal1 = pArg2;
    Object_143F781E0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"CharacterStatsPanelMessage", (void*)26)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x5E8250FB85D64C23ULL:
            sub_00000001404035E0(2, 0);
            break;
        case 0x290E587494892995ULL:
            sub_0000000143F78EC0(pThis, pArg2);
            break;
        case 0x97C0052892BFCBC6ULL:
            sub_0000000143F7F440(UnitGetControl(UnitGetControlIndex()));
            break;
        case 0x659C5F150AEE1F90ULL:
            sub_0000000143F7C680(pThis, *(unsigned char*)sub_000000014040CA40(pArg2));
            break;
        default:
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
            BC_ASSERT(false, "Unknown character stats message");
        }
    }
    else
    {
        Object_143F781E0* pLocal3 = pArg2;
        Object_143F781E0_2 tLocal4;
        if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)))
        {
            Object_143F781E0_3* pLocal5 = (Object_143F781E0_3*)sub_0000000140699530(pArg2);
            void* pLocal6 = &pArg2->n88;
            Object_143F781E0_4 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"MouseMove", (void*)9)))
                sub_0000000143F7B360(pThis, pLocal5->n04, pLocal5->n08);
            else
            {
                void* pLocal8 = &pArg2->n88;
                Object_143F781E0_5 tLocal9;
                if (sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
                {
                    if (pLocal5->n10 == 10)
                    {
                        sub_0000000143F7F440(UnitGetControl(UnitGetControlIndex()));
                        sub_000000014158F900();
                    }
                    else if (pLocal5->n10 == 5)
                    {
                        sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
                        sub_000000014158F900();
                    }
                }
            }
        }
    }
    pThis->OnMessage(pArg2);
}

// 0x0000000143F784F0
void sub_0000000143F784F0(CharacterStatsPanel* pThis)
{
    if (pThis->n248)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ConfirmationModal"));
        sub_0000000140356B90(&tLocal1);
        sub_0000000143F7C680(pThis, 0);
    }
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal3 = sub_0000000143F4A1D0((void*)"HUDPanel");
        if (pLocal3)
            sub_0000000143F95AB0(pLocal3);
    }
    if (sub_0000000140336790())
        sub_0000000143F78E60(pThis);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"AdvancedStatsPanel"));
    sub_0000000140356B90(&tLocal4);
    OnClosed(pThis);
}

// 0x0000000143F78770
void* sub_0000000143F78770()
{
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
    BC_ASSERT_TEXT(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "defaultTextColor", 4, 360, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "statPointsRemainingActiveFontColor", 4, 376, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "statPointsRemainingInactiveFontColor", 4, 392, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F7E0D0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F78A30
void sub_0000000143F78A30(CharacterStatsPanel* pThis)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        StringView_1406013D0 tLocal2;
        unsigned char nLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)StrGetStringByKey(blz::string_view("ControllerPromptViewAdvancedStats")), (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001415DE3C0(pLocal1, 10, (StringView_1406013D0 const*)(&tLocal2));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
        Object_1406A3D40* pLocal4 = (Object_1406A3D40*)sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (sub_00000001415B5DE0(pThis) && pLocal4 && !sub_00000001406A3D40(pLocal4) && STATLIST_GetUnitBaseStat(UnitGetControl(UnitGetControlIndex()), 4, 0) > 0)
        {
            Buffer tLocal5;
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)c_str(sub_000000014376CC50(&tLocal5, StrGetStringByKey(blz::string_view("ControllerPromptHoldFormatStringStandalone")), StrGetStringByKey(blz::string_view("ControllerPromptAssignAllStatPoints")))), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 4, (StringView_1406013D0 const*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(tLocal5);
            Buffer tLocal8;
            StringView_1406013D0 tLocal9;
            unsigned char nLocal10;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal9, (void const*)c_str(sub_000000014376CC50(&tLocal8, StrGetStringByKey(blz::string_view("ControllerPromptHoldFormatStringStandalone")), StrGetStringByKey(blz::string_view("ControllerPromptAssignFiveStatPoints")))), (unsigned long long)sub_0000000140335370(&nLocal10));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal9));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
            ((void(*)(Buffer&))FreeBuffer)(tLocal8);
            Buffer tLocal11;
            StringView_1406013D0 tLocal12;
            unsigned char nLocal13;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal12, (void const*)c_str(sub_000000014376CC50(&tLocal11, StrGetStringByKey(blz::string_view("ControllerPromptHoldFormatStringStandalone")), StrGetStringByKey(blz::string_view("ControllerPromptAssignStatPoint")))), (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal12));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
            ((void(*)(Buffer&))FreeBuffer)(tLocal11);
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
        sub_00000001415DE6A0(pLocal1, 1);
        sub_00000001415DE6A0(pLocal1, 4);
    }
}

// 0x0000000143F78E60
void sub_0000000143F78E60(CharacterStatsPanel* pThis)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 10);
        sub_00000001415DE6A0(pLocal1, 0);
        sub_00000001415DE6A0(pLocal1, 1);
        sub_00000001415DE6A0(pLocal1, 4);
    }
}

// 0x0000000143F78EC0
void sub_0000000143F78EC0(CharacterStatsPanel* pThis, void* pArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_143F78EC0* pLocal2 = (Object_143F78EC0*)sub_0000000143F7DE20(pArg2);
    unsigned short aLocal4[] = { 0, 2, 3, 1 };
    if (sub_0000000140512850() & 0x800000 && !pLocal2->n04)
    {
        int nLocal3 = sub_0000000140912AB0(pLocal1, ((Object_143F78EC0_1*)sub_0000000143F7E250(aLocal4, (long long)pLocal2->n00))->n00);
        int nLocal5;
        if (nLocal3 != (nLocal5 = StatsGetCurrentStat((UNIT*)pLocal1, ((Object_143F78EC0_1*)sub_0000000143F7E250(aLocal4, (long long)pLocal2->n00))->n00, 0)))
        {
            sub_0000000140481EC0(57, -1);
        }
        return;
    }
    if (StatsGetCurrentStat((UNIT*)pLocal1, 4, 0))
    {
        int nLocal6 = 1;
        if (pLocal2->n04 == 1)
        {
            nLocal6 = 0x10000;
            if (UISystem::GetRenderingToHD())
            {
                sub_00000001406014D0((void*)"cursor_stat_point_all_hd", 0, 0, 0);
            }
        }
        else
        {
            if (pLocal2->n04 == 3)
            {
                nLocal6 = 5;
                if (UISystem::GetRenderingToHD())
                {
                    sub_00000001406014D0((void*)"cursor_stat_point_five_hd", 0, 0, 0);
                }
            }
            else
            {
                if (UISystem::GetRenderingToHD())
                {
                    sub_00000001406014D0((void*)"cursor_stat_point_one_hd", 0, 0, 0);
                }
            }
        }
        sub_0000000140481BD0(58, ((Object_143F78EC0_1*)sub_0000000143F7E250(aLocal4, (long long)pLocal2->n00))->n00, (unsigned short)(nLocal6 - 1));
    }
}

// 0x0000000143F790A0
void sub_0000000143F790A0(CharacterStatsPanel* pThis, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal2 = sub_00000001406994F0(pThis, (void*)"CharacterName");
    Object_143F790A0 tLocal3;
    sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal3)), ROSTER_GetUnitName((UNIT*)pArg2));
    sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
    int nLocal4 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0);
    Object_143F790A0_1* pLocal5 = (Object_143F790A0_1*)((void*)sub_000000014038E4C0(nLocal1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 279)));
    void* pLocal6 = sub_00000001406994F0(pThis, (void*)"FullClassInfo");
    if (pLocal6)
    {
        void* pLocal7 = StrGetStringByKey(blz::string_view((const char*)(&pLocal5->n20)));
        void* pLocal8 = StrGetStringByKey(blz::string_view("LevelAndClassDescription"));
        Object_143F790A0_2 tLocal9;
        sub_0000000140F7B5A0(&tLocal9, pLocal8, nLocal4, pLocal7);
        Object_143F790A0_3 tLocal10;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal10)), &tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal10);
        return;
    }
    void* pLocal11 = sub_00000001406994F0(pThis, (void*)"Level");
    Object_143F790A0_4 tLocal13;
    void* pLocal12 = sub_000000014376F6D0(&tLocal13, nLocal4);
    Object_143F790A0_5 tLocal14;
    ((sub_00000001403C03E0_Pair*)pLocal12)->Make(&tLocal14);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal14);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal13));
    void* pLocal15 = sub_00000001406994F0(pThis, (void*)"ClassInfo");
    Object_143F790A0_6 tLocal16;
    sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal16)), StrGetStringByKey(blz::string_view((const char*)(&pLocal5->n20))));
    sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal16);
}

struct Object_140384160_in79310;
struct Object_143F79310;
struct Object_143F79310_1;
struct Object_143F79310_2;
struct Object_143F79310_3;
struct Object_143F79310_4;
struct Object_143F79310_6;
struct Object_143F79310_7;
struct Object_140384160_in79310
{
    Object_140384160_in79310(void*);   // 0x0000000140384160
    Object_140384160_in79310(const Object_140384160_in79310&);
    void* _unk0x00[2];
};
struct Object_143F79310
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F79310_1
{
    int n00;                            // 0x00
};
struct Color_143F79310
{
    void* p00;
    void* p08;
};
struct Object_143F79310_2
{
    long long _unk0x00[2];
};
struct Object_143F79310_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F79310_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F79310_5
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_143F79310_6
{
    void* _unk0x00[2];
};
struct Object_143F79310_7
{
    void* _unk0x00[2];
};
struct D2Array_143F7E610
{
    int a00[5];                         // 0x00
    int& operator[](unsigned long long);   // 0x0000000143F7E610
};
struct sub_00000001403C03E0_Pair_in79310
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* from_c_str(Object_140384160_in79310*, void*);   // 0x0000000140384160
// iblis: differs its types are the ones of the function below
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* StrGetStringByKey(Object_140384160_in79310);   // 0x0000000140F44630
// iblis: differs its types are the ones of the function below
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460


void FreeBuffer(Buffer_in7C5B0 &);   // 0x0000000140335510
// iblis: differs its types are the ones of the function below
// 0x0000000143F79310
void sub_0000000143F79310(Object_143F79310_5* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_143F79310* pLocal2 = (Object_143F79310*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal1, sub_000000014036AEC0());
    int nLocal3 = 0;
    if (!sub_000000014036B040())
    {
        nLocal3 = pLocal2->n00;
    }
    else
    {
        nLocal3 = pLocal2->n04;
    }
    D2Array_143F7E610 aLocal5 = { 37, 39, 43, 41, 45 };
    unsigned int nLocal4 = 0;
    for (; (void*)(unsigned long long)nLocal4 < sub_0000000143F7E700(&aLocal5); ++nLocal4)
    {
        unsigned char nLocal6 = 0;
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F79310_1*)&aLocal5[(unsigned long long)nLocal4])->n00, 0);
        int nLocal8 = 0;
        void* pLocal9 = 0;
        switch (((Object_143F79310_1*)&aLocal5[(unsigned long long)nLocal4])->n00)
        {
        case 37:
        {
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 38, 0);
            break;
        }
        case 39:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"FireText");
            if (sub_00000001409D2930(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2B60(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(1, 5);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 40, 0);
            break;
        }
        case 43:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"ColdText");
            if (sub_00000001409D2980(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2BB0(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(1, 5);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 44, 0);
            break;
        }
        case 41:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"LightningText");
            if (sub_00000001409D29D0(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2C00(pArg2))
            {
                    Object_143F79310_4 tLocal10;
                tLocal10.n00 = 255;
                tLocal10.n04 = 0;
                tLocal10.n08 = 0;
                tLocal10.n0C = 255;
                *(Object_143F79310_4*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = tLocal10;
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 42, 0);
            break;
        }
        case 45:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"PoisonText");
            if (sub_00000001409D2A20(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2C50(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(1, 5);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 46, 0);
            break;
        }
        default:
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
            BC_ASSERT_TEXT(false, "false", "Unexpected value in character stats");
        }
        nLocal7 += nLocal3;
        nLocal8 = nLocal8 + 75 < 95 ? nLocal8 + 75 : 95;
        nLocal7 = (nLocal7 > -100 ? nLocal7 : -100) < nLocal8 ? (nLocal7 > -100 ? nLocal7 : -100) : nLocal8;
        if (pLocal9)
        {
            if (nLocal7 >= nLocal8 && !nLocal6)
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(4, 5);
            }
            else
            {
                if (nLocal7 < 0)
                {
                    *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = ((Object_143F79310_2(*)(int, int))sub_00000001416D5F80)(1, 5);
                }
                else
                {
                    Color_143F79310 tColor = *(Color_143F79310*)(&pArg1->n168);
                    *(Color_143F79310*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = tColor;
                }
            }
            if (UISystem::GetRenderingToHD())
            {
                char aLocal11[256];
                sub_0000000140381040(*(char(*)[0x100])aLocal11, (char const*)StrGetStringByKey(Object_140384160_in79310((void*)"CharacterSheetResistanceStat")), nLocal7);
                Object_143F79310_6 tLocal12;
                from_c_str((Object_140384160_in79310*)(&tLocal12), aLocal11);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal12);
            }
            else
            {
                char aLocal14[48];
                void* pLocal13 = sub_000000014376F6D0(aLocal14, nLocal7);
                Object_143F79310_7 tLocal15;
                ((sub_00000001403C03E0_Pair_in79310*)pLocal13)->Make(&tLocal15);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal15);
                FreeBuffer(*(Buffer*)aLocal14);
            }
        }
    }
}

// 0x0000000143F79B20
void sub_0000000143F79B20(CharacterStatsPanel* pThis, void* pArg2, unsigned char nArg3)
{
    Frame_143F79B20_1 tFrame1;
    void* pLocal1 = nArg3 ? UNITS_GetLeftSkill((UNIT*)pArg2) : UNITS_GetRightSkill((UNIT*)pArg2);
    void* pLocal2 = nArg3 ? sub_00000001415B16D0((Object_1415B16D0*)pThis, (void*)"LeftSkillStats") : sub_00000001415B16D0((Object_1415B16D0*)pThis, (void*)"RightSkillStats");
    if (!pLocal1)
    {
        return;
    }
    void* pLocal3 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Damage");
    void* pLocal4 = sub_00000001406994F0(pLocal3, (void*)"AttackDamageTitle");
    void* pLocal5 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Damage");
    void* pLocal6 = sub_00000001406994F0(pLocal5, (void*)"AttackDamageStatTop");
    void* pLocal7 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Damage");
    void* pLocal8 = sub_00000001406994F0(pLocal7, (void*)"AttackDamageStatBottom");
    void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Damage");
    void* pLocal10 = sub_00000001406994F0(pLocal9, (void*)"AttackDamageStat");
    void* pLocal11 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Rating");
    void* pLocal12 = sub_00000001406994F0(pLocal11, (void*)"AttackRatingTitle");
    void* pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Rating");
    void* pLocal14 = sub_00000001406994F0(pLocal13, (void*)"AttackRatingStatTop");
    void* pLocal15 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Rating");
    void* pLocal16 = sub_00000001406994F0(pLocal15, (void*)"AttackRatingStatBottom");
    void* pLocal17 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Rating");
    void* pLocal18 = sub_00000001406994F0(pLocal17, (void*)"AttackRatingStat");
    tFrame1.tLocal19.p00 = pLocal4;
    tFrame1.tLocal19.p08 = pLocal6;
    tFrame1.tLocal19.p10 = pLocal8;
    tFrame1.tLocal19.p18 = pLocal10;
    tFrame1.tLocal19.p20 = pLocal12;
    tFrame1.tLocal19.p28 = pLocal14;
    tFrame1.tLocal19.p30 = pLocal16;
    tFrame1.tLocal19.p38 = pLocal18;
    void* pLocal20 = &tFrame1.tLocal19;
    Object_143F79B20_1* pLocal21 = (Object_143F79B20_1*)sub_0000000143F7E6D0(pLocal20);
    void* pLocal22 = sub_0000000143F7E6E0(pLocal20);
    for (; pLocal21 != pLocal22; pLocal21 = (Object_143F79B20_1*)(&pLocal21->n08))
    {
        void* pLocal23 = pLocal21->p00;
        sub_00000001403965F0(sub_00000001407447A0((Object_1407447A0*)pLocal23));
        *(Object_143F79B20_2*)(&tFrame1.tLocal19.n40) = *(Object_143F79B20_2*)(&pThis->m_defaultTextColor.r);
        *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal23))->n08) = *(Object_143F79B20_2*)(&tFrame1.tLocal19.n40);
    }
    sub_0000000140339830(&tFrame1.tLocal19.n170);
    sub_0000000140339830(&tFrame1.tLocal19.n198);
    sub_0000000140339830(&tFrame1.tLocal19.n1C0);
    tFrame1.tLocal19.n1E8 = 0;
    tFrame1.tLocal19.n1EC = 0;
    sub_0000000140339830(&tFrame1.tLocal19.n1F0);
    tFrame1.tLocal19.n218 = 0;
    tFrame1.tLocal19.n21C = 0;
    tFrame1.tLocal19.n220 = 0;
    tFrame1.tLocal19.n224 = 0;
    sub_000000014084A110(pArg2, pLocal1, &tFrame1.tLocal19.n170);
    ((sub_00000001403C03E0_Pair*)(&tFrame1.tLocal19.n170))->Make(&tFrame1.tLocal19.n50);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tFrame1.tLocal19.n50);
    void* pLocal24 = sub_000000014072BAA0(pLocal4, (void*)"Tooltip");
    if (pLocal24)
    {
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal4))
        {
            Erase(&pThis->n1C0, sub_00000001415EF2D0(pLocal4));
            void* pLocal25 = &pThis->n1C0;
            sub_000000014033DA40(pLocal25, (void*)"\n %s", nArg3 ? c_str(&pThis->n1E8) : c_str(&pThis->n210));
            sub_000000014072C340(pLocal24, &pThis->n1C0);
        }
        else
        {
            void* pLocal26 = nArg3 ? (void*)(&pThis->n1E8) : (void*)(&pThis->n210);
            sub_000000014072C340(pLocal24, pLocal26);
        }
    }
    if (sub_0000000140363840(&tFrame1.tLocal19.n198) > (void*)0 && sub_0000000140363840(&tFrame1.tLocal19.n1C0) > (void*)0)
    {
        ((sub_00000001403C03E0_Pair*)(&tFrame1.tLocal19.n198))->Make(&tFrame1.tLocal19.n60);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tFrame1.tLocal19.n60);
        if (tFrame1.tLocal19.n1E8)
        {
            tFrame1.tLocal27 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n100), tFrame1.tLocal19.n1E8, 5);
            *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal6))->n08) = tFrame1.tLocal27;
        }
        ((sub_00000001403C03E0_Pair*)(&tFrame1.tLocal19.n1C0))->Make(&tFrame1.tLocal19.n80);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tFrame1.tLocal19.n80);
        if (tFrame1.tLocal19.n1EC)
        {
            tFrame1.tLocal28 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n110), tFrame1.tLocal19.n1EC, 5);
            *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal8))->n08) = tFrame1.tLocal28;
        }
    }
    else
    {
        if (sub_0000000140363840(&tFrame1.tLocal19.n198) > (void*)0)
        {
            ((sub_00000001403C03E0_Pair*)(&tFrame1.tLocal19.n198))->Make(&tFrame1.tLocal19.nA0);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tFrame1.tLocal19.nA0);
            if (tFrame1.tLocal19.n1E8)
            {
                tFrame1.tLocal29 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n120), tFrame1.tLocal19.n1E8, 5);
                *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal10))->n08) = tFrame1.tLocal29;
            }
        }
        else
        {
            if (sub_0000000140363840(&tFrame1.tLocal19.n1C0) > (void*)0)
            {
                ((sub_00000001403C03E0_Pair*)(&tFrame1.tLocal19.n1C0))->Make(&tFrame1.tLocal19.nC0);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tFrame1.tLocal19.nC0);
                if (tFrame1.tLocal19.n1EC)
                {
                    tFrame1.tLocal30 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n130), tFrame1.tLocal19.n1EC, 5);
                    *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal10))->n08) = tFrame1.tLocal30;
                }
            }
        }
        if (!UISystem::GetRenderingToHD() && sub_0000000140363840(sub_00000001407447A0((Object_1407447A0*)pLocal10)) > (void*)5)
        {
            sub_00000001415DD9B0((Object_1415DD9B0*)pLocal10, 6);
        }
        else
        {
            sub_00000001415DD9B0((Object_1415DD9B0*)pLocal10, 1);
        }
    }
    void* pLocal31 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Rating");
    void* pLocal32 = sub_00000001406994F0(pLocal31, (void*)"AttackRatingTitle");
    if (pLocal32)
    {
        void* pLocal33 = sub_000000014072BAA0(pLocal32, (void*)"Tooltip");
        if (pLocal33)
        {
            ((Interface_143F79B20*)pLocal33)->vf9(sub_0000000140363840(&tFrame1.tLocal19.n1F0) ? true : false);
            ((Interface_143F79B20*)pLocal33)->vf10(sub_0000000140363840(&tFrame1.tLocal19.n1F0) ? true : false);
        }
    }
    if (!sub_0000000140363840(&tFrame1.tLocal19.n1F0))
    {
        sub_0000000143F7E130((S*)(&tFrame1.tLocal19.n170));
        return;
    }
    ((sub_00000001403C03E0_Pair*)(&tFrame1.tLocal19.n1F0))->Make(&tFrame1.tLocal19.nD0);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal12, &tFrame1.tLocal19.nD0);
    if (tFrame1.tLocal19.n218 > 0 && tFrame1.tLocal19.n21C > 0)
    {
        Ck_tLocal35 tLocal35;
        void* pLocal34 = sub_000000014376F6D0((Object_143F79B20_9*)&tLocal35, tFrame1.tLocal19.n218);
        ((sub_00000001403C03E0_Pair*)pLocal34)->Make(&tFrame1.tLocal19.n70);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tFrame1.tLocal19.n70);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)((Object_143F79B20_9*)&tLocal35));
        if (tFrame1.tLocal19.n220)
        {
            tFrame1.tLocal36 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.nF0), tFrame1.tLocal19.n220, 5);
            *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal14))->n08) = tFrame1.tLocal36;
        }
        Object_143F79B20_11 tLocal38;
        tFrame1.pLocal37 = sub_000000014376F6D0(&tLocal38, tFrame1.tLocal19.n21C);
        ((sub_00000001403C03E0_Pair*)tFrame1.pLocal37)->Make(&tFrame1.tLocal19.nB0);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal16, &tFrame1.tLocal19.nB0);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal38));
        if (tFrame1.tLocal19.n224)
        {
            tFrame1.tLocal39 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n140), tFrame1.tLocal19.n224, 5);
            *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal16))->n08) = tFrame1.tLocal39;
        }
    }
    else
    {
        if (sub_0000000140363840(&tFrame1.tLocal19.n198) > (void*)0)
        {
            tFrame1.pLocal40 = sub_000000014376F6D0(&tFrame1.tLocal41, tFrame1.tLocal19.n218);
            ((sub_00000001403C03E0_Pair*)tFrame1.pLocal40)->Make(&tFrame1.tLocal19.n90);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal18, &tFrame1.tLocal19.n90);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tFrame1.tLocal41));
            if (tFrame1.tLocal19.n220)
            {
                tFrame1.tLocal42 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n150), tFrame1.tLocal19.n220, 5);
                *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal18))->n08) = tFrame1.tLocal42;
            }
        }
        else
        {
            if (sub_0000000140363840(&tFrame1.tLocal19.n1C0) > (void*)0)
            {
                tFrame1.pLocal43 = sub_000000014376F6D0(&tFrame1.tLocal44, tFrame1.tLocal19.n21C);
                ((sub_00000001403C03E0_Pair*)tFrame1.pLocal43)->Make(&tFrame1.tLocal19.nE0);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal18, &tFrame1.tLocal19.nE0);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tFrame1.tLocal44));
                if (tFrame1.tLocal19.n224)
                {
                    tFrame1.tLocal45 = *(Object_143F79B20_2*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tFrame1.tLocal19.n160), tFrame1.tLocal19.n224, 5);
                    *(Object_143F79B20_2*)(&((Object_143F79B20_4*)sub_000000014069E520((Object_14069E520*)pLocal18))->n08) = tFrame1.tLocal45;
                }
            }
        }
    }
    sub_0000000143F7E130((S*)(&tFrame1.tLocal19.n170));
}

// 0x0000000143F7A7D0
void sub_0000000143F7A7D0(CharacterStatsPanel* pThis, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0);
    int nLocal4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 589);
    unsigned char nLocal5;
    if (nLocal3 != DATATBLS_GetMaxLevel((nLocal5 = UnitGetGameVersion((UNIT const*)pArg2)), nLocal4))
    {
        nLocal1 = DATATBLS_GetLevelThreshold(nLocal5, nLocal4, nLocal3);
    }
    Object_143F7A7D0 tLocal6;
    sub_0000000140F44E70(&tLocal6, nLocal1, 128);
    nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 13, 0);
    Object_143F7A7D0_1 tLocal7;
    sub_0000000140F44E70(&tLocal7, nLocal2, 128);
    void* pLocal8 = sub_0000000140366750(pThis, (void*)"XpProgress");
    if (pLocal8)
    {
        float fLocal12;
        if (nLocal1 > 0)
        {
            int nLocal9 = DATATBLS_GetLevelThreshold(nLocal5, nLocal4, nLocal3 - 1);
            int nLocal10 = nLocal2 - nLocal9;
            int nLocal11 = nLocal1 - nLocal9;
            fLocal12 = (float)nLocal10 / (float)nLocal11;
        }
        else
        {
            fLocal12 = 1.0f;
        }
        sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal8, fLocal12);
    }
    void* pLocal13 = sub_00000001406994F0(pThis, (void*)"CombinedXP");
    if (pLocal13)
    {
        Object_143F7A7D0_2 tLocal14;
        unsigned char nLocal15;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal14, &tLocal7, (unsigned long long)sub_0000000140335370(&nLocal15));
        sub_000000014033D8E0(&tLocal14, StrGetStringByKey(blz::string_view("space")));
        sub_000000014033D8E0(&tLocal14, StrGetStringByKey(blz::string_view("ItemStats1j")));
        sub_000000014033D8E0(&tLocal14, StrGetStringByKey(blz::string_view("space")));
        sub_000000014033D8E0(&tLocal14, &tLocal6);
        Object_143F7A7D0_3 tLocal16;
        ((sub_00000001403C03E0_Pair*)(&tLocal14))->Make(&tLocal16);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal16);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal14));
    }
    void* pLocal17 = sub_00000001406994F0(pThis, (void*)"NextLevelXP");
    if (pLocal17)
    {
        Object_143F7A7D0_4 tLocal18;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal18)), &tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
    }
    void* pLocal19 = sub_00000001406994F0(pThis, (void*)"CurrentXP");
    if (pLocal19)
    {
        Object_143F7A7D0_5 tLocal20;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal20)), &tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal19, &tLocal20);
    }
}

// 0x0000000143F7AB40
void sub_0000000143F7AB40(CharacterStatsPanel* pThis, void* pArg2)
{
    void* pLocal1 = 0;
    Object_143F7AB40 tLocal2;
    tLocal2.n00 = 6;
    tLocal2.n04 = 8;
    tLocal2.n08 = 10;
    tLocal2.n0C = 7;
    tLocal2.n10 = 9;
    tLocal2.n14 = 11;
    tLocal2.n18 = 0;
    tLocal2.n1C = 2;
    tLocal2.n20 = 3;
    tLocal2.n24 = 1;
    unsigned int nLocal3 = 0;
    for (; (void*)(unsigned long long)nLocal3 < sub_0000000143F7E710(&tLocal2); ++nLocal3)
    {
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F7AB40_1*)&((D2Array_143F7E670*)(&tLocal2))->operator[]((unsigned long long)nLocal3))->n00, 0);
        int nLocal5 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, ((Object_143F7AB40_1*)&((D2Array_143F7E670*)(&tLocal2))->operator[]((unsigned long long)nLocal3))->n00, 0);
        switch (((Object_143F7AB40_1*)&((D2Array_143F7E670*)(&tLocal2))->operator[]((unsigned long long)nLocal3))->n00)
        {
        case 6:
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal4;
            if (!UnitGetType((UNIT*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17 && nLocal4 >= 0 && nLocal4 <= 1)
            {
                nLocal4 = 1;
            }
            pLocal1 = sub_00000001406994F0(pThis, (void*)"CurrentHP");
            break;
        }
        case 8:
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal4;
            pLocal1 = sub_00000001406994F0(pThis, (void*)"CurrentMana");
            break;
        }
        case 10:
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal4;
            pLocal1 = sub_00000001406994F0(pThis, (void*)"CurrentStamina");
            break;
        }
        case 7:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"MaxHP");
            nLocal4 >>= 8;
            nLocal5 >>= 8;
            break;
        }
        case 9:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"MaxMana");
            nLocal4 >>= 8;
            nLocal5 >>= 8;
            break;
        }
        case 11:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"MaxStamina");
            nLocal4 >>= 8;
            nLocal5 >>= 8;
            break;
        }
        case 0:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"StrengthStat");
            break;
        }
        case 2:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"DexStat");
            break;
        }
        case 3:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"VitalityStat");
            break;
        }
        case 1:
        {
            pLocal1 = sub_00000001406994F0(pThis, (void*)"EnergyStat");
            break;
        }
        default:
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
            BC_ASSERT(false, "Unexpected value in character stats");
        }
        if (pLocal1)
        {
            if (nLocal4 > nLocal5)
            {
                *(Object_143F7AB40_2*)(&((Object_143F7AB40_3*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = By_7AB40::sub_00000001416D5F80(3, 5);
            }
            else
            {
                if (nLocal4 < nLocal5)
                {
                    *(Object_143F7AB40_2*)(&((Object_143F7AB40_3*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = By_7AB40::sub_00000001416D5F80(1, 5);
                }
                else
                {
                    *(Object_143F7AB40_2*)(&((Object_143F7AB40_3*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = *(Object_143F7AB40_2*)(&pThis->m_defaultTextColor.r);
                }
            }
            Object_143F7AB40_5 tLocal7;
            void* pLocal6 = sub_000000014376F6D0(&tLocal7, nLocal4);
            Object_143F7AB40_6 tLocal8;
            ((sub_00000001403C03E0_Pair*)pLocal6)->Make(&tLocal8);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal1, &tLocal8);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
        }
    }
}

// 0x0000000143F7B040
void sub_0000000143F7B040(CharacterStatsPanel* pThis, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 31, 0);
    void* pLocal2 = sub_00000001406994F0(pThis, (void*)"ArmorClass");
    *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = *(Object_143F7B040*)(&pThis->m_defaultTextColor.r);
    if (UISystem::GetRenderingToHD() && UnitGetMode((UNIT const*)pArg2) == 3)
    {
        Object_143F7B040_3 tLocal3;
        ((void*(*)(blz::string_view*, void*))sub_0000000140384160)((blz::string_view*)(&tLocal3), StrGetStringByKey(blz::string_view("CharacterSheetBlankValue")));
        ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal2, &tLocal3);
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = By_7B040::sub_00000001416D5F80(1, 5);
        return;
    }
    nLocal1 = UNITS_GetDefense(pArg2);
    if (sub_00000001409D28E0(pArg2))
    {
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = By_7B040::sub_00000001416D5F80(3, 5);
    }
    void* pLocal4 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 430);
    if (pLocal4 && INVENTORY_GetEquippedShield(pLocal4, 0) && ((int(*)(void*, int))StatsGetState)(pArg2, 101))
    {
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = By_7B040::sub_00000001416D5F80(3, 5);
    }
    if (sub_00000001409D2B10(pArg2))
    {
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = By_7B040::sub_00000001416D5F80(1, 5);
    }
    Object_143F7B040_4 tLocal6;
    void* pLocal5 = sub_000000014376F6D0(&tLocal6, nLocal1);
    Object_143F7B040_5 tLocal7;
    ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal7);
    ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal2, &tLocal7);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
}

struct Object_14040D610;
struct Object_vt { void* a[8]; void* p40; };
struct Values_143F7B360;
struct Object_143F7B360_1;
struct Object_143F7B360_2;
struct Object_143F7B360_3;
struct Object_143F7B360_4;
struct Object_143F7B360_5;
struct Object_143F7B360_6;
struct Object_143F7B360_7;
struct Object_143F7B360_8;
struct Object_143F7B360_9;
struct Object_143F7B360_10;
struct Object_143F7B360_11;
struct Object_143F7B360_12;
struct Object_143F7B360_13;
struct Object_143F7B360_14;
struct Object_143F7B360_15;
struct Object_143F7B360_16;
struct Object_143F7B360_17;
struct Object_143F7B360_18;
struct Object_143F7B360_19;
struct Object_143F7B360_20;
struct Object_143F7B360_21;
struct Object_143F7B360_22;
struct Object_143F7B360_23;
struct Object_143F7B360_24;
struct Object_143F7B360_25;
struct Object_143F7B360_26;
struct Object_143F7B360_27;
struct Object_143F7B360_28;
struct Object_143F7B360_29;
struct Object_143F7B360_30;
struct Object_143F7B360_31;
struct Object_143F7B360_32;
struct Object_143F7B360_33;
struct Object_143F7B360_34;
struct Object_143F7B360_35;
struct Object_143F7B360_36;
struct Object_143F7B360_37;
struct Object_143F7B360_38;
struct Object_143F7B360_39;
struct Object_143F7B360_40;
struct Object_143F7B360_41;
struct Object_143F7B360_42;
struct Object_143F7B360_43;
struct Object_143F7B360_44;
struct Object_143F7B360_45;
struct Object_143F7B360_46;
struct Object_143F7B360_47;
struct Object_143F7B360_48;
struct Object_143F7B360_49;
struct Object_143F7B360_50;
struct Object_143F7B360_51;
struct Object_143F7B360_52;
struct Object_143F7B360_53;
struct Object_143F7B360_54;
struct Object_143F7B360_55;
struct Object_143F7B360_56;
struct Object_143F7B360_57;
struct Object_143F7B360_58;
struct Object_143F7B360_59;
struct Object_143F7B360_60;
struct Object_143F7B360_61;
struct Object_143F7B360_62;
struct Object_143F7B360_63;
struct Object_143F7B360_64;
struct Object_143F7B360_65;
struct Object_143F7B360_66;
struct Object_143F7B360_67;
struct Object_143F7B360_68;
struct Object_143F7B360_69;
struct Object_143F7B360_70;
struct Object_143F7B360_71;
struct Object_143F7B360_72;
struct Object_143F7B360_73;
struct Object_143F7B360_74;
struct Object_143F7B360_75;
struct Object_143F7B360_76;
struct Object_143F7B360_77;
struct Object_143F7B360_78;
struct Entry24_8p_8p_4_4
{
    void* p00;
    void* p08;
    int n10;
    int n14;
};
struct Values_143F7B360
{
    int n0;
    int n1;
};
struct Object_143F7B360
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x9F];
    unsigned char n238;                 // 0x238
};
struct Object_143F7B360_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_2
{
    Object_143F7B360_1* p00;            // 0x00
};
struct Object_143F7B360_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_4
{
    void* _unk0x00[2];
};
struct Object_143F7B360_5
{
    void* _unk0x00[2];
};
struct Object_143F7B360_6
{
    void* _unk0x00[5];
};
struct Object_143F7B360_7
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_8
{
    Object_143F7B360_7* p00;            // 0x00
};
struct Object_143F7B360_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_10
{
    void* _unk0x00[2];
};
struct Object_143F7B360_11
{
    void* _unk0x00[5];
};
struct Object_143F7B360_12
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_13
{
    Object_143F7B360_12* p00;           // 0x00
};
struct Object_143F7B360_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_15
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_16
{
    Object_143F7B360_15* p00;           // 0x00
};
struct Object_143F7B360_17
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_18
{
    void* _unk0x00[2];
};
struct Object_143F7B360_19
{
    void* _unk0x00[5];
};
struct Object_143F7B360_20
{
    void* _unk0x00[2];
};
struct Object_143F7B360_21
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_22
{
    Object_143F7B360_21* p00;           // 0x00
};
struct Object_143F7B360_23
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_24
{
    void* _unk0x00[2];
};
struct Object_143F7B360_25
{
    void* _unk0x00[5];
};
struct Object_143F7B360_26
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_27
{
    Object_143F7B360_26* p00;           // 0x00
};
struct Object_143F7B360_28
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_29
{
    void* _unk0x00[2];
};
struct Object_143F7B360_30
{
    void* _unk0x00[5];
};
struct Object_143F7B360_31
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_32
{
    Object_143F7B360_31* p00;           // 0x00
};
struct Object_143F7B360_33
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_34
{
    void* _unk0x00[2];
};
struct Object_143F7B360_35
{
    void* _unk0x00[5];
};
struct Object_143F7B360_36
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_37
{
    Object_143F7B360_36* p00;           // 0x00
};
struct Object_143F7B360_38
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_39
{
    void* _unk0x00[2];
};
struct Object_143F7B360_40
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_41
{
    Object_143F7B360_40* p00;           // 0x00
};
struct Object_143F7B360_42
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_43
{
    void* _unk0x00[2];
};
struct Object_143F7B360_44
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_45
{
    Object_143F7B360_44* p00;           // 0x00
};
struct Object_143F7B360_46
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_47
{
    void* _unk0x00[2];
};
struct Object_143F7B360_48
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_49
{
    Object_143F7B360_48* p00;           // 0x00
};
struct Object_143F7B360_50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_51
{
    void* _unk0x00[2];
};
struct Object_143F7B360_52
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_53
{
    Object_143F7B360_52* p00;           // 0x00
};
struct Object_143F7B360_54
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_55
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_56
{
    Object_143F7B360_55* p00;           // 0x00
};
struct Object_143F7B360_57
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_58
{
    void* _unk0x00[2];
};
struct Object_143F7B360_59
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_60
{
    Object_143F7B360_59* p00;           // 0x00
};
struct Object_143F7B360_61
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_62
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_63
{
    Object_143F7B360_62* p00;           // 0x00
};
struct Object_143F7B360_64
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_65
{
    void* _unk0x00[2];
};
struct Object_143F7B360_66
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_67
{
    Object_143F7B360_66* p00;           // 0x00
};
struct Object_143F7B360_68
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_69
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143F7B360_70
{
    Object_143F7B360_69* p00;           // 0x00
};
struct Object_143F7B360_71
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F7B360_72
{
    void* _unk0x00[2];
};
struct Object_143F7B360_73
{
    void* _unk0x00[5];
};
struct Object_143F7B360_74
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_143F7B360_75
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143F7B360_76
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143F7B360_77
{
    void* _unk0x00[2];
};
struct Object_143F7B360_78
{
    void* _unk0x00[5];
};
struct Interface_143F7B360
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(Values_143F7B360);
};
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void* sub_0000000143F7C6D0(void*, void*, UNIT*, unsigned char);   // 0x0000000143F7C6D0
void* sub_0000000143F7C970(void*, void*, void*);   // 0x0000000143F7C970
struct Interface_143F7B360_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void* pArg1);
};
struct Interface_143F7B360_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(Values_143F7B360 tArg1);
};

// 0x0000000143F7B360
void sub_0000000143F7B360(Object_143F7B360* pArg1, int nArg2, int nArg3)
{
    sub_00000001403965F0(&pArg1->n198);
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (!UISystem::GetRenderingToHD())
        {
            void* pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LeftSkillStats");
            Object_143F7B360_2* pLocal3 = (Object_143F7B360_2*)sub_00000001415B16D0((Object_1415B16D0*)pLocal2, (void*)"Rating");
            Object_143F7B360_3 tLocal5;
            void* pLocal6;
            if (((Interface_143F7B360_1*)pLocal3)->vf8((tLocal5.n00 = nArg2, tLocal5.n04 = nArg3, pLocal6 = (void*)*(long long*)&tLocal5, pLocal6)))
            {
                void* pLocal7 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LeftSkillStats");
                void* pLocal8 = sub_00000001415B16D0((Object_1415B16D0*)pLocal7, (void*)"Rating");
                Object_143F7B360_5 tLocal9;
                *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal8, &tLocal9);
                Object_143F7B360_6 tLocal10;
                String_000000014005D040(&pArg1->n198, sub_0000000143F7C6D0(pArg1, &tLocal10, (UNIT*)pLocal1, 1));
                FreeBuffer(*(Buffer*)(&tLocal10));
            }
            else
            {
                void* pLocal11 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"RightSkillStats");
                Object_143F7B360_8* pLocal12 = (Object_143F7B360_8*)sub_00000001415B16D0((Object_1415B16D0*)pLocal11, (void*)"Rating");
                Object_143F7B360_9 tLocal14;
                void* pLocal15;
                if (((Interface_143F7B360_1*)pLocal12)->vf8((tLocal14.n00 = nArg2, tLocal14.n04 = nArg3, pLocal15 = (void*)*(long long*)&tLocal14, pLocal15)))
                {
                    void* pLocal16 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"RightSkillStats");
                    void* pLocal17 = sub_00000001415B16D0((Object_1415B16D0*)pLocal16, (void*)"Rating");
                    Object_143F7B360_10 tLocal18;
                    *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal17, &tLocal18);
                    Object_143F7B360_11 tLocal19;
                    String_000000014005D040(&pArg1->n198, sub_0000000143F7C6D0(pArg1, &tLocal19, (UNIT*)pLocal1, 0));
                    FreeBuffer(*(Buffer*)(&tLocal19));
                }
                else
                {
                    Object_143F7B360_13* pLocal20 = (Object_143F7B360_13*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClassTitle");
                    Object_143F7B360_14 tLocal22;
                    void* pLocal23;
                    void* pLocal25;
                    Object_143F7B360_17 tLocal26;
                    Object_143F7B360_16* pLocal24;
                    void* pLocal27;
                    if (((Interface_143F7B360_1*)pLocal20)->vf8((tLocal22.n00 = nArg2, tLocal22.n04 = nArg3, pLocal23 = (void*)*(long long*)&tLocal22, pLocal23)) || (pLocal24 = (Object_143F7B360_16*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClass"), ((Interface_143F7B360_1*)pLocal24)->vf8((tLocal26.n00 = nArg2, tLocal26.n04 = nArg3, pLocal27 = (void*)*(long long*)&tLocal26, pLocal27))))
                    {
                        void* pLocal28 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClassTitle");
                        Object_143F7B360_18 tLocal29;
                        *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal28, &tLocal29);
                        Object_143F7B360_19 tLocal30;
                        String_000000014005D040(&pArg1->n198, sub_0000000143F7C970(pArg1, &tLocal30, pLocal1));
                        FreeBuffer(*(Buffer*)(&tLocal30));
                    }
                }
            }
            return;
        }
        int nLocal31 = -1;
        Object_143F7B360_20 tLocal32;
        sub_000000014040D610((Object_14040D610*)(&tLocal32), 0, 0, 0, 0);
        void* pLocal33 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LeftSkillStats");
        void* pLocal34 = sub_00000001415B16D0((Object_1415B16D0*)pLocal33, (void*)"Rating");
        Object_143F7B360_22* pLocal35 = (Object_143F7B360_22*)sub_00000001415B16D0((Object_1415B16D0*)pLocal34, (void*)"AttackRatingStat");
        Object_143F7B360_23 tLocal37;
        void* pLocal38;
        if (((Interface_143F7B360_1*)pLocal35)->vf8((tLocal37.n00 = nArg2, tLocal37.n04 = nArg3, pLocal38 = (void*)*(long long*)&tLocal37, pLocal38)))
        {
            void* pLocal39 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LeftSkillStats");
            void* pLocal40 = sub_00000001415B16D0((Object_1415B16D0*)pLocal39, (void*)"Rating");
            void* pLocal41 = sub_00000001415B16D0((Object_1415B16D0*)pLocal40, (void*)"AttackRatingStat");
            Object_143F7B360_24 tLocal42;
            *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal41, &tLocal42);
            Object_143F7B360_25 tLocal43;
            String_000000014005D040(&pArg1->n198, sub_0000000143F7C6D0(pArg1, &tLocal43, (UNIT*)pLocal1, 1));
            FreeBuffer(*(Buffer*)(&tLocal43));
        }
        else
        {
            void* pLocal44 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"RightSkillStats");
            void* pLocal45 = sub_00000001415B16D0((Object_1415B16D0*)pLocal44, (void*)"Rating");
            Object_143F7B360_27* pLocal46 = (Object_143F7B360_27*)sub_00000001415B16D0((Object_1415B16D0*)pLocal45, (void*)"AttackRatingStat");
            Object_143F7B360_28 tLocal48;
            void* pLocal49;
            if (((Interface_143F7B360_1*)pLocal46)->vf8((tLocal48.n00 = nArg2, tLocal48.n04 = nArg3, pLocal49 = (void*)*(long long*)&tLocal48, pLocal49)))
            {
                void* pLocal50 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"RightSkillStats");
                void* pLocal51 = sub_00000001415B16D0((Object_1415B16D0*)pLocal50, (void*)"Rating");
                void* pLocal52 = sub_00000001415B16D0((Object_1415B16D0*)pLocal51, (void*)"AttackRatingStat");
                Object_143F7B360_29 tLocal53;
                *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal52, &tLocal53);
                Object_143F7B360_30 tLocal54;
                String_000000014005D040(&pArg1->n198, sub_0000000143F7C6D0(pArg1, &tLocal54, (UNIT*)pLocal1, 0));
                FreeBuffer(*(Buffer*)(&tLocal54));
            }
            else
            {
                Object_143F7B360_32* pLocal55 = (Object_143F7B360_32*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClass");
                Object_143F7B360_33 tLocal57;
                void* pLocal58;
                if (((Interface_143F7B360_1*)pLocal55)->vf8((tLocal57.n00 = nArg2, tLocal57.n04 = nArg3, pLocal58 = (void*)*(long long*)&tLocal57, pLocal58)))
                {
                    void* pLocal59 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClass");
                    Object_143F7B360_34 tLocal60;
                    *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal59, &tLocal60);
                    Object_143F7B360_35 tLocal61;
                    String_000000014005D040(&pArg1->n198, sub_0000000143F7C970(pArg1, &tLocal61, pLocal1));
                    FreeBuffer(*(Buffer*)(&tLocal61));
                }
                else
                {
                    Object_143F7B360_37* pLocal62 = (Object_143F7B360_37*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthStat");
                    Object_143F7B360_38 tLocal64;
                    void* pLocal65;
                    if (((Interface_143F7B360_1*)pLocal62)->vf8((tLocal64.n00 = nArg2, tLocal64.n04 = nArg3, pLocal65 = (void*)*(long long*)&tLocal64, pLocal65)))
                    {
                        void* pLocal66 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthStat");
                        Object_143F7B360_39 tLocal67;
                        *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal66, &tLocal67);
                        nLocal31 = 0;
                    }
                    else
                    {
                        Object_143F7B360_41* pLocal68 = (Object_143F7B360_41*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexStat");
                        Object_143F7B360_42 tLocal70;
                        void* pLocal71;
                        if (((Interface_143F7B360_1*)pLocal68)->vf8((tLocal70.n00 = nArg2, tLocal70.n04 = nArg3, pLocal71 = (void*)*(long long*)&tLocal70, pLocal71)))
                        {
                            void* pLocal72 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexStat");
                            Object_143F7B360_43 tLocal73;
                            *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal72, &tLocal73);
                            nLocal31 = 2;
                        }
                        else
                        {
                            Object_143F7B360_45* pLocal74 = (Object_143F7B360_45*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"VitalityStat");
                            Object_143F7B360_46 tLocal76;
                            void* pLocal77;
                            if (((Interface_143F7B360_1*)pLocal74)->vf8((tLocal76.n00 = nArg2, tLocal76.n04 = nArg3, pLocal77 = (void*)*(long long*)&tLocal76, pLocal77)))
                            {
                                void* pLocal78 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"VitalityStat");
                                Object_143F7B360_47 tLocal79;
                                *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal78, &tLocal79);
                                nLocal31 = 3;
                            }
                            else
                            {
                                Object_143F7B360_49* pLocal80 = (Object_143F7B360_49*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"EnergyStat");
                                Object_143F7B360_50 tLocal82;
                                void* pLocal83;
                                if (((Interface_143F7B360_1*)pLocal80)->vf8((tLocal82.n00 = nArg2, tLocal82.n04 = nArg3, pLocal83 = (void*)*(long long*)&tLocal82, pLocal83)))
                                {
                                    void* pLocal84 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"EnergyStat");
                                    Object_143F7B360_51 tLocal85;
                                    *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal84, &tLocal85);
                                    nLocal31 = 1;
                                }
                                else
                                {
                                    Object_143F7B360_53* pLocal86 = (Object_143F7B360_53*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MaxStamina");
                                    Object_143F7B360_54 tLocal88;
                                    void* pLocal89;
                                    void* pLocal91;
                                    Object_143F7B360_56* pLocal90;
                                    Object_143F7B360_57 tLocal92;
                                    void* pLocal93;
                                    if (((Interface_143F7B360_1*)pLocal86)->vf8((tLocal88.n00 = nArg2, tLocal88.n04 = nArg3, pLocal89 = (void*)*(long long*)&tLocal88, pLocal89)) || (pLocal90 = (Object_143F7B360_56*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"CurrentStamina"), ((Interface_143F7B360_1*)pLocal90)->vf8((tLocal92.n00 = nArg2, tLocal92.n04 = nArg3, pLocal93 = (void*)*(long long*)&tLocal92, pLocal93))))
                                    {
                                        void* pLocal94 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MaxStamina");
                                        Object_143F7B360_58 tLocal95;
                                        *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal94, &tLocal95);
                                        nLocal31 = 11;
                                    }
                                    else
                                    {
                                        Object_143F7B360_60* pLocal96 = (Object_143F7B360_60*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MaxHP");
                                        Object_143F7B360_61 tLocal98;
                                        void* pLocal99;
                                        Object_143F7B360_63* pLocal100;
                                        Object_143F7B360_64 tLocal102;
                                        void* pLocal103;
                                        void* pLocal101;
                                        if (((Interface_143F7B360_1*)pLocal96)->vf8((tLocal98.n00 = nArg2, tLocal98.n04 = nArg3, pLocal99 = (void*)*(long long*)&tLocal98, pLocal99)) || (pLocal100 = (Object_143F7B360_63*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"CurrentHP"), ((Interface_143F7B360_1*)pLocal100)->vf8((tLocal102.n00 = nArg2, tLocal102.n04 = nArg3, pLocal103 = (void*)*(long long*)&tLocal102, pLocal103))))
                                        {
                                            void* pLocal104 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MaxHP");
                                            Object_143F7B360_65 tLocal105;
                                            *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal104, &tLocal105);
                                            nLocal31 = 7;
                                        }
                                        else
                                        {
                                            Object_143F7B360_67* pLocal106 = (Object_143F7B360_67*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MaxMana");
                                            Object_143F7B360_68 tLocal108;
                                            void* pLocal109;
                                            Object_143F7B360_71 tLocal112;
                                            void* pLocal113;
                                            Object_143F7B360_70* pLocal110;
                                            void* pLocal111;
                                            if (((Interface_143F7B360_1*)pLocal106)->vf8((tLocal108.n00 = nArg2, tLocal108.n04 = nArg3, pLocal109 = (void*)*(long long*)&tLocal108, pLocal109)) || (pLocal110 = (Object_143F7B360_70*)sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"CurrentMana"), ((Interface_143F7B360_1*)pLocal110)->vf8((tLocal112.n00 = nArg2, tLocal112.n04 = nArg3, pLocal113 = (void*)*(long long*)&tLocal112, pLocal113))))
                                            {
                                                void* pLocal114 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MaxMana");
                                                Object_143F7B360_72 tLocal115;
                                                *(Object_143F7B360_4*)(&tLocal32) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal114, &tLocal115);
                                                nLocal31 = 9;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (nLocal31 != -1)
        {
            *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)(&tLocal32);
            Object_143F7B360_73 tLocal116;
            String_000000014005D040(&pArg1->n198, sub_00000001404050E0(&tLocal116, (UNIT*)pLocal1, nLocal31));
            FreeBuffer(*(Buffer*)(&tLocal116));
        }
        Entry24_8p_8p_4_4 aLocal118[] = 
    {
        {(void*)"FireResistanceTitle", (void*)"FireText", 39, 40},
        {(void*)"ColdResistanceTitle", (void*)"ColdText", 43, 44},
        {(void*)"LightningResistanceTitle", (void*)"LightningText", 41, 42},
        {(void*)"PoisonResistanceTitle", (void*)"PoisonText", 45, 46}
    };
        Object_143F7B360_74* pLocal117 = (Object_143F7B360_74*)aLocal118;
        Object_143F7B360_75* pLocal119 = (Object_143F7B360_75*)pLocal117;
        void* pLocal120 = &pLocal117->n60;
        for (; pLocal119 != pLocal120; pLocal119 = (Object_143F7B360_75*)(&pLocal119->n18))
        {
            Object_143F7B360_76* pLocal121 = (Object_143F7B360_76*)pLocal119;
            bool (*pfn)(void*, Values_143F7B360);
            void* pLocal122 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, pLocal121->p08);
            if (pLocal122 && ((Interface_143F7B360_2*)pLocal122)->vf8(Values_143F7B360{ nArg2, nArg3 }))
            {
                Object_143F7B360_77 tLocal123;
                *(Object_143F7B360_4*)(&pArg1->n238) = *(Object_143F7B360_4*)sub_000000014069E3F0(pLocal122, &tLocal123);
                Object_143F7B360_78 tLocal124;
                String_000000014005D040(&pArg1->n198, sub_0000000140405290(&tLocal124, (UNIT*)pLocal1, pLocal121->n10, pLocal121->n14));
                FreeBuffer(*(Buffer*)(&tLocal124));
            }
        }
    }
}

// 0x0000000143F7C5B0
void sub_0000000143F7C5B0(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)(UnitGetControl(UnitGetControlIndex())), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"), 1019);
    Object_143F7C5B0 tLocal2;
    sub_0000000140367BA0(&tLocal2, (void*)"PANEL\\Character_Sheet\\Class_Banner%d", nLocal1);
    void* pLocal3 = sub_0000000140366710(pArg1, (void*)"Banner");
    if (pLocal3)
    {
        Buffer_in7C5B0 tLocal4;
        unsigned char nLocal5;
        ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)(&tLocal2), (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_00000001415B8980(pLocal3, &tLocal4);
        ((void(*)(Buffer_in7C5B0&))FreeBuffer)(tLocal4);
    }
}

// 0x0000000143F7C680
void sub_0000000143F7C680(CharacterStatsPanel* pThis, unsigned char nArg2)
{
    pThis->n248 = nArg2;
    if (pThis->n248)
    {
        sub_00000001404D6190(0, 1);
        return;
    }
    sub_00000001404D6190(1, 1);
}

// 0x0000000143F7C6D0
void* sub_0000000143F7C6D0(CharacterStatsPanel* pThis, void* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    nLocal1 = nArg4 ? sub_0000000143FBE470(sub_0000000140849F70(pArg3, 1)) : sub_0000000143FBE470(sub_0000000140849F70(pArg3, 0));
    if (nLocal1 == 0)
    {
        unsigned char nLocal2;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pArg2, (void const*)g_00000001489CEA69, (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg2;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg3);
    int nLocal4 = 95;
    int nLocal5 = 5;
    nLocal1 = *(int*)sub_0000000140352A80(&nLocal1, &nLocal5, &nLocal4);
    unsigned short nLocal6 = ((unsigned short(*)(int))sub_0000000140488EC0)(sub_000000014039CF70(pArg3));
    D2MonStatsTxt* monsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, (short)nLocal6));
#line 878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
    BC_ASSERT(monsterStats);
    Object_143F7C6D0_1 tLocal7 = { "" };
    int nLocal8 = nLocal1;
    void* pLocal9 = sub_00000001404D02D0(StrGetStringById((*(short*)&monsterStats->wNameStr)));
    void* pLocal12 = StrGetStringByKey(blz::string_view("charmonsterX"));
    Object_143F7C6D0_3 tLocal13;
    sub_0000000140381040(&tLocal13, pLocal12, pLocal9, nLocal8);
    sub_000000014040D1B0(&tLocal7, &tLocal13);
    sub_000000014040D1B0(&tLocal7, StrGetStringByKey(blz::string_view("newline")));
    sub_000000014040D1B0(&tLocal7, StrGetStringByKey(blz::string_view("charavghit")));
    unsigned char nLocal18;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pArg2, (void const*)(&tLocal7), (unsigned long long)sub_0000000140335370(&nLocal18));
    return pArg2;
}

// 0x0000000143F7C970
void* sub_0000000143F7C970(CharacterStatsPanel* pThis, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143FBE830();
    Object_143F7C970 tLocal2 = { "" };
    sub_0000000143FBECA0(nLocal1, &tLocal2);
    unsigned char nLocal3;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pArg2, (void const*)(&tLocal2), (unsigned long long)sub_0000000140335370(&nLocal3));
    return pArg2;
}

// 0x0000000143F7DF10
void* sub_0000000143F7DF10(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Panel*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CFBA8;
    pArg1->n168 = 255;
    pArg1->n16C = 255;
    pArg1->n170 = 255;
    pArg1->n174 = 255;
    pArg1->n178 = 255;
    pArg1->n17C = 255;
    pArg1->n180 = 255;
    pArg1->n184 = 255;
    pArg1->n188 = 255;
    pArg1->n18C = 255;
    pArg1->n190 = 255;
    pArg1->n194 = 255;
    sub_0000000140339830(&pArg1->n198);
    sub_0000000140339830(&pArg1->n1C0);
    sub_0000000140339830(&pArg1->n1E8);
    sub_0000000140339830(&pArg1->n210);
    sub_000000014041BE00(&pArg1->n238);
    pArg1->n248 = 0;
    return pArg1;
}

// 0x0000000143F7E130
void sub_0000000143F7E130(S* p)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->n80);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->n50);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->f3);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->base);
}

// 0x0000000143F7E1A0
void sub_0000000143F7E1A0(CharacterStatsPanel* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n210));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n1E8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n1C0));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n198));
    sub_00000001415B5CC0(pThis);
}

bool sub_0000000140334FE0(bcErrorRecord*, const unsigned __int64&, const unsigned __int64&);   // 0x0000000140334FE0
// iblis: differs its types are the ones of the function below

// 0x0000000143F7E250
void* sub_0000000143F7E250(void* pArg1, unsigned long long nArg2)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    BC_ASSERT_NAMED(nArg2 < 4, "n < N", "n\0N\0", nArg2, (unsigned __int64)4);
    return (short*)pArg1 + (nArg2);
}

// 0x0000000143F7E390
bool sub_0000000143F7E390(Object_143F7E390* pArg1, ...)
{
    void* pLocal1 = (void*)10;
    return sub_0000000140334FE0((bcErrorRecord*)g_0000000149C93DC8, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000143F7E5A0
Object_143F7E5A0* sub_0000000143F7E5A0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F7E5A0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F7E4E0, 0x0000000143F7E610, 0x0000000143F7E670
