// Source/D2Client/UI/Widgets/HireablesPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 30 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2Record140F0C810Strc;
struct Group_14069C370_6;
struct Interface_14069A200;
struct Interface_14069A200_1;
struct Interface_14069A200_2;
struct Interface_14069B6C0;
struct Interface_14069B6C0_1;
struct Interface_14069B6C0_2;
struct Interface_14069B6C0_3;
struct Interface_14069BC70;
struct Interface_14069BC70_1;
struct Interface_14069BFF0;
struct Interface_14069BFF0_1;
struct Interface_14069C370;
struct Interface_14069C370_1;
struct Object_14033BD10;
struct Object_14033E0D0;
struct Object_14041CE20_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14050AF10;
struct Object_14050B160;
struct Object_14050B300;
struct Object_14050BD80;
struct Object_140699B60;
struct Object_14069A200;
struct Object_14069A200_1;
struct Object_14069A870;
struct Object_14069B050;
struct Object_14069B050_1;
struct Object_14069B050_2;
struct Object_14069B050_3;
struct Object_14069B050_4;
struct Object_14069B050_5;
struct Object_14069B050_6;
struct Object_14069B050_7;
struct Object_14069B290;
struct Object_14069B370;
struct Object_14069B370_1;
struct Object_14069B370_2;
struct Object_14069B6C0;
struct Object_14069B6C0_1;
struct Object_14069B6C0_2;
struct Object_14069B6C0_4;
struct Object_14069B6C0_5;
struct Object_14069B6C0_7;
struct Object_14069BC70;
struct Object_14069BC70_1;
struct Object_14069BC70_2;
struct Object_14069BC70_4;
struct Object_14069BC70_5;
struct Object_14069BFF0;
struct Object_14069BFF0_1;
struct Object_14069BFF0_2;
struct Object_14069BFF0_4;
struct Object_14069BFF0_5;
struct Object_14069BFF0_6;
struct Object_14069BFF0_7;
struct Object_14069BFF0_8;
struct Object_14069C370;
struct Object_14069C370_10;
struct Object_14069C370_1;
struct Object_14069C370_2;
struct Object_14069C370_3;
struct Object_14069C370_4;
struct Object_14069C370_5;
struct Object_14069C370_6;
struct Object_14069C370_8;
struct Object_14069C370_9;
struct Object_14069C780;
struct Object_14069C780_1;
struct Object_14069DC60;
struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_14069E330;
struct Object_14069E330_in9E380;
struct Object_14069E350;
struct Object_14069E460;
struct Object_14069E4D0;
struct Object_14069E520;
struct Object_14069E540;
struct Object_14069E540_1;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5A0;
struct Object_14069E5D0;
struct Object_14069E5D0_1;
struct Object_14069E5D0_2;
struct Object_14069E5D0_3;
struct Object_14069E8A0;
struct Object_140894060;
struct Object_1415B02A0_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B66B0;
struct Object_1415B6E30;
struct Object_1415B7810;
struct Object_1415D8460_1;
struct ProfilerBuffer;
struct ProfilerContext;
struct TypeField;
struct Widget;


struct Group_14069C370_6
{
    void* pLocal6;
    int nLocal7;
    void* pLocal8;
};
struct Interface_14069A200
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
    virtual void vf10(int);
};
struct Interface_14069A200_1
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
    virtual void vf9(int);
};
struct Interface_14069A200_2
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
    virtual void vf10(unsigned char);
};
struct Interface_14069B6C0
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
struct Interface_14069B6C0_1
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
    virtual void vf10(int);
};
struct Interface_14069B6C0_2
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
struct Interface_14069B6C0_3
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
    virtual void vf10(int);
};
struct Interface_14069BC70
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
struct Interface_14069BC70_1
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
    virtual void vf10(int);
};
struct Interface_14069BFF0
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
struct Interface_14069BFF0_1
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
    virtual void vf10(unsigned char);
};
struct Interface_14069C370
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
struct Interface_14069C370_1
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
    virtual void vf10(int);
};
struct Object_140699B60
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D0];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
};
struct Object_14069A200
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x10F];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x10];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x47];
    void* p1C8;                         // 0x1C8
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
};
struct Object_14069A200_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};
struct Object_14069A870
{
    char _unk0x00[0x90];
};
struct Object_14069B050
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14069B050_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14069B050_3
{
    char _unk0x00[32];
};
struct Object_14069B050_2
{
    char _unk0x00[0x4];
    unsigned char a04[15];
    Object_14069B050_3 a13[5];
    char _unk0xB3[0x1];
    unsigned short aB4[1];
};
struct Object_14069B050_4
{
    int n00;                            // 0x00
};
struct Object_14069B050_5
{
    char _unk0x00[0x1E0];
    void* p1E0;                         // 0x1E0
};
struct Object_14069B050_6
{
    long long _unk0x00[2];
};
struct Object_14069B050_7
{
    long long _unk0x00[34];
};
struct Object_14069B290
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0xAC];
    unsigned short anBE[1];                 // 0xBE
};
struct Object_14069B370
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14069B370_1
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x30];
    int n1D4;                               // 0x1D4
};
struct Object_14069B370_2
{
    void* _unk0x00[2];
};
struct Object_14069B6C0
{
    char _unk0x00[0x19C];
    float f19C;                         // 0x19C
    char _unk0x1A0[0x4];
    unsigned char n1A4;                 // 0x1A4
    char _unk0x1A5[0x1F];
    unsigned char n1C4;                 // 0x1C4
    char _unk0x1C5[0xB];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0x4];
    void* p1D8;                         // 0x1D8
};
struct Object_14069B6C0_1
{
    long long _unk0x00[2];
};
struct Object_14069B6C0_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[18];
};
struct Object_14069B6C0_4
{
    void* _unk0x00[2];
};
struct Object_14069B6C0_5
{
    void* _unk0x00[2];
};
struct Object_14069B6C0_7
{
    void* _unk0x00[3];
};
struct Object_14069BC70
{
    char _unk0x00[0x19C];
    float f19C;                         // 0x19C
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x10];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x13];
    void* p1C8;                         // 0x1C8
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x8];
    void* p1E0;                         // 0x1E0
};
struct Object_14069BC70_1
{
    long long _unk0x00[2];
};
struct Object_14069BC70_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_14069BC70_4
{
    long long _unk0x00[2];
};
struct Object_14069BC70_5
{
    void* _unk0x00[3];
};
struct Object_14069BFF0
{
    char _unk0x00[0x19C];
    float f19C;                         // 0x19C
    char _unk0x1A0[0x14];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x1B];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0xC];
    void* p1E0;                         // 0x1E0
};
struct Object_14069BFF0_1
{
    long long _unk0x00[2];
};
struct Object_14069BFF0_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[18];
};
struct Object_14069BFF0_4
{
    long long _unk0x00[2];
};
struct Object_14069BFF0_5
{
    void* _unk0x00[2];
};
struct Object_14069BFF0_6
{
    void* _unk0x00[2];
};
struct Object_14069BFF0_7
{
    long long _unk0x00[32];
};
struct Object_14069BFF0_8
{
    void* _unk0x00[3];
};
struct Object_14069C370
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14069C370_1
{
    void* _unk0x00[10];
};
struct Object_14069C370_10
{
    void* _unk0x00[2];
};
struct Object_14069C370_2
{
    char _unk0x00[0x10];
};
struct Object_14069C370_3
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
    char _unk0x170[0x2C];
    float f19C;                         // 0x19C
    char _unk0x1A0[0x14];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x1B];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0xC];
    void* p1E0;                         // 0x1E0
};
struct Object_14069C370_4
{
    long long _unk0x00[2];
};
struct Object_14069C370_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14069C370_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_14069C370_8
{
    long long _unk0x00[2];
};
struct Object_14069C370_9
{
    void* _unk0x00[2];
};
struct Object_14069C780
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_14069C780_1
{
    void* _unk0x00[2];
};
struct Object_14069DC60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_14069E0A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14069E0A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14069E330
{
    char _unk0x00[0x80];
    float f80;                              // 0x80
};
struct Object_14069E330_in9E380
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_14069E350
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14069E460
{
    void* _unk0x00[2];
};
struct Object_14069E4D0
{
    void* _unk0x00[3];
};
struct Object_14069E520
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};
struct Object_14069E540
{
    void* _unk0x00[2];
};
struct Object_14069E540_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14069E570_1
{
    char _unk0x00[0xA0];
};
#pragma pack(push, 1)
struct Object_14069E570
{
    char _unk0x00[0xB4];
    Object_14069E570_1 tB4;                 // 0xB4
};
#pragma pack(pop)
struct Object_14069E5A0
{
    char _unk0x00[0x94];
    float f94;                              // 0x94
};
struct Object_14069E5D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};
struct Object_14069E5D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14069E5D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14069E5D0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14069E8A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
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
    unsigned char n180;                     // 0x180
    char _unk0x181[0x3];
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    float f19C;                             // 0x19C
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    int n1C0;                               // 0x1C0
    unsigned char n1C4;                     // 0x1C4
    char _unk0x1C5[0x3];
    void* p1C8;                             // 0x1C8
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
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
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct sub_000000014069DCC0
{
    sub_000000014069DCC0(void*);   // 0x000000014069DCC0
    ~sub_000000014069DCC0();   // 0x000000014069DD60
    void* _unk0x00[1];
};

extern char g_0000000145C6E508[];   // 0x0000000145C6E508
extern int g_0000000149E89AE4;   // 0x0000000149E89AE4
extern void* g_0000000149973EA0;   // 0x0000000149973EA0
extern unsigned char g_0000000145C6DC39;   // 0x0000000145C6DC39
extern char g_0000000145C6DC3B[];   // 0x0000000145C6DC3B
extern char g_0000000145C6DB2D[];   // 0x0000000145C6DB2D


void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
int sub_0000000140488590(char (&)[260], const char*, ...);   // 0x0000000140488590
// iblis: differs the caller's types
void sub_00000001405117D0(UNIT*, void (*)(void*, void*, void*), void*, int, unsigned char);   // 0x00000001405117D0
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types


void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140699B60
float sub_0000000140699B60(Object_140699B60* pArg1)
{
    pArg1->p00 = g_0000000145C6E508;
    void* pLocal1 = pArg1->p1D8;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_000000014069E100(pLocal1, 3);
    else
        pLocal2 = nullptr;
    void* pLocal3 = pArg1->p1E0;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_000000014069E100(pLocal3, 3);
    else
        pLocal4 = nullptr;
    return sub_00000001415B5CC0(pArg1);
}

// 0x000000014069A200
void sub_000000014069A200(Object_14069A200* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n16C; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n58;
        void* pLocal3 = sub_000000014069DE00(sub_000000014069DD90(pLocal2, (void*)(long long)nLocal1));
        ((Interface_14069A200*)pLocal3)->vf10(0);
        void* pLocal4 = &pArg1->n58;
        void* pLocal5 = sub_000000014069DE00(sub_000000014069DD90(pLocal4, (void*)(long long)nLocal1));
        ((Interface_14069A200_1*)pLocal5)->vf9(0);
    }
    void* pLocal6 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal6);
    int nLocal8 = sub_00000001403F2ED0();
    if (g_0000000149E89AE4 == 2 || nLocal8 == 3 || nLocal8 == 2 || sub_00000001404032B0(9) || sub_00000001404032B0(27))
    {
        ((Interface_14069A200_2*)pArg1)->vf10(0);
        pArg1->n1D4 = 0;
        return;
    }
    if (RosterPetsHasPets(pLocal6) || (sub_000000014050C160((UNIT*)pLocal6) && g_0000000149E89AE4 != 1))
    {
        ((Interface_14069A200_2*)pArg1)->vf10(1);
        if (!sub_00000001404032B0(18))
        {
            sub_00000001404035B0(18, 0);
        }
    }
    else
    {
        ((Interface_14069A200_2*)pArg1)->vf10(0);
        if (sub_00000001404032B0(18))
        {
            sub_00000001404035E0(18, 0);
        }
    }
    pArg1->n1D0 = 0;
    pArg1->p1C8 = 0;
    unsigned char nLocal9 = (unsigned char)sub_000000014069B6C0((Object_14069B6C0*)pArg1);
    if (pArg1->n180)
    {
        pArg1->n1D0 = pArg1->n168;
    }
    nLocal9 = (unsigned char)(nLocal9 | sub_000000014069BC70((Object_14069BC70*)pArg1));
    int nLocal10 = 0;
    for (; nLocal10 < DataTablesGetNumPetTypes(nLocal7); ++nLocal10)
    {
        Object_14069A200_1* pLocal11 = (Object_14069A200_1*)((void*)sub_0000000140512730(nLocal7, nLocal10));
        if (pLocal11 && pLocal11->n12 && pArg1->n1D0 < pArg1->n16C)
        {
            if (pLocal11->n12 == 3)
            {
                nLocal9 = (unsigned char)(nLocal9 | sub_000000014069C370((Object_14069C370_3*)pArg1, nLocal10));
            }
            else
            {
                nLocal9 = (unsigned char)(nLocal9 | sub_000000014069BFF0((Object_14069BFF0*)pArg1, nLocal10, pLocal11->n12 == 2 ? true : false));
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    if (!nLocal9)
    {
        sub_00000001404035E0(18, 0);
    }
}

// 0x000000014069A870
void sub_000000014069A870(Widget* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_14069A870 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
        sub_000000014069B370((Object_14069B370_1*)pArg1, (Object_14069B370*)pArg2);
    pArg1->OnMessage(pArg2);
}

// 0x000000014069A920
void* sub_000000014069A920()
{
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "nextIconOffset", 4, 368, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "secondSetPosition", 4, 376, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "summonsUseSecondSet", TYPE_NONE(1), 384, nullptr, 1, -1, -1 },
        { "nextIconOffsetSecondSet", 4, 388, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "nameAlternationY", TYPE_NONE(0), 396, nullptr, 4, -1, -1 },
        { "nameAlternationSecondSetY", TYPE_NONE(0), 400, nullptr, 4, -1, -1 },
        { "tooltipOffset", 4, 404, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "baseTransparency", TYPE_NONE(2), 412, nullptr, 4, -1, -1 },
        { "mercenaryIconTooltipMouseoverDelay", TYPE_NONE(0), 416, nullptr, 4, -1, -1 },
        { "testPartyIcons", TYPE_NONE(1), 452, nullptr, 1, -1, -1 },
        { "allyPlayerFontColor", 4, 420, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "allyNPCFontColor", 4, 436, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014069DCC0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x000000014069AFD0
int sub_000000014069AFD0(void* pArg1, int nArg2, int* pArg3, void* pArg4, void* pArg5)
{
    *pArg3 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), nArg2, 0);
    if (*pArg3 == -1)
        return -1;
    return sub_000000014069B050((Object_14069B050_5*)pArg1, nArg2, *pArg3, (Object_14069B050_1*)pArg4, (Object_14069B050_4*)pArg5);
}

// 0x000000014069B050
int sub_000000014069B050(Object_14069B050_5* pArg1, int nArg2, int nArg3, Object_14069B050_1* pArg4, Object_14069B050_4* pArg5)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14069B050*)GetGlobalInitParams())->n9CF;
    Object_14069B050_2* pLocal2 = (Object_14069B050_2*)((void*)sub_0000000140512730(nLocal1, nArg2));
    if (!pLocal2)
    {
        return -1;
    }
    if (pArg4)
    {
        pArg4->n00 = pLocal2->a04[0] & ((int*)gdwBitMasks)[5] ? true : false;
    }
    int nLocal3 = sub_0000000140511470_GetPetClassId(nArg3);
    int nLocal4 = 0;
    int nLocal5 = 1;
    for (; nLocal5 < 5; ++nLocal5)
    {
        if (nLocal3 == pLocal2->aB4[nLocal5] && (char)((unsigned char*)(&pLocal2->a13[nLocal5]))[0])
        {
            nLocal4 = nLocal5;
            break;
        }
    }
    if (pArg5)
    {
        pArg5->n00 = nLocal4;
    }
    int nLocal6 = nArg2 * 5 + nLocal4;
    if (!sub_00000001415B6E30((Object_1415B6E30*)((Object_14069B050_6*)pArg1->p1E0 + nLocal6)))
    {
        Object_14069B050_7 tLocal7;
        sub_0000000140488590(*(char(*)[0x104])&tLocal7, (char const*)g_0000000149973EA0, &pLocal2->a13[nLocal4]);
        void* pLocal8 = operator new(16, (Object_14069B050_6*)pArg1->p1E0 + nLocal6);
        sub_00000001415B66B0((Object_1415B66B0*)pLocal8, &tLocal7);
    }
    return nLocal6;
}

// 0x000000014069B290
unsigned short sub_000000014069B290(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14069B290* pLocal2 = (Object_14069B290*)((void*)sub_0000000140512730(nLocal1, nArg2));
    if (!pLocal2)
        return 0;
    if (nArg3 > 0 && nArg3 < 5 && pLocal2->anBE[nArg3] && pLocal2->anBE[nArg3] != 0x1506)
        return pLocal2->anBE[nArg3];
    else
        return pLocal2->n10;
}

// 0x000000014069B370
void sub_000000014069B370(Object_14069B370_1* pArg1, Object_14069B370* pArg2)
{
    if (!sub_000000014036B040())
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBDF8DAFF2E44666FULL:
            if (sub_000000014069B610((Object_14069B610*)pArg1))
            {
                UNIT* pLocal1 = INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp"), 727)));
                if (pLocal1)
                {
                    unsigned char nLocal2 = 0;
                    short nLocal3 = 92;
                    int nLocal4 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0);
                    if (sub_000000014054FCF0(pLocal1))
                    {
                        sub_000000014054FDB0(pLocal1);
                        nLocal2 = 1;
                    }
                    else
                    {
                        UNIT* pLocal5 = (UNIT*)UnitGetFromId(nLocal4, 1);
                        if (pLocal5)
                        {
                            if (sub_0000000140A42910(pLocal1, pLocal5, 0, nullptr, nullptr, nullptr, 0))
                            {
                                if (sub_000000014054F2C0(pLocal5, pLocal1))
                                {
                                    unsigned char nLocal6 = 0;
                                    Object_14069B370_2 tLocal7;
                                    Object_14069B370_2* pLocal8 = &tLocal7;
                                    sub_000000014054F4C0(pLocal1, 0, sub_000000014069D990(pLocal8, g_0000000145C6DC39));
                                    nLocal2 = 1;
                                }
                            }
                            else
                                nLocal3 = 93;
                        }
                    }
                    sub_000000014158F900();
                    if (!nLocal2 && nLocal4 != -1)
                        UNITSND_PlayEventSound(nLocal4, 1, nLocal3);
                }
            }
            break;
        case 0x2D5172CAC7C938CULL:
            if (!sub_000000014069B610((Object_14069B610*)pArg1) || sub_0000000143701630() - pArg1->n1D4 < pArg1->n1A0)
            {
                pArg1->n1D4 = 0;
                break;
            }
            if (sub_00000001404032B0(29) && !sub_00000001404032B0(30) && ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0) != -1)
            {
                sub_00000001404035B0(30, 0);
                pArg1->n1D4 = 0;
            }
            sub_000000014158F900();
        }
    }
}

// 0x000000014069B6C0
bool sub_000000014069B6C0(Object_14069B6C0* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    unsigned short nLocal3 = (unsigned short)CUNIT_GetPlayerPartyId((UNIT*)pLocal2);
    int nLocal4 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 293);
    if (pArg1->n1C4)
    {
        void* aLocal9[8] = { (void*)"WWWWWWWWWWWWWWW", (void*)"0123456789ABCDE", (void*)"FGHIJKLMNOPQRST", (void*)"UVWXYZ", (void*)"abcdefghijklmno", (void*)"pqrstuvwxyz", (void*)"<>-=!@#$^&*()+[" };
        int nLocal5 = 0;
        for (; nLocal5 < 8; ++nLocal5)
        {
            void* pLocal6 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
            sub_00000001415B7810((Object_1415B7810*)pLocal6, (Object_14069B6C0_1*)pArg1->p1D8 + nLocal5);
            sub_000000014069E5A0((Object_14069E5A0*)pLocal6, pArg1->f19C);
            ((Interface_14069B6C0*)pLocal6)->vf10(1);
            ((Interface_14069B6C0*)pLocal6)->vf9(1);
            void* pLocal7 = sub_00000001406994F0(pLocal6, (void*)"Name");
            if (pLocal7)
            {
                Object_14069B6C0_2 tLocal8;
                tLocal8 = *(Object_14069B6C0_2*)sub_000000014069E520((Object_14069E520*)pLocal7);
                *(Object_14069B6C0_4*)(&tLocal8.n08) = *(Object_14069B6C0_4*)(&pArg1->n1A4);
                sub_000000014069E570((Object_14069E570*)pLocal7, (Object_14069E570_1*)(&tLocal8));
                Object_14069B6C0_5 tLocal10;
                sub_0000000140384160((Object_140384160*)(&tLocal10), aLocal9[nLocal5]);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal10);
            }
            void* pLocal11 = sub_00000001415B16D0((Object_1415B16D0*)pLocal6, (void*)"Counter");
            ((Interface_14069B6C0_1*)pLocal11)->vf10(0);
            void* pLocal12 = sub_000000014069D6E0(pLocal6, (void*)"Health");
            sub_0000000140894060((Object_140894060*)pLocal12, (nLocal5 + 1) * 100 / 8);
            ++pArg1->n1D0;
            nLocal1 = 1;
        }
    }
    else
    {
        if (nLocal3 != 0xFFFF && !g_0000000149E89AE4)
        {
            void* pLocal13 = 0;
            while ((pLocal13 = sub_000000014050AED0(pLocal13), pLocal13))
            {
                if (nLocal3 == ROSTER_GetEntryIndex((Object_14050B300*)pLocal13))
                {
                    int nLocal14 = ROSTER_GetRecordUnitId((Object_14050BD80*)pLocal13);
                    if (nLocal14 != nLocal4)
                    {
                        void* pLocal15 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
                        sub_00000001415B7810((Object_1415B7810*)pLocal15, &((Object_14069B6C0_1*)pArg1->p1D8)[(long long)sub_000000014050B160((Object_14050B160*)pLocal13)]);
                        sub_000000014069E5A0((Object_14069E5A0*)pLocal15, pArg1->f19C);
                        ((Interface_14069B6C0_2*)pLocal15)->vf10(1);
                        ((Interface_14069B6C0_2*)pLocal15)->vf9(1);
                        void* pLocal17 = sub_00000001406994F0(pLocal15, (void*)"Name");
                        if (pLocal17)
                        {
                            Object_14069B6C0_2 tLocal18;
                            tLocal18 = *(Object_14069B6C0_2*)sub_000000014069E520((Object_14069E520*)pLocal17);
                            *(Object_14069B6C0_4*)(&tLocal18.n08) = *(Object_14069B6C0_4*)(&pArg1->n1A4);
                            sub_000000014069E570((Object_14069E570*)pLocal17, (Object_14069E570_1*)(&tLocal18));
                            Object_14069B6C0_7 tLocal19;
                            sub_0000000140384160((Object_140384160*)(&tLocal19), sub_000000014050AF10((Object_14050AF10*)pLocal13));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal19);
                        }
                        void* pLocal20 = sub_00000001415B16D0((Object_1415B16D0*)pLocal15, (void*)"Counter");
                        ((Interface_14069B6C0_3*)pLocal20)->vf10(0);
                        void* pLocal21 = sub_000000014069D6E0(pLocal15, (void*)"Health");
                        int nLocal22 = sub_000000014050BDC0(nLocal14);
                        sub_0000000140894060((Object_140894060*)pLocal21, nLocal22);
                        ++pArg1->n1D0;
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    return *(bool*)&nLocal1;
}

// 0x000000014069BC70
bool sub_000000014069BC70(Object_14069BC70* pArg1)
{
    int nLocal2;
    int nLocal1 = sub_000000014069AFD0(pArg1, 7, &nLocal2, 0, 0);
    if (nLocal1 < 0)
    {
        pArg1->n1D4 = 0;
        return false;
    }
    void* pLocal3 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
    sub_00000001415B7810((Object_1415B7810*)pLocal3, (Object_14069BC70_1*)pArg1->p1E0 + nLocal1);
    pArg1->p1C8 = pLocal3;
    unsigned char nLocal4 = 0;
    if (sub_000000014069B610((Object_14069B610*)pArg1))
    {
        if (!pArg1->n1D4)
        {
            pArg1->n1D4 = sub_0000000143701630();
        }
        unsigned char nLocal5 = 1;
        void* pLocal6 = INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 468));
        if ((pLocal6 && (sub_000000014054FCF0((UNIT*)pLocal6) || sub_000000014054F1D0(pLocal6, 1))) || sub_0000000143701630() - pArg1->n1D4 >= pArg1->n1A0)
        {
            nLocal4 = 1;
        }
    }
    else
    {
        pArg1->n1D4 = 0;
    }
    sub_000000014069E5A0((Object_14069E5A0*)pLocal3, nLocal4 ? 1.0f : pArg1->f19C);
    void* pLocal7 = UnitGetFromId(nLocal2, 1);
    if (pLocal7)
    {
        ((Interface_14069BC70*)pLocal3)->vf10(1);
        ((Interface_14069BC70*)pLocal3)->vf9(1);
        void* pLocal8 = sub_00000001406994F0(pLocal3, (void*)"Name");
        Object_14069BC70_2 tLocal9;
        tLocal9 = *(Object_14069BC70_2*)sub_000000014069E520((Object_14069E520*)pLocal8);
        *(Object_14069BC70_4*)(&tLocal9.n08) = *(Object_14069BC70_4*)(&pArg1->n1B4);
        sub_000000014069E570((Object_14069E570*)pLocal8, (Object_14069E570_1*)(&tLocal9));
        Object_14069BC70_5 tLocal10;
        sub_0000000140384160((Object_140384160*)(&tLocal10), CUNIT_GetUnitName((UNIT*)pLocal7));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal10);
        void* pLocal11 = sub_00000001415B16D0((Object_1415B16D0*)pLocal3, (void*)"Counter");
        ((Interface_14069BC70_1*)pLocal11)->vf10(0);
        void* pLocal12 = sub_000000014069D6E0(pLocal3, (void*)"Health");
        int nLocal13 = sub_0000000140511370(nLocal2);
        sub_0000000140894060((Object_140894060*)pLocal12, nLocal13);
        ++pArg1->n1D0;
        return true;
    }
    return false;
}

// 0x000000014069BFF0
bool sub_000000014069BFF0(Object_14069BFF0* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = nArg3 ? RosterPetsCountOfType(UnitGetControl(UnitGetControlIndex()), nArg2, 0) : 1;
    if (!nLocal2)
    {
        return false;
    }
    unsigned char nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal6;
    int nLocal5 = sub_000000014069AFD0(pArg1, nArg2, &nLocal6, &nLocal3, &nLocal4);
    if (nLocal5 < 0)
    {
        return false;
    }
    void* pLocal7 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
    ((Interface_14069BFF0*)pLocal7)->vf10(1);
    ((Interface_14069BFF0*)pLocal7)->vf9(1);
    sub_00000001415B7810((Object_1415B7810*)pLocal7, (Object_14069BFF0_1*)pArg1->p1E0 + nLocal5);
    sub_000000014069E5A0((Object_14069E5A0*)pLocal7, pArg1->f19C);
    void* pLocal8 = sub_00000001406994F0(pLocal7, (void*)"Name");
    Object_14069BFF0_2 tLocal9;
    tLocal9 = *(Object_14069BFF0_2*)sub_000000014069E520((Object_14069E520*)pLocal8);
    *(Object_14069BFF0_4*)(&tLocal9.n08) = *(Object_14069BFF0_4*)(&pArg1->n1B4);
    sub_000000014069E570((Object_14069E570*)pLocal8, (Object_14069E570_1*)(&tLocal9));
    Object_14069BFF0_5 tLocal10;
    sub_0000000140384160((Object_140384160*)(&tLocal10), g_0000000145C6DC3B);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal10);
    unsigned short nLocal11 = sub_000000014069B290(pArg1, nArg2, nLocal4);
    if (nLocal11 && nLocal11 != 0x1506)
    {
        Object_14069BFF0_6 tLocal12;
        sub_0000000140384160((Object_140384160*)(&tLocal12), StrGetStringById(nLocal11));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal12);
    }
    void* pLocal13 = sub_00000001406994F0(pLocal7, (void*)"Counter");
    if (nArg3)
    {
        ((Interface_14069BFF0_1*)pLocal13)->vf10(1);
        Object_14069BFF0_7 tLocal14;
        ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal14, "%d", nLocal2);
        Object_14069BFF0_8 tLocal15;
        sub_0000000140384160((Object_140384160*)(&tLocal15), &tLocal14);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal15);
    }
    else
    {
        ((Interface_14069BFF0_1*)pLocal13)->vf10(0);
    }
    void* pLocal16 = sub_000000014069D6E0(pLocal7, (void*)"Health");
    sub_0000000140894060((Object_140894060*)pLocal16, nLocal2 == 1 && nLocal3 ? sub_0000000140511370(nLocal6) : 0);
    ++pArg1->n1D0;
    return true;
}

// 0x000000014069C370
unsigned char sub_000000014069C370(Object_14069C370_3* pArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal3 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14069C370*)GetGlobalInitParams())->n9CF;
    void* pLocal4 = ((void*)sub_0000000140512730(nLocal3, nArg2));
    if (!pLocal4)
    {
        return 0;
    }
    Object_14069C370_1 tLocal5;
    sub_000000014069D960(&tLocal5);
    Group_14069C370_6 tGroup6;
    tGroup6.pLocal6 = pArg1;
    tGroup6.nLocal7 = nArg2;
    tGroup6.pLocal8 = &tLocal5;
    sub_00000001405117D0((UNIT*)pLocal2, (void(*)(void*,void*,void*))sub_000000014069C780, &tGroup6.pLocal6, nArg2, 0);
    void* pLocal9 = &tLocal5;
    Object_14069C370_2* pLocal10 = (Object_14069C370_2*)sub_000000014069EAD0(pLocal9);
    void* pLocal11 = sub_000000014069EB40(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = pLocal10 + 1)
    {
        Object_14069C370_5* pLocal12 = (Object_14069C370_5*)pLocal10;
        if (pArg1->n1D0 >= pArg1->n16C)
        {
            break;
        }
        void* pLocal13 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
        ((Interface_14069C370*)pLocal13)->vf10(1);
        ((Interface_14069C370*)pLocal13)->vf9(1);
        sub_00000001415B7810((Object_1415B7810*)pLocal13, (Object_14069C370_4*)pArg1->p1E0 + pLocal12->n04);
        sub_000000014069E5A0((Object_14069E5A0*)pLocal13, pArg1->f19C);
        void* pLocal14 = sub_00000001406994F0(pLocal13, (void*)"Name");
        Object_14069C370_6 tLocal15;
        tLocal15 = *(Object_14069C370_6*)sub_000000014069E520((Object_14069E520*)pLocal14);
        *(Object_14069C370_8*)(&tLocal15.n08) = *(Object_14069C370_8*)(&pArg1->n1B4);
        sub_000000014069E570((Object_14069E570*)pLocal14, (Object_14069E570_1*)(&tLocal15));
        Object_14069C370_9 tLocal16;
        sub_0000000140384160((Object_140384160*)(&tLocal16), g_0000000145C6DB2D);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal16);
        unsigned short nLocal17 = sub_000000014069B290(pArg1, nArg2, pLocal12->n08);
        if (nLocal17 && nLocal17 != 0x1506)
        {
            Object_14069C370_10 tLocal18;
            sub_0000000140384160((Object_140384160*)(&tLocal18), StrGetStringById(nLocal17));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal18);
        }
        void* pLocal19 = sub_00000001406994F0(pLocal13, (void*)"Counter");
        ((Interface_14069C370_1*)pLocal19)->vf10(0);
        void* pLocal20 = sub_000000014069D6E0(pLocal13, (void*)"Health");
        sub_0000000140894060((Object_140894060*)pLocal20, pLocal12->n0C ? sub_0000000140511370(pLocal12->n00) : 0);
        ++pArg1->n1D0;
        nLocal1 = 1;
    }
    unsigned char nLocal21 = nLocal1;
    sub_000000014069DD20(&tLocal5);
    return (unsigned char)nLocal21;
}

// 0x000000014069C780
void sub_000000014069C780(void* pArg1, UNIT* pArg2, Object_14069C780* pArg3)
{
    Object_14069C780* pLocal1 = pArg3;
    if (!pArg2 || !pLocal1)
        return;
    int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 564);
    int nLocal3 = ROSTER_GetPetType(nLocal2);
    if (nLocal3 == pLocal1->n08)
    {
        int nLocal4 = nLocal2;
        unsigned char nLocal5 = 0;
        int nLocal6 = 0;
        void* pLocal7 = pLocal1->p00;
        int nLocal8 = sub_000000014069B050((Object_14069B050_5*)pLocal7, pLocal1->n08, nLocal4, (Object_14069B050_1*)(&nLocal5), (Object_14069B050_4*)(&nLocal6));
        if (nLocal8 >= 0)
        {
            void* pLocal9 = pLocal1->p10;
            Object_14069C780_1 tLocal10;
            void* pLocal11 = sub_000000014069DC60((Object_14069DC60*)(&tLocal10), nLocal4, nLocal8, nLocal6, nLocal5);
            sub_000000014069EB80(pLocal9, pLocal11);
        }
    }
}

// 0x000000014069D6A0
void* sub_000000014069D6A0(void* pArg1, int nArg2)
{
    return sub_000000014069D4E0(sub_00000001415B1770(pArg1, nArg2));
}

// 0x000000014069D9E0
void* sub_000000014069D9E0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C6E508;
    pArg1->n168 = 7;
    pArg1->n16C = 16;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->n184 = 0;
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    pArg1->n190 = 0;
    pArg1->n194 = 0;
    pArg1->n198 = 0;
    pArg1->f19C = 0.5f;
    pArg1->n1A0 = 0;
    pArg1->n1A4 = 255;
    pArg1->n1A8 = 255;
    pArg1->n1AC = 255;
    pArg1->n1B0 = 255;
    pArg1->n1B4 = 255;
    pArg1->n1B8 = 255;
    pArg1->n1BC = 255;
    pArg1->n1C0 = 255;
    pArg1->n1C4 = 0;
    pArg1->p1C8 = nullptr;
    pArg1->n1D0 = 0;
    pArg1->n1D4 = 0;
    pArg1->p1D8 = nullptr;
    pArg1->p1E0 = nullptr;
    return pArg1;
}

// 0x000000014069DC60
void* sub_000000014069DC60(Object_14069DC60* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    return pArg1;
}

// 0x000000014069E0A0
void* sub_000000014069E0A0(Object_14069E0A0* pArg1, Object_14069E0A0_1* pArg2)
{
    long long nLocal1;
    *(int*)((char*)&nLocal1 + 0) = pArg1->n00 + pArg2->n00;
    *(int*)((char*)&nLocal1 + 4) = pArg1->n04 + pArg2->n04;
    *(long long*)((char*)pArg1 + 0) = nLocal1;
    return pArg1;
}

// 0x000000014069E100
void* sub_000000014069E100(void* pArg1, int nArg2)
{
    if (nArg2 & 2)
    {
        ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(pArg1, 16, *(long long*)((char*)pArg1 - 8), (void(*)(void*))sub_00000001415B67F0);
        if (nArg2 & 1)
            sub_00000001437D57B0((char*)pArg1 - 8, (void*)(*(long long*)((char*)pArg1 - 8) * 16 + 8));
        return (char*)pArg1 - 8;
    }
    sub_00000001415B67F0(pArg1);
    if (nArg2 & 1)
        sub_00000001437D55F0(pArg1, (size_t)16);
    return pArg1;
}

// 0x000000014069E330
float sub_000000014069E330(Object_14069E330* pArg1)
{
    return pArg1->f80;
}

// 0x000000014069E350
void* sub_000000014069E350(Object_14069E350* pArg1)
{
    return sub_000000014069EDA0(&pArg1->n58);
}

// 0x000000014069E380
float sub_000000014069E380(Object_14069E330* pArg1)
{
    return sub_000000014069E330((Object_14069E330*)((Object_14069E330_in9E380*)pArg1)) * (((Object_14069E330_in9E380*)pArg1)->p30 ? sub_000000014069E380((Object_14069E330*)((Object_14069E330_in9E380*)((Object_14069E330_in9E380*)pArg1)->p30)) : 1.0f);
}

// 0x000000014069E3F0
void* sub_000000014069E3F0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001415B0EA0(pArg1, &pLocal1);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_000000014069E460(pArg1, (void**)(&pLocal3));
    sub_000000014040D670(pArg2, pLocal2, pLocal4);
    return pArg2;
}

// 0x000000014069E460
void* sub_000000014069E460(void* pArg1, void** pArg2)
{
    float fLocal1 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_14069E460 tLocal2;
    void* pLocal3 = sub_000000014069E4D0(pArg1, &tLocal2);
    *pArg2 = sub_000000014041CE20((Object_14041CE20_1*)pLocal3, fLocal1);
    return pArg2;
}

// 0x000000014069E4D0
void* sub_000000014069E4D0(void* pArg1, void* pArg2)
{
    Object_14069E4D0 tLocal2;
    void* pLocal1 = GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal2));
    sub_000000014041E630((Object_14041E630_1*)pLocal1, (Object_14041E630*)pArg2);
    return pArg2;
}

// 0x000000014069E520
void* sub_000000014069E520(Object_14069E520* pArg1)
{
    return &pArg1->nB4;
}

// 0x000000014069E540
int sub_000000014069E540(void* pArg1)
{
    Object_14069E540 tLocal1;
    return ((Object_14069E540_1*)GetRect(pArg1, &tLocal1))->n04;
}

// 0x000000014069E570
void sub_000000014069E570(Object_14069E570* pArg1, Object_14069E570_1* pArg2)
{
    pArg1->tB4 = *pArg2;
}

// 0x000000014069E5A0
void sub_000000014069E5A0(Object_14069E5A0* pArg1, float fArg2)
{
    pArg1->f94 = fArg2;
}

// 0x000000014069E5D0
void sub_000000014069E5D0(Object_14069E5D0* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (!pArg1->n00)
    {
        return;
    }
    if (sub_000000014033BD10((Object_14033BD10*)sub_00000001439DAAE0()) != pArg1->p08)
    {
        return;
    }
    void* pLocal1 = sub_0000000140699B40((void*)(nArg3 + 1));
    memcpy(pLocal1, pArg2, nArg3);
    ((Object_14069E5D0_2*)((char*)pLocal1 + nArg3))->n00 = 0;
    void* pLocal2 = sub_00000001439DAAC0();
    void* pLocal3 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal2);
    long long nLocal5;
    Object_14069E5D0_3* pLocal4 = (Object_14069E5D0_3*)sub_000000014033E0D0((Object_14033E0D0*)pLocal2, &nLocal5);
    sub_0000000140338050(&pLocal4->n00, 0);
    sub_00000001403380C0(&pLocal4->n01, pLocal1);
    sub_000000014033F6B0(pLocal3, (void*)(nLocal5 + 1), 3);
}

// 0x000000014069E8A0
void sub_000000014069E8A0(Object_14069E8A0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 3);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140699C00, 0x000000014069A5F0, 0x000000014069B610, 0x000000014069E1C0, 0x000000014069E280
