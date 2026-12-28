// Source/D2Client/Game/Wall2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Interface_140711F70;
struct Interface_140711F70_1;
struct Object_140711B50;
struct Object_140711B50_1;
struct Object_140711B50_2;
struct Object_140711B50_3;
struct Object_140711B50_4;
struct Object_140711B50_5;
struct Object_140711B50_6;
struct Object_140711B50_7;
struct Object_140711F70;
struct Object_140711F70_1;
struct Object_140712110;
struct Object_1407121A0;
struct Object_1407121A0_1;
struct Object_1407121A0_2;
struct Object_1407122C0;
struct Object_1407122C0_1;
struct Object_1407122C0_2;
struct Object_1407124D0;
struct Object_1407124D0_1;
struct Object_1407124D0_1_in133B0;
struct Object_1407124D0_2;
struct Object_1407124D0_2_in133B0;
struct Object_1407124D0_3;
struct Object_1407124D0_4;
struct Object_1407124D0_5;
struct Object_1407124D0_in133B0;
struct Object_140712930;
struct Object_140712930_1;
struct Object_140712930_2;
struct Object_140712930_3;
struct Object_140712930_4;
struct Object_140712930_5;
struct Object_140712930_6;
struct Object_140712930_7;
struct Object_140712930_8;
struct Object_140712930_9;
struct Object_140712C10;
struct Object_140712C10_1;
struct Object_140712C10_2;
struct Object_140712C10_3;
struct Object_140712C10_4;
struct Object_140712C10_5;
struct Object_140712C10_6;
struct Object_140712C10_7;
struct Object_140712C10_8;
struct Object_140712C10_9;
struct Object_140712EA0;
struct Object_140712EA0_1;
struct Object_140712EA0_2;
struct Object_140712EA0_3;
struct Object_140712EA0_4;
struct Object_140712EA0_5;
struct Object_140712EA0_6;
struct Object_140713090;
struct Object_140713090_1;
struct Object_140713090_2;
struct Object_140713090_3;
struct Object_140713090_4;
struct Object_140713220;
struct Object_140713220_1;
struct Object_140713220_2;
struct Object_140713220_3;
struct Object_140713220_4;
struct Object_1407133B0_1;
struct Object_1407133B0_2;
struct Object_1407133B0_3;
struct Object_1407133B0_4;
struct Object_1407133B0_in133B0;
struct Object_14090B490;
struct Object_14090B9F0;
struct Temp;
struct sub_0000000143EAE600_Object;


struct Interface_140711F70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140711F70_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Object_140711B50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x10];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    unsigned char n48;                  // 0x48
};
struct Object_140711B50_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
};
struct Object_140711B50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140711B50_3
{
    long long _unk0x00[2];
};
struct Object_140711B50_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
#pragma pack(push, 1)
struct Object_140711B50_5
{
    int n00;                            // 0x00
    char _unk0x04[0x17704];
    int n17708;                         // 0x17708
    void* p1770C;                       // 0x1770C
    char _unk0x17714[0x4];
    void* p17718;                       // 0x17718
    unsigned int n17720;                // 0x17720
    unsigned int n17724;                // 0x17724
    int n17728;                         // 0x17728
};
#pragma pack(pop)
struct Object_140711B50_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    Object_140711B50_7* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_140711B50_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
};
   // eight bytes passed as an object
struct Object_140711F70
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x34];
    unsigned char n48;                  // 0x48
};
struct Object_140711F70_1
{
    char _unk0x00[0x17718];
    void* p17718;                       // 0x17718
    unsigned int n17720;                // 0x17720
    int n17724;                         // 0x17724
    int n17728;                         // 0x17728
    int n1772C;                         // 0x1772C
};
struct Object_140712110
{
    char _unk0x00[0x1770C];
    int n1770C;                             // 0x1770C
    int n17710;                             // 0x17710
    char _unk0x17714[0x10];
    int n17724;                             // 0x17724
};
struct Object_1407121A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
    Object_1407121A0_1* p18;                // 0x18
};
struct Object_1407121A0
{
    char _unk0x00[0x8];
    Object_1407121A0_1 at08[1];             // 0x08
    char _unk0x28[0x176E0];
    unsigned int n17708;                    // 0x17708
};
struct Object_1407121A0_2
{
    char _unk0x00[0x20];
    Object_1407121A0_1* p20;                // 0x20
};
struct Object_1407122C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1407122C0_1* p10;                // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};
struct Object_1407122C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x20];
    int n28;                                // 0x28
};
struct Object_1407122C0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_1407124D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    char _unk0x3F[0x1];
    long long n40;                          // 0x40
};
struct Object_1407124D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_1407124D0_4* p18;                // 0x18
};
struct Object_1407124D0_1_in133B0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};
struct Object_1407124D0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    Object_1407124D0* p10;                  // 0x10
    Object_1407124D0_4* p18;                // 0x18
};
struct Object_1407124D0_2
{
    char _unk0x00[0x8];
    Object_1407124D0_4 at08[1];             // 0x08
    char _unk0x28[0x176E0];
    unsigned int n17708;                    // 0x17708
};
struct Object_1407124D0_2_in133B0
{
    char _unk0x00[0x1770C];
    int n1770C;                             // 0x1770C
    int n17710;                             // 0x17710
    char _unk0x17714[0x4];
    Object_1407124D0_1_in133B0* p17718;             // 0x17718
    char _unk0x17720[0x4];
    int n17724;                             // 0x17724
};
struct Object_1407124D0_3
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
};
struct Object_1407124D0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_1407124D0_in133B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    sub_0000000143EAE600_Object* p20;       // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
};
struct Object_140712930
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};
struct Object_140712930_1
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    void* p30;                          // 0x30
};
struct Object_140712930_2
{
    int n00;                            // 0x00
    char _unk0x04[0x17704];
    int n17708;                         // 0x17708
};
struct Object_140712930_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
};
struct Object_140712930_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140712930_6* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140712930_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_140712930_6
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140712930_7
{
    char _unk0x00[0x10];
    Object_140712930_8* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140712930_8
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140712930_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140712C10
{
    int n00;                            // 0x00
    char _unk0x04[0x17704];
    int n17708;                         // 0x17708
};
struct Object_140712C10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
};
struct Object_140712C10_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140712C10_6* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140712C10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_140712C10_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140712C10_5
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140712C10_6
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140712C10_7
{
    char _unk0x00[0x10];
    Object_140712C10_8* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140712C10_8
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140712C10_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140712EA0_1
{
    long long _unk0x00[4];
};
struct Object_140712EA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140712EA0_1 a08[3000];
    int n17708;                         // 0x17708
};
struct Object_140712EA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140712EA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_140712EA0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140712EA0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140712EA0_6
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140713090_1
{
    long long _unk0x00[4];
};
struct Object_140713090
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140713090_1 a08[3000];
    int n17708;                         // 0x17708
};
struct Object_140713090_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140713090_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140713090_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140713220_1
{
    long long _unk0x00[4];
};
struct Object_140713220
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140713220_1 a08[3000];
    int n17708;                         // 0x17708
};
struct Object_140713220_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140713220_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140713220_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1407133B0_1
{
    Object_1407133B0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
};
struct Object_1407133B0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1407133B0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1407133B0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1407133B0_in133B0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    Object_1407124D0_1_in133B0* p10;                // 0x10
    Object_1407124D0_1_in133B0* p18;                // 0x18
    Object_1407124D0_in133B0* p20;                  // 0x20
    Object_1407133B0_1* p28;                // 0x28
    sub_0000000143EAE600_Object* p30;       // 0x30
    int n38;                                // 0x38
    int _unk0x3C;
};
struct Temp
{
    void* p;                                // 0x00
};
struct sub_0000000143EAE600_Object
{
    int _unk0x00;
    unsigned short n04;                     // 0x04
};

extern int g_0000000149E8D658;   // 0x0000000149E8D658
extern int g_0000000149E8D65C;   // 0x0000000149E8D65C
extern int g_0000000149E8D660;   // 0x0000000149E8D660
extern char g_0000000149E8D668[];   // 0x0000000149E8D668
extern int g_0000000149E8D664;   // 0x0000000149E8D664
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001460164C0[];   // 0x00000001460164C0
// iblis: differs this file has another name for it
extern int g_adwInvertedBits[];   // 0x00000001460164C0


void sub_000000014090B490(Object_14090B490*, int (*)(void*, void*), void*);   // 0x000000014090B490

static void sub_0000000140711F70(Object_140711F70* pArg1);
static int sub_0000000140712110(Object_140712110* pArg1, int nArg2, int nArg3);
static void sub_00000001407121A0(Object_1407121A0* pArg1, Object_1407121A0_2* pArg2, UNIT* pArg3);
static int sub_00000001407122C0(void* pArg1, Object_1407122C0* pArg2);
static void sub_00000001407124D0(Object_1407124D0_2* pArg1, Object_1407124D0_1* pArg2, Object_1407124D0* pArg3, void* pArg4);
static void sub_0000000140712930(Object_140712930_2* pArg1, Object_140712930_1* pArg2, Object_140712930* pArg3, void* pArg4);
static void sub_0000000140712C10(Object_140712C10* pArg1, Object_140712C10_5* pArg2, Object_140712C10_4* pArg3, void* pArg4);
static void sub_0000000140712EA0(Object_140712EA0* pArg1, Object_140712EA0_5* pArg2, Object_140712EA0_4* pArg3, void* pArg4);
static void sub_0000000140713090(Object_140713090* pArg1, Object_140713090_3* pArg2, void* pArg3);
static void sub_0000000140713220(Object_140713220* pArg1, Object_140713220_3* pArg2, void* pArg3);
static int sub_00000001407133B0(void* pArg1, Object_1407133B0_1* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140711B50
void sub_0000000140711B50(Object_140711B50* pArg1, int nArg2)
{
    sub_0000000140711F70((Object_140711F70*)pArg1);
    Object_140711B50_5* pLocal1 = (Object_140711B50_5*)(&pArg1->n48);
    void* pLocal2 = pArg1;
    Object_140711B50_1 tLocal3;
    tLocal3.n18 = nArg2;
    if (sub_00000001416CC9D0())
    {
        Object_140711B50_2 tLocal4;
        tLocal4.n00 = pArg1->n24 - 48;
        tLocal4.n04 = pArg1->n28 - 48;
        tLocal4.n08 = pArg1->n24 + (pArg1->n0C - pArg1->n04) + 48;
        tLocal4.n0C = pArg1->n10 - pArg1->n08 + pArg1->n28;
        *(Object_140711B50_3*)(&tLocal3) = *(Object_140711B50_3*)(&tLocal4);
    }
    else
    {
        Object_140711B50_4 tLocal5;
        tLocal5.n00 = pArg1->n24;
        tLocal5.n04 = pArg1->n28;
        tLocal5.n08 = pArg1->n0C - pArg1->n04 + pArg1->n24;
        tLocal5.n0C = pArg1->n10 - pArg1->n08 + pArg1->n28;
        *(Object_140711B50_3*)(&tLocal3) = *(Object_140711B50_3*)(&tLocal5);
    }
    *(Object_140711B50_3*)g_0000000149E8D668 = *(Object_140711B50_3*)(&tLocal3);
    pLocal1->n17708 = 0;
    pLocal1->n00 = 0;
#line 753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
    D2_ASSERT_TEXT(pLocal1->p17718, "pWall->pSquares != nullptr");
    memset(pLocal1->p17718, 0, (unsigned long long)pLocal1->n17720 * 56);
    Object_140711B50_6 tLocal6;
    sub_00000001409D16A0(pArg1->n24, pArg1->n28, (int*)(&tLocal6), &tLocal6.n04);
    tLocal6.n00 -= 3;
    tLocal6.n04 -= pLocal1->n17728;
    pLocal1->p1770C = (void*)(*(long long*)((char*)&tLocal6 + 0));
    tLocal6.p10 = (Object_140711B50_7*)pLocal1->p17718;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < pLocal1->n17724; ++nLocal7)
    {
        unsigned int nLocal8 = 0;
        for (; nLocal8 < pLocal1->n17724; ++nLocal8)
        {
            tLocal6.p10->n08 = tLocal6.n00 + nLocal8;
            tLocal6.p10->n0C = tLocal6.n04 + nLocal7;
            tLocal6.p10 = (Object_140711B50_7*)(&tLocal6.p10->n38);
        }
    }
    tLocal6.p08 = UnitGetControl(UnitGetControlIndex());
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
    D2_ASSERT_TEXT(tLocal6.p08, "hUnit");
    tLocal3.p10 = UnitGetCenterRoom();
    g_0000000149E8D658 = (unsigned int)UnitGetGameX((UNIT*)tLocal6.p08) / 5;
    g_0000000149E8D65C = (unsigned int)UnitGetGameY((UNIT*)tLocal6.p08) / 5;
    tLocal6.n18 = UnitGetGameY((UNIT*)tLocal6.p08);
    tLocal6.n1C = UnitGetGameX((UNIT*)tLocal6.p08);
    void* pLocal9 = UnitGetRoom((UNIT*)tLocal6.p08);
    g_0000000149E8D660 = sub_000000014090D6E0((ROOM*)pLocal9, tLocal6.n1C, tLocal6.n18);
    if (tLocal3.p10)
    {
        sub_000000014090B490((Object_14090B490*)tLocal3.p10, (int(*)(void*,void*))sub_00000001407133B0, &pLocal2);
    }
}

// 0x0000000140711F70
static void sub_0000000140711F70(Object_140711F70* pArg1)
{
    Object_140711F70_1* pLocal1 = (Object_140711F70_1*)(&pArg1->n48);
    int nLocal2 = pArg1->n0C - pArg1->n04;
    int nLocal3 = pArg1->n10 - pArg1->n08;
    int nLocal4 = nLocal2 / 160 + 11;
    int nLocal5 = nLocal3 / 80 + 12;
    unsigned int nLocal6 = nLocal4 + nLocal5 - 1;
    nLocal6 *= nLocal6;
    if (!pLocal1->p17718 || nLocal6 != pLocal1->n17720)
    {
        if (pLocal1->p17718)
        {
            void* pLocal7 = sub_00000001436E8960();
            ((Interface_140711F70*)pLocal7)->vf4(Temp{ pLocal1->p17718 });
        }
        void* pLocal8 = sub_00000001436E8960();
        pLocal1->p17718 = ((Interface_140711F70_1*)pLocal8)->vf1((void*)((unsigned long long)nLocal6 * 56), 16);
        pLocal1->n17720 = nLocal6;
    }
    pLocal1->n17728 = nLocal4;
    pLocal1->n1772C = nLocal5;
    pLocal1->n17724 = nLocal4 + nLocal5 - 1;
}

// 0x0000000140712110
static int sub_0000000140712110(Object_140712110* pArg1, int nArg2, int nArg3)
{
    nArg2 -= pArg1->n1770C;
    nArg3 -= pArg1->n17710;
    if (nArg2 < 0)
        return 0;
    if (nArg3 < 0)
        return 0;
    if (nArg2 >= pArg1->n17724)
        return 0;
    if (nArg3 >= pArg1->n17724)
        return 0;
    return 1;
}

// 0x00000001407121A0
static void sub_00000001407121A0(Object_1407121A0* pArg1, Object_1407121A0_2* pArg2, UNIT* pArg3)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_1407121A0_1* pLocal3 = &pArg1->at08[(unsigned long long)nLocal2];
        pLocal3->n00 = 0;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = nullptr;
        pLocal3->n04 = UnitGetGameX(pArg3) << 3;
        pLocal3->n08 = UnitGetGameY(pArg3) << 3;
        if (!pArg2->p20)
        {
            pArg2->p20 = pLocal3;
            return;
        }
        Object_1407121A0_1* pLocal4 = pArg2->p20;
        while (pLocal4->p18)
        {
            pLocal4 = pLocal4->p18;
        }
        pLocal4->p18 = pLocal3;
    }
}

// 0x00000001407122C0
static int sub_00000001407122C0(void* pArg1, Object_1407122C0* pArg2)
{
    if (!pArg2->p10)
        return 0;
    if (pArg2->p10->n28 == g_0000000149E8D660)
        return 0;
    if (g_0000000149E8D664 != 0)
    {
        if (g_0000000149E8D658 < pArg2->p10->n00)
            return 1;
        if (g_0000000149E8D65C < pArg2->p10->n04)
            return 1;
        return 0;
    }
    else
    {
        Object_1407122C0_2 tLocal1;
        DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
        int nLocal2 = tLocal1.n00 + pArg2->n08 * 5;
        int nLocal3 = tLocal1.n04 + pArg2->n0C * 5;
        int nLocal4 = g_0000000149E8D658 * 5;
        int nLocal5 = g_0000000149E8D65C * 5;
        if (nLocal4 < nLocal2 && nLocal4 > nLocal2 - 60)
        {
            switch (pArg2->n28)
            {
            case 1:
            case 4:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                return 1;
            }
        }
        if (nLocal5 < nLocal3 && nLocal5 > nLocal3 - 60)
        {
            switch (pArg2->n28)
            {
            case 2:
            case 3:
            case 6:
            case 7:
            case 9:
            case 11:
            case 12:
                return 1;
            }
        }
        return 0;
    }
}

// 0x00000001407124D0
static void sub_00000001407124D0(Object_1407124D0_2* pArg1, Object_1407124D0_1* pArg2, Object_1407124D0* pArg3, void* pArg4)
{
    if (pArg3->n28 != 0 && pArg3->n28 != 13 && !(pArg3->n18 & 4))
        pArg2->n00 |= 4;
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        long long nLocal3 = (long long)(&((Object_1407124D0_3*)sub_0000000143701610())->n1F4);
        Object_1407124D0_4* pLocal4 = &pArg1->at08[(unsigned long long)nLocal2];
        pLocal4->n00 = 1;
        pLocal4->p10 = pArg3;
        pLocal4->p18 = nullptr;
        if (!(pArg3->n18 & 4))
        {
            if (sub_00000001407122C0(pArg4, (Object_1407122C0*)pArg3))
            {
                if (!(pArg3->n38 & 1))
                {
                    pArg3->n3D = 255;
                    pArg3->n3E = 128;
                    if (pArg3->n3C == pArg3->n3D)
                        pArg3->n40 = nLocal3;
                    else
                        pArg3->n40 = nLocal3 - (long long)((pArg3->n3D - pArg3->n3C) * 500 / (pArg3->n3D - pArg3->n3E));
                    pArg3->n38 |= 3;
                }
            }
            else if (pArg3->n38 & 1)
            {
                pArg3->n3D = 128;
                pArg3->n3E = 255;
                if (pArg3->n3C == pArg3->n3D)
                    pArg3->n40 = nLocal3;
                else
                    pArg3->n40 = nLocal3 - (long long)((pArg3->n3C - pArg3->n3D) * 500 / (pArg3->n3E - pArg3->n3D));
                pArg3->n38 |= 2;
                pArg3->n38 &= -2;
            }
        }
        Object_1407124D0_5 tLocal5;
        DUNGEON_GetRoomCoordinates(pArg4, &tLocal5);
        pLocal4->n04 = tLocal5.n00 + pArg3->n08 * 5 << 3;
        pLocal4->n08 = tLocal5.n04 + pArg3->n0C * 5 << 3;
        if (!pArg2->p18)
        {
            pArg2->p18 = pLocal4;
            return;
        }
        Object_1407124D0_4* pLocal6 = nullptr;
        int nLocal7 = (unsigned int)(pLocal4->p10->n18 & 0x1C000) >> 14;
        Object_1407124D0_4* pLocal8 = pArg2->p18;
        for (; pLocal8->p18; pLocal8 = pLocal8->p18)
        {
            int nLocal9;
            if (nLocal7 < (nLocal9 = (unsigned int)(pLocal8->p10->n18 & 0x1C000) >> 14))
            {
                pLocal4->p18 = pLocal8;
                if (pLocal6)
                    pLocal6->p18 = pLocal4;
                else
                    pArg2->p18 = pLocal4;
                break;
            }
            pLocal6 = pLocal8;
        }
        if (!pLocal8->p18)
            pLocal8->p18 = pLocal4;
    }
}

// 0x0000000140712930
static void sub_0000000140712930(Object_140712930_2* pArg1, Object_140712930_1* pArg2, Object_140712930* pArg3, void* pArg4)
{
    if (pArg3->n28 && pArg3->n28 != 13 && !(pArg3->n18 & 4))
    {
        pArg2->n00 |= 4;
    }
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140712930_4* pLocal3 = (Object_140712930_4*)(&((Object_140712930_3*)pArg1)[nLocal2].n08);
        pLocal3->n00 = 1;
        pLocal3->p10 = (Object_140712930_6*)pArg3;
        pLocal3->p18 = 0;
        Object_140712930_5 tLocal4;
        DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg4, &tLocal4);
        pLocal3->n04 = tLocal4.n00 + pArg3->n08 * 5 << 3;
        pLocal3->n08 = tLocal4.n04 + pArg3->n0C * 5 << 3;
        int nLocal5;
        if (true)
        {
            nLocal5 = (pArg1->n00 |= ((int*)gdwBitMasks)[0]);
        }
        else
        {
            nLocal5 = (pArg1->n00 &= ((int*)g_00000001460164C0)[0]);
        }
        if (!pArg2->p30)
        {
            pArg2->p30 = pLocal3;
            return;
        }
        Object_140712930_9* pLocal6 = 0;
        int nLocal7 = (unsigned int)(pLocal3->p10->n18 & 0x1C000) >> 14;
        Object_140712930_7* pLocal8 = (Object_140712930_7*)pArg2->p30;
        for (; pLocal8->p18; pLocal8 = (Object_140712930_7*)pLocal8->p18)
        {
            int nLocal9;
            if (nLocal7 < (nLocal9 = (unsigned int)(pLocal8->p10->n18 & 0x1C000) >> 14))
            {
                pLocal3->p18 = pLocal8;
                if (pLocal6)
                {
                    pLocal6->p18 = pLocal3;
                }
                else
                {
                    pArg2->p30 = pLocal3;
                }
                break;
            }
            pLocal6 = (Object_140712930_9*)pLocal8;
        }
        if (!pLocal8->p18)
        {
            pLocal8->p18 = pLocal3;
        }
    }
}

// 0x0000000140712C10
static void sub_0000000140712C10(Object_140712C10* pArg1, Object_140712C10_5* pArg2, Object_140712C10_4* pArg3, void* pArg4)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140712C10_2* pLocal3 = (Object_140712C10_2*)(&((Object_140712C10_1*)pArg1)[nLocal2].n08);
        pLocal3->n00 = 1;
        pLocal3->p10 = (Object_140712C10_6*)pArg3;
        pLocal3->p18 = 0;
        Object_140712C10_3 tLocal4;
        DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg4, &tLocal4);
        pLocal3->n04 = tLocal4.n00 + pArg3->n08 * 5 << 3;
        pLocal3->n08 = tLocal4.n04 + pArg3->n0C * 5 << 3;
        int nLocal5;
        if (true)
        {
            nLocal5 = (pArg1->n00 |= ((int*)gdwBitMasks)[1]);
        }
        else
        {
            nLocal5 = (pArg1->n00 &= ((int*)g_00000001460164C0)[1]);
        }
        if (!pArg2->p28)
        {
            pArg2->p28 = pLocal3;
            return;
        }
        Object_140712C10_9* pLocal6 = 0;
        int nLocal7 = (unsigned int)(pLocal3->p10->n18 & 0x1C000) >> 14;
        Object_140712C10_7* pLocal8 = (Object_140712C10_7*)pArg2->p28;
        for (; pLocal8->p18; pLocal8 = (Object_140712C10_7*)pLocal8->p18)
        {
            int nLocal9;
            if (nLocal7 < (nLocal9 = (unsigned int)(pLocal8->p10->n18 & 0x1C000) >> 14))
            {
                pLocal3->p18 = pLocal8;
                if (pLocal6)
                {
                    pLocal6->p18 = pLocal3;
                }
                else
                {
                    pArg2->p28 = pLocal3;
                }
                break;
            }
            pLocal6 = (Object_140712C10_9*)pLocal8;
        }
        if (!pLocal8->p18)
        {
            pLocal8->p18 = pLocal3;
        }
    }
}

// 0x0000000140712EA0
static void sub_0000000140712EA0(Object_140712EA0* pArg1, Object_140712EA0_5* pArg2, Object_140712EA0_4* pArg3, void* pArg4)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140712EA0_2* pLocal3 = (Object_140712EA0_2*)(&pArg1->a08[nLocal2]);
        pLocal3->n00 = 1;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = 0;
        Object_140712EA0_3 tLocal4;
        DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg4, &tLocal4);
        pLocal3->n04 = tLocal4.n00 + pArg3->n08 * 5 << 3;
        pLocal3->n08 = tLocal4.n04 + pArg3->n0C * 5 << 3;
        int nLocal5;
        if (true)
        {
            nLocal5 = (pArg1->n00 |= ((int*)gdwBitMasks)[3]);
        }
        else
        {
            nLocal5 = (pArg1->n00 &= ((int*)g_00000001460164C0)[3]);
        }
        if (!pArg2->p10)
        {
            pArg2->p10 = pLocal3;
            return;
        }
        Object_140712EA0_6* pLocal6 = (Object_140712EA0_6*)pArg2->p10;
        while (pLocal6->p18)
        {
            pLocal6 = (Object_140712EA0_6*)pLocal6->p18;
        }
        pLocal6->p18 = pLocal3;
    }
}

// 0x0000000140713090
static void sub_0000000140713090(Object_140713090* pArg1, Object_140713090_3* pArg2, void* pArg3)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140713090_2* pLocal3 = (Object_140713090_2*)(&pArg1->a08[nLocal2]);
        pLocal3->n00 = 0;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = 0;
        pLocal3->n04 = UnitGetGameX((UNIT*)pArg3) << 3;
        pLocal3->n08 = UnitGetGameY((UNIT*)pArg3) << 3;
        int nLocal4;
        if (true)
        {
            nLocal4 = (pArg1->n00 |= ((int*)gdwBitMasks)[3]);
        }
        else
        {
            nLocal4 = (pArg1->n00 &= ((int*)g_adwInvertedBits)[3]);
        }
        if (!pArg2->p10)
        {
            pArg2->p10 = pLocal3;
            return;
        }
        Object_140713090_4* pLocal5 = (Object_140713090_4*)pArg2->p10;
        while (pLocal5 && pLocal5->p18)
        {
            pLocal5 = (Object_140713090_4*)pLocal5->p18;
        }
        pLocal5->p18 = pLocal3;
    }
}

// 0x0000000140713220
static void sub_0000000140713220(Object_140713220* pArg1, Object_140713220_3* pArg2, void* pArg3)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140713220_2* pLocal3 = (Object_140713220_2*)(&pArg1->a08[nLocal2]);
        pLocal3->n00 = 2;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = 0;
        pLocal3->n04 = UnitGetGameX((UNIT*)pArg3) << 3;
        pLocal3->n08 = UnitGetGameY((UNIT*)pArg3) << 3;
        int nLocal4;
        if (true)
        {
            nLocal4 = (pArg1->n00 |= ((int*)gdwBitMasks)[3]);
        }
        else
        {
            nLocal4 = (pArg1->n00 &= ((int*)g_adwInvertedBits)[3]);
        }
        if (!pArg2->p10)
        {
            pArg2->p10 = pLocal3;
            return;
        }
        Object_140713220_4* pLocal5 = (Object_140713220_4*)pArg2->p10;
        while (pLocal5->p18)
        {
            pLocal5 = (Object_140713220_4*)pLocal5->p18;
        }
        pLocal5->p18 = pLocal3;
    }
}

// 0x00000001407133B0
static int sub_00000001407133B0(void* pArg1, Object_1407133B0_1* pArg2)
{
    Object_1407133B0_in133B0 tLocal1;
    tLocal1.p28 = pArg2;
    Object_1407124D0_2_in133B0* pLocal2 = (Object_1407124D0_2_in133B0*)(&tLocal1.p28->p00->n48);
    Object_1407133B0_3* pLocal3 = (Object_1407133B0_3*)(&tLocal1.p28->n08);
    Object_1407133B0_4 tLocal4;
    sub_000000014090B530(pArg1, &tLocal4);
    if (tLocal4.n00 > pLocal3->n08 || tLocal4.n04 > pLocal3->n0C + 400 || tLocal4.n08 < pLocal3->n00 - 200 || tLocal4.n0C < pLocal3->n04)
        return 1;
    tLocal1.p20 = (Object_1407124D0_in133B0*)DUNGEON_GetWallTilesFromRoom(pArg1, &tLocal1);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < tLocal1.n00; ++nLocal5)
    {
        Object_1407124D0_in133B0* pLocal6 = &tLocal1.p20[(unsigned long long)nLocal5];
        tLocal1.p30 = pLocal6->p20;
        tLocal1.n04 = sub_0000000143EAE600(pLocal6->p20);
        int nLocal7;
        int nLocal8;
        sub_00000001409D16A0(pLocal6->n00, pLocal6->n04, &nLocal7, &nLocal8);
        --nLocal8;
        tLocal1.n38 = 250;
        if (pLocal6->n00 > pLocal3->n08 + 250 || pLocal6->n00 + 160 < pLocal3->n00 - 250 || pLocal6->n04 - tLocal1.p30->n04 + tLocal1.n04 > pLocal3->n0C || pLocal6->n04 - tLocal1.p30->n04 - tLocal1.n04 < pLocal3->n04 || !sub_0000000140712110((Object_140712110*)pLocal2, nLocal7, nLocal8))
            continue;
        nLocal7 -= pLocal2->n1770C;
        nLocal8 -= pLocal2->n17710;
        tLocal1.p10 = &(&pLocal2->p17718[(unsigned long long)(unsigned int)(nLocal8 * pLocal2->n17724)])[nLocal7];
        tLocal1.p10->n00 = 0;
        if (!(pLocal6->n18 & 0x1C000))
            sub_0000000140712EA0((Object_140712EA0*)pLocal2, (Object_140712EA0_5*)(tLocal1.p10), (Object_140712EA0_4*)pLocal6, pArg1);
        else
        {
            switch (pLocal6->n28)
            {
            case 16:
            case 17:
            case 18:
            case 19:
                sub_0000000140712930((Object_140712930_2*)pLocal2, (Object_140712930_1*)(tLocal1.p10), (Object_140712930*)pLocal6, pArg1);
                break;
            case 15:
                sub_0000000140712C10((Object_140712C10*)pLocal2, (Object_140712C10_5*)(tLocal1.p10), (Object_140712C10_4*)pLocal6, pArg1);
                break;
            default:
                sub_00000001407124D0((Object_1407124D0_2*)pLocal2, (Object_1407124D0_1*)(tLocal1.p10), (Object_1407124D0*)pLocal6, pArg1);
            }
        }
    }
    tLocal1.p20 = (Object_1407124D0_in133B0*)sub_000000014090B940(pArg1, &tLocal1);
    nLocal5 = 0;
    for (; nLocal5 < tLocal1.n00; ++nLocal5)
    {
        Object_1407124D0_in133B0* pLocal9 = &tLocal1.p20[(unsigned long long)nLocal5];
        tLocal1.n08 = sub_0000000143EAE600(pLocal9->p20);
        int nLocal10;
        int nLocal11;
        sub_00000001409D16A0(pLocal9->n00, pLocal9->n04, &nLocal10, &nLocal11);
        --nLocal11;
        if (pLocal9->n00 > pLocal3->n08 || pLocal9->n00 + 160 < pLocal3->n00 || pLocal9->n04 + tLocal1.n08 > pLocal3->n0C || pLocal9->n04 - tLocal1.n08 < pLocal3->n04 || !sub_0000000140712110((Object_140712110*)pLocal2, nLocal10, nLocal11))
            continue;
        nLocal10 -= pLocal2->n1770C;
        nLocal11 -= pLocal2->n17710;
        Object_1407124D0_1_in133B0* pLocal12 = &(&pLocal2->p17718[(unsigned long long)(unsigned int)(nLocal11 * pLocal2->n17724)])[nLocal10];
        sub_0000000140712EA0((Object_140712EA0*)pLocal2, (Object_140712EA0_5*)pLocal12, (Object_140712EA0_4*)pLocal9, pArg1);
    }
    if (tLocal1.p28->n20 == 0)
    {
        UNIT* pLocal13 = (UNIT*)sub_000000014090D7F0(pArg1);
        while (pLocal13)
        {
            int nLocal14 = UNITS_GetClientCoordX((UNIT const*)pLocal13);
            int nLocal15 = UNITS_GetClientCoordY((UNIT const*)pLocal13);
            sub_00000001409D16A0(nLocal14, nLocal15, &nLocal14, &nLocal15);
            if (sub_0000000140712110((Object_140712110*)pLocal2, nLocal14, nLocal15))
            {
                nLocal14 -= pLocal2->n1770C;
                nLocal15 -= pLocal2->n17710;
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
                D2_ASSERT_TEXT(nLocal14 >= 0 && nLocal14 < pLocal2->n17724, "lTileX >= 0 && lTileX < int32(pWall->dwSquareSide)");
#line 689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
                D2_ASSERT_TEXT(nLocal15 >= 0 && nLocal15 < pLocal2->n17724, "lTileY >= 0 && lTileY < int32(pWall->dwSquareSide)");
                tLocal1.p18 = &(&pLocal2->p17718[(unsigned long long)(unsigned int)(nLocal15 * pLocal2->n17724)])[nLocal14];
                if (CUNIT_IsUnitDead(pLocal13))
                    sub_0000000140713090((Object_140713090*)pLocal2, (Object_140713090_3*)(tLocal1.p18), pLocal13);
                else if (sub_00000001409F4520(pLocal13))
                    sub_0000000140713090((Object_140713090*)pLocal2, (Object_140713090_3*)(tLocal1.p18), pLocal13);
                else
                {
                    sub_00000001407121A0((Object_1407121A0*)pLocal2, (Object_1407121A0_2*)tLocal1.p18, pLocal13);
                    if (UnitTestFlagEx(pLocal13, 128))
                        sub_0000000140713220((Object_140713220*)pLocal2, (Object_140713220_3*)(tLocal1.p18), pLocal13);
                }
            }
            pLocal13 = sub_00000001409F4150(pLocal13);
        }
    }
    return 1;
}

