// Source/D2Common/Debug/DebugReader.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 64 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"
#include "D2Common/DebugPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Iter_140B14680;
struct List_140B14680;
struct Object_140336000;
struct Object_140B14530;
struct Object_140B145B0;
struct Object_140B14650;
struct Object_140B14680;
struct Object_140B14720;
struct Object_140B14830;
struct Object_140B14940;
struct Object_140B14A50;
struct Object_140B14B60;
struct Object_140B14C70;
struct Object_140B14DB0;
struct Object_140B14DB0_1;
struct Object_140B14F90;
struct Object_140B14F90_1;
struct Object_140B15000;
struct Object_140B15000_1;
struct Object_140B15000_2;
struct Object_140B150B0;
struct Object_140B15110;
struct Object_140B15170;
struct Object_140B151D0;
struct Object_140B15230;
struct Object_140B15290;
struct Object_140B15350;
struct Object_140B153F0;
struct Object_140B15450;
struct Object_140B154B0;
struct Object_140B15510;
struct Object_140B155D0;
struct Object_140B15670;
struct Object_140B156E0;
struct Object_140B156E0_1;
struct Object_140B159B0;
struct Object_140B159B0_1;
struct Object_140B159B0_2;
struct Object_140B159B0_3;
struct Object_140B159B0_4;
struct Object_140B15B30;
struct Object_140B15B30_1;
struct Object_140B15C00;
struct Object_140B15C00_1;
struct Object_140B15C00_2;
struct Object_140B15C00_3;
struct Object_140B15CD0;
struct Object_140B15CD0_1;
struct Object_140B15CD0_2;
struct Object_140B15DB0;
struct Object_140B15DB0_1;
struct Object_140B15DB0_2;
struct Object_140B15E90;
struct Object_140B15E90_1;
struct Object_140B15E90_2;
struct Object_140B15F70;
struct Object_140B15F70_1;
struct Object_140B15F70_2;
struct Object_140B16050;
struct Object_140B16050_1;
struct Object_140B16050_2;
struct Object_140B16130;
struct Object_140B16130_1;
struct Object_140B16130_2;
struct Object_140B16AD0;
struct Object_140B16BA0;
struct Object_140B16BA0_1;
struct Object_140B16D90;
struct Object_140B16D90_1;
struct Object_140B16E10;
struct Object_140B16E10_1;
struct Object_140B16F50;
struct Object_140B17170;
struct Object_140B17220;
struct Object_140B17220_1;
struct Object_140B17330;
struct Object_140B17330_1;
struct Object_140B17CB0;
struct Object_140B17CB0_1;
struct Object_140B17CB0_2;
struct Object_140B17CB0_3;
struct Object_140B17F00;
struct Object_140B17F90;
struct Object_140B17F90_1;
struct Object_140B17F90_2;
struct Object_140B17F90_3;
struct Object_140B18010;
struct Object_140B18180;
struct Object_140B18180_1;
struct Object_140B18250;
struct Object_140B18540;
struct Object_140B18A60;


struct Iter_140B14680
{
    void* p;
    Iter_140B14680(void*);
    int& operator*() const;   // 0x0000000140B174E0
};
struct List_140B14680
{
    void* p00[4];
    Iter_140B14680 GetName() const;   // 0x0000000140B18140
};
struct Object_140B14530
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_140B145B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};
struct Object_140B14650
{
    unsigned char n00;                      // 0x00
};
struct Object_140B14680
{
    List_140B14680 list;
    int n20;                            // 0x20
    char _unk0x24[0xC];
    unsigned int n30;                   // 0x30
};
struct Object_140B14720
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_140B14830
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_140B14940
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_140B14A50
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_140B14B60
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_140B14C70
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_140B14DB0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_140B14DB0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_140B14F90
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_140B14F90_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140B15000
{
    char _unk0x00[0xD];
    int n0D;                            // 0x0D
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1EA];
    unsigned int n1FC;                  // 0x1FC
};
#pragma pack(pop)
struct Object_140B15000_1
{
    void* p00;                          // 0x00
};
struct Object_140B15000_2
{
    void* _unk0x00[2];
};
struct Object_140B150B0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_140B15110
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15170
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B151D0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15230
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15290
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15350
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B153F0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15450
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B154B0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15510
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B155D0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140B15670
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_140B156E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
};
struct Object_140B156E0_1
{
    void* p00;                          // 0x00
};
struct Object_140B159B0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_140B159B0_1
{
    void* p00;                          // 0x00
};
struct Object_140B159B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B159B0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140B159B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140B15B30
{
    char _unk0x00[0x50];
};
struct Object_140B15B30_1
{
    char _unk0x00[0x10];
};
struct Object_140B15C00
{
    char _unk0x00[0x90];
};
struct Object_140B15C00_1
{
    char _unk0x00[0x18];
};
struct Object_140B15C00_2
{
    char _unk0x00[0x10];
};
struct Object_140B15C00_3
{
    char _unk0x00[0x18];
};
struct Object_140B15CD0
{
    char _unk0x00[0x90];
};
struct Object_140B15CD0_1
{
    char _unk0x00[0x18];
};
struct Object_140B15CD0_2
{
    char _unk0x00[0x4];
    bool b04;                               // 0x04
};
struct Object_140B15DB0
{
    char _unk0x00[0x90];
};
struct Object_140B15DB0_1
{
    char _unk0x00[0x18];
};
struct Object_140B15DB0_2
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct Object_140B15E90
{
    char _unk0x00[0x90];
};
struct Object_140B15E90_1
{
    char _unk0x00[0x18];
};
struct Object_140B15E90_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140B15F70
{
    char _unk0x00[0x90];
};
struct Object_140B15F70_1
{
    char _unk0x00[0x18];
};
struct Object_140B15F70_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140B16050
{
    char _unk0x00[0x90];
};
struct Object_140B16050_1
{
    char _unk0x00[0x18];
};
struct Object_140B16050_2
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
};
struct Object_140B16130
{
    char _unk0x00[0x90];
};
struct Object_140B16130_1
{
    char _unk0x00[0x18];
};
struct Object_140B16130_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B16AD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140B16BA0
{
    long long _unk0x00[2];
};
struct Object_140B16BA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B16D90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B16D90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B16E10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B16E10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B16F50
{
    void* p00;                          // 0x00
};
struct Object_140B17170
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B17220
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B17220_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B17330
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140B17330_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140B17CB0
{
    void* _unk0x00[2];
};
struct Object_140B17CB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    long long n18;                          // 0x18
};
struct Object_140B17CB0_2
{
    Object_140B17CB0_3* p00;                // 0x00
    Object_140B17CB0_3** p08;               // 0x08
};
struct Object_140B17CB0_3
{
    char _unk0x00[0x8];
    Object_140B17CB0_3** p08;               // 0x08
};
struct Object_140B17F00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140B17F90
{
    Object_140B17F90_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140B17F90_1
{
    void* p00;                          // 0x00
};
struct Object_140B17F90_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B17F90_3
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
};
struct Object_140B18010
{
    void* p00;                          // 0x00
};
struct Object_140B18180
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_140B18180_1* p10;                // 0x10
    void* p18;                              // 0x18
};
struct Object_140B18180_1
{
    char _unk0x00[0x8];
    Object_140B18180_1* p08;                // 0x08
};
struct Object_140B18250
{
    void* p00;                          // 0x00
};
struct Object_140B18540
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned long long n18;             // 0x18
};
struct Object_140B18A60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned long long n18;             // 0x18
};

extern char g_0000000145CF3881[];   // 0x0000000145CF3881
extern char g_0000000145CF3882[];   // 0x0000000145CF3882
extern char g_0000000145CF3883[];   // 0x0000000145CF3883
extern char g_0000000145CF3884[];   // 0x0000000145CF3884
extern char g_0000000145CF3885[];   // 0x0000000145CF3885
extern char g_0000000145CF3886[];   // 0x0000000145CF3886

namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
// iblis: differs the object is seen here through a placeholder type of this unit
}


static void* sub_0000000140B16210(int nArg1, void* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strncpy(char*, const char*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x0000000140B14530
void* sub_0000000140B14530(Object_140B14530* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = nullptr;
    sub_0000000140B162D0(&pArg1->p08, &nArg2);
    sub_0000000140B162D0(&pArg1->p08, &nArg3);
    return pArg1;
}

// 0x0000000140B145B0
void* sub_0000000140B145B0(Object_140B145B0* pArg1, void* pArg2)
{
    Object_140B145B0* pLocal1 = pArg1;
    void* pLocal2;
    sub_0000000140B16F50((Object_140B16F50*)(&pLocal2), pArg2);
    sub_0000000140B170D0(pLocal1, &pLocal2);
    void* pLocal3 = sub_0000000140B16E10((Object_140B16E10*)(&pArg1->n00));
    memset(pLocal3, 255, 491);
    pArg1->p28 = pLocal3;
    pArg1->n20 = 0;
    pArg1->n30 = 0;
    return pArg1;
}

// 0x0000000140B14650
void sub_0000000140B14650(Object_140B14650* pArg1)
{
    sub_0000000140B18180((Object_140B18180*)(&pArg1->n00));
    sub_0000000140B17200(&pArg1->n00);
}

// 0x0000000140B14680
bool sub_0000000140B14680(Object_140B14680* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = ((int(*)(int, void*))sub_0000000140B16210)(nArg2, pArg3);
    if ((unsigned int)(pArg1->n20 + nLocal1) > (unsigned int)((int(*)(int&))sub_0000000140B18B10)(*((Iter_140B14680(*)(Iter_140B14680, long long))sub_0000000140B16EC0)(pArg1->list.GetName(), pArg1->n30)))
    {
        return false;
    }
    return true;
}

// 0x0000000140B14720
void sub_0000000140B14720(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (!sub_0000000140B14680((Object_140B14680*)pArg1, 0, g_0000000145CF3881))
        sub_0000000140B15670((Object_140B15670*)pArg1);
    Object_140B14720 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110((Object_140B15110*)pArg1, 0);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal1.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B15110((Object_140B15110*)pArg1, nArg4);
}

// 0x0000000140B14830
void sub_0000000140B14830(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    if (!sub_0000000140B14680((Object_140B14680*)pArg1, 1, g_0000000145CF3882))
        sub_0000000140B15670((Object_140B15670*)pArg1);
    Object_140B14830 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110((Object_140B15110*)pArg1, 1);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal1.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B15170((Object_140B15170*)pArg1, (unsigned short)nArg4);
}

// 0x0000000140B14940
void sub_0000000140B14940(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!sub_0000000140B14680((Object_140B14680*)pArg1, 2, g_0000000145CF3883))
        sub_0000000140B15670((Object_140B15670*)pArg1);
    Object_140B14940 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110((Object_140B15110*)pArg1, 2);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal1.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg4);
}

// 0x0000000140B14A50
void sub_0000000140B14A50(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!sub_0000000140B14680((Object_140B14680*)pArg1, 5, g_0000000145CF3884))
        sub_0000000140B15670((Object_140B15670*)pArg1);
    Object_140B14A50 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 220 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110((Object_140B15110*)pArg1, 5);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal1.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B15230((Object_140B15230*)pArg1, pArg4);
}

// 0x0000000140B14B60
void sub_0000000140B14B60(Object_140B15110* pArg1, void* pArg2, int nArg3, float fArg4)
{
    if (!sub_0000000140B14680((Object_140B14680*)pArg1, 3, g_0000000145CF3885))
        sub_0000000140B15670((Object_140B15670*)pArg1);
    Object_140B14B60 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110(pArg1, 3);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal1.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B15290((Object_140B15290*)pArg1, fArg4);
}

// 0x0000000140B14C70
void sub_0000000140B14C70(Object_140B15110* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!sub_0000000140B14680((Object_140B14680*)pArg1, 4, pArg4))
        sub_0000000140B15670((Object_140B15670*)pArg1);
    void* pLocal1 = (void*)strlen((const char*)pArg4);
    if (!pLocal1 || pLocal1 >= (void*)0xFFFFFFFF)
        return;
    Object_140B14C70 tLocal2;
    sub_0000000140366B60(&tLocal2, pArg2);
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal2)), "hashKey.IsValid()");
    sub_0000000140B15110(pArg1, 4);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal2.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B152F0(pArg1, pArg4);
}

// 0x0000000140B14DB0
bool sub_0000000140B14DB0(Object_140B14DB0* pArg1, Object_140B14DB0_1* pArg2, void* pArg3, void* pArg4)
{
    if ((unsigned long long)pArg1->n20 + 4 > 491 && !sub_0000000140B156E0((Object_140B156E0*)pArg1))
    {
        return false;
    }
    char nLocal1;
    sub_0000000140B153F0((Object_140B153F0*)pArg1, &nLocal1);
    int nLocal2 = nLocal1;
    if (nLocal2 == -1)
    {
        if (!sub_0000000140B156E0((Object_140B156E0*)pArg1))
        {
            return false;
        }
        else
        {
            sub_0000000140B153F0((Object_140B153F0*)pArg1, &nLocal1);
            nLocal2 = nLocal1;
        }
    }
    sub_0000000140B154B0((Object_140B154B0*)pArg1, pArg3);
    sub_0000000140B154B0((Object_140B154B0*)pArg1, pArg4);
    switch (nLocal2)
    {
    case 0:
        sub_0000000140B153F0((Object_140B153F0*)pArg1, &pArg2->n04);
        break;
    case 1:
        sub_0000000140B15450((Object_140B15450*)pArg1, &pArg2->n06);
        break;
    case 2:
        sub_0000000140B154B0((Object_140B154B0*)pArg1, &pArg2->n08);
        break;
    case 5:
        sub_0000000140B15510((Object_140B15510*)pArg1, &pArg2->n10);
        break;
    case 3:
        sub_0000000140B15570(pArg1, &pArg2->n18);
        break;
    case 4:
        sub_0000000140B155D0((Object_140B155D0*)pArg1, &pArg2->n20);
        break;
    case -1:
    default:
        return false;
    }
    return true;
}

// 0x0000000140B14F90
void sub_0000000140B14F90(Object_140B14F90* pArg1, unsigned int nArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140B18A60((Object_140B18A60*)pLocal1, (unsigned long long)nArg2);
    pArg1->n30 = 0;
    void* pLocal2 = pArg1;
    Object_140B14F90_1 tLocal3;
    pArg1->p28 = sub_0000000140B17510(Named_1413C20E0::GetName(pLocal2, &tLocal3));
}

// 0x0000000140B15000
void sub_0000000140B15000(void* pArg1, Object_140B15000* pArg2)
{
    if (!pArg2->n1FC)
    {
        return;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg2->n1FC;
    void* pLocal2 = (void*)(long long)pArg2->n0D;
    void* pLocal3 = pArg1;
    void* pLocal5;
    void* pLocal4 = ((Object_140B15000_1*)Named_1413C20E0::GetName(pLocal3, &pLocal5))->p00;
    Object_140B15000_2 tLocal7;
    void* pLocal6 = sub_0000000140B17510(sub_0000000140B16EC0((void**)(&tLocal7), pLocal4, pLocal2));
    memcpy(pLocal6, &pArg2->n11, nLocal1);
}

// 0x0000000140B150B0
void sub_0000000140B150B0(Object_140B150B0* pArg1)
{
    pArg1->n30 = 0;
    pArg1->n20 = 0;
    void* pLocal1 = pArg1;
    void* pLocal2;
    pArg1->p28 = sub_0000000140B17510(Named_1413C20E0::GetName(pLocal1, &pLocal2));
}

// 0x0000000140B15110
void sub_0000000140B15110(Object_140B15110* pArg1, unsigned char nArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &nArg2, 1);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 1);
}

// 0x0000000140B15170
void sub_0000000140B15170(Object_140B15170* pArg1, unsigned short nArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &nArg2, 2);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 2);
}

// 0x0000000140B151D0
void sub_0000000140B151D0(Object_140B151D0* pArg1, int nArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &nArg2, 4);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 4);
}

// 0x0000000140B15230
void sub_0000000140B15230(Object_140B15230* pArg1, void* pArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &pArg2, 8);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 8);
}

// 0x0000000140B15290
void sub_0000000140B15290(Object_140B15290* pArg1, float fArg2)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &fArg2, 4);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 4);
}

// 0x0000000140B152F0
void sub_0000000140B152F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)strlen((const char*)pArg2);
    if (!pLocal1 || pLocal1 >= (void*)0xFFFFFFFF)
        return;
    sub_0000000140B15350((Object_140B15350*)pArg1, pArg2, (unsigned int)((int)pLocal1));
}

// 0x0000000140B15350
void sub_0000000140B15350(Object_140B15350* pArg1, void* pArg2, unsigned int nArg3)
{
    memcpy(&((char*)pArg1->p28)[pArg1->n20], &nArg3, 4);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 4);
    strncpy(&((char*)pArg1->p28)[pArg1->n20], (const char*)pArg2, (unsigned long long)nArg3);
    pArg1->n20 += nArg3;
}

// 0x0000000140B153F0
void sub_0000000140B153F0(Object_140B153F0* pArg1, void* pArg2)
{
    memcpy(pArg2, &((char*)pArg1->p28)[pArg1->n20], 1);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 1);
}

// 0x0000000140B15450
void sub_0000000140B15450(Object_140B15450* pArg1, void* pArg2)
{
    memcpy(pArg2, &((char*)pArg1->p28)[pArg1->n20], 2);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 2);
}

// 0x0000000140B154B0
void sub_0000000140B154B0(Object_140B154B0* pArg1, void* pArg2)
{
    memcpy(pArg2, &((char*)pArg1->p28)[pArg1->n20], 4);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 4);
}

// 0x0000000140B15510
void sub_0000000140B15510(Object_140B15510* pArg1, void* pArg2)
{
    memcpy(pArg2, &((char*)pArg1->p28)[pArg1->n20], 8);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 8);
}

// 0x0000000140B155D0
void sub_0000000140B155D0(Object_140B155D0* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    memcpy(&nLocal1, &((char*)pArg1->p28)[pArg1->n20], 4);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 4);
    sub_00000001403620E0((Object_140336000*)pArg2, (long long)(&((char*)pArg1->p28)[pArg1->n20]), (void*)(unsigned long long)nLocal1);
    pArg1->n20 += nLocal1;
}

// 0x0000000140B15670
void sub_0000000140B15670(Object_140B15670* pArg1)
{
    void* pLocal1 = sub_0000000140B16D90((Object_140B16D90*)(&pArg1->n00));
    memset(pLocal1, 255, 491);
    pArg1->p28 = pLocal1;
    pArg1->n20 = 0;
    pArg1->n30 = ((int(*)(void*))sub_0000000140B18B20)(&pArg1->n00) - 1;
}

// 0x0000000140B156E0
bool sub_0000000140B156E0(Object_140B156E0* pArg1)
{
    if ((pArg1->n30 + 1) >= (unsigned int)((int(*)(void*))sub_0000000140B18B20)(pArg1))
    {
        return false;
    }
    ++pArg1->n30;
    pArg1->n20 = 0;
    void* pLocal2 = (void*)(unsigned long long)pArg1->n30;
    void* pLocal3 = pArg1;
    void* pLocal5;
    void* pLocal4 = ((Object_140B156E0_1*)Named_1413C20E0::GetName(pLocal3, &pLocal5))->p00;
    void* pLocal6;
    pArg1->p28 = sub_0000000140B17510(sub_0000000140B16EC0(&pLocal6, pLocal4, pLocal2));
    return true;
}

// 0x0000000140B157D0
void sub_0000000140B157D0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140B14720(pLocal1, pArg2, nArg4, nArg3);
}

// 0x0000000140B15820
void sub_0000000140B15820(void* pArg1, void* pArg2, unsigned short nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140B14830(pLocal1, pArg2, nArg4, nArg3);
}

// 0x0000000140B15870
void sub_0000000140B15870(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140B14940(pLocal1, pArg2, nArg4, nArg3);
}

// 0x0000000140B158C0
void sub_0000000140B158C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140B14A50(pLocal1, pArg2, nArg4, pArg3);
}

// 0x0000000140B15910
void sub_0000000140B15910(void* pArg1, void* pArg2, float fArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140B14B60((Object_140B15110*)pLocal1, pArg2, nArg4, fArg3);
}

// 0x0000000140B159B0
void sub_0000000140B159B0(Object_140B159B0* pArg1, unsigned int nArg2, void* pArg3, Object_140B159B0_3* pArg4)
{
    if ((void*)(unsigned long long)nArg2 >= sub_0000000140B18B20(pArg1))
    {
        return;
    }
    if ((void*)(unsigned long long)nArg2 == (char*)sub_0000000140B18B20(pArg1) - 1)
    {
        if (!pArg1->n20)
        {
            return;
        }
        unsigned long long nLocal1 = (unsigned long long)pArg1->n20;
        void* pLocal2 = pArg1;
        void* pLocal6;
        void* pLocal5;
        void* pLocal4 = sub_0000000140B17510(sub_0000000140B16EC0(&pLocal6, ((Object_140B159B0_1*)Named_1413C20E0::GetName(pLocal2, &pLocal5))->p00, &((Object_140B159B0_2*)(unsigned long long)nArg2)->n00));
        memcpy(pArg3, pLocal4, nLocal1);
        pArg4->n00 = pArg1->n20;
        return;
    }
    void* pLocal7 = pArg1;
    void* pLocal10;
    void* pLocal9;
    memcpy(pArg3, sub_0000000140B17510(sub_0000000140B16EC0(&pLocal10, ((Object_140B159B0_1*)Named_1413C20E0::GetName(pLocal7, &pLocal9))->p00, &((Object_140B159B0_4*)(unsigned long long)nArg2)->n00)), 491);
    pArg4->n00 = 491;
}

// 0x0000000140B15B30
void sub_0000000140B15B30(void* pArg1, void* pArg2)
{
    Object_140B15B30 tLocal1;
    sub_0000000140B17170((Object_140B17170*)(&tLocal1));
    sub_0000000140B150B0((Object_140B150B0*)pArg2);
    int nLocal2;
    int nLocal3;
    while (sub_0000000140B14DB0((Object_140B14DB0*)pArg2, (Object_140B14DB0_1*)(&tLocal1), &nLocal2, &nLocal3))
    {
        void* pLocal4 = pArg1;
        Object_140B15B30_1 tLocal5;
        sub_0000000140B17220((Object_140B17220*)(sub_0000000140B17330((Object_140B17330*)pLocal4, sub_0000000140B14530((Object_140B14530*)(&tLocal5), nLocal2, nLocal3))), (Object_140B17220_1*)(&tLocal1));
    }
    sub_00000001405647E0(&tLocal1);
}

// 0x0000000140B15C00
bool sub_0000000140B15C00(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B15C00 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
    void* pLocal2 = pArg1;
    Object_140B15C00_1 tLocal3;
    Object_140B15C00_2 tLocal4;
    void* pLocal5 = sub_0000000140B18340(pLocal2, &tLocal3, sub_0000000140B14530((Object_140B14530*)(&tLocal4), sub_0000000140B174B0(&tLocal1), nArg3));
    void* pLocal6 = pArg1;
    Object_140B15C00_3 tLocal7;
    void* pLocal8 = sub_0000000140B182D0(pLocal6, &tLocal7);
    return sub_0000000140B172E0(pLocal5, pLocal8);
}

// 0x0000000140B15CD0
bool sub_0000000140B15CD0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B15CD0 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B15CD0_1 tLocal3;
    Object_140B15CD0_2* pLocal4 = (Object_140B15CD0_2*)sub_0000000140B17330((Object_140B17330*)pLocal2, sub_0000000140B14530((Object_140B14530*)(&tLocal3), sub_0000000140B174B0(&tLocal1), nArg3));
    return pLocal4->b04;
}

// 0x0000000140B15DB0
unsigned short sub_0000000140B15DB0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B15DB0 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B15DB0_1 tLocal3;
    Object_140B15DB0_2* pLocal4 = (Object_140B15DB0_2*)sub_0000000140B17330((Object_140B17330*)pLocal2, sub_0000000140B14530((Object_140B14530*)(&tLocal3), sub_0000000140B174B0(&tLocal1), nArg3));
    return pLocal4->n06;
}

// 0x0000000140B15E90
int sub_0000000140B15E90(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B15E90 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B15E90_1 tLocal3;
    Object_140B15E90_2* pLocal4 = (Object_140B15E90_2*)sub_0000000140B17330((Object_140B17330*)pLocal2, sub_0000000140B14530((Object_140B14530*)(&tLocal3), sub_0000000140B174B0(&tLocal1), nArg3));
    return pLocal4->n08;
}

// 0x0000000140B15F70
void* sub_0000000140B15F70(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B15F70 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 622 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B15F70_1 tLocal3;
    Object_140B15F70_2* pLocal4 = (Object_140B15F70_2*)sub_0000000140B17330((Object_140B17330*)pLocal2, sub_0000000140B14530((Object_140B14530*)(&tLocal3), sub_0000000140B174B0(&tLocal1), nArg3));
    return pLocal4->p10;
}

// 0x0000000140B16050
float sub_0000000140B16050(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B16050 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B16050_1 tLocal3;
    Object_140B16050_2* pLocal4 = (Object_140B16050_2*)sub_0000000140B17330((Object_140B17330*)pLocal2, sub_0000000140B14530((Object_140B14530*)(&tLocal3), sub_0000000140B174B0(&tLocal1), nArg3));
    return pLocal4->f18;
}

// 0x0000000140B16130
void* sub_0000000140B16130(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B16130 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B16130_1 tLocal3;
    Object_140B16130_2* pLocal4 = (Object_140B16130_2*)sub_0000000140B17330((Object_140B17330*)pLocal2, sub_0000000140B14530((Object_140B14530*)(&tLocal3), sub_0000000140B174B0(&tLocal1), nArg3));
    return sub_000000014033DC20(&pLocal4->n20);
}

// 0x0000000140B16210
static void* sub_0000000140B16210(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        return (void*)10;
    case 1:
        return (void*)11;
    case 2:
        return (void*)13;
    case 3:
        return (void*)13;
    case 4:
    {
        unsigned int nLocal1 = (unsigned int)strlen((const char*)pArg2);
        if (nLocal1 == -1)
        {
            nLocal1 = 0;
        }
        return (void*)((unsigned long long)nLocal1 + 13);
    }
    case 5:
        return (void*)17;
    case -1:
    default:
        return 0;
    }
}

// 0x0000000140B16AD0
void* sub_0000000140B16AD0(Object_140B16AD0* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n10), 0, 491);
    return pArg1;
}

// 0x0000000140B16BA0
void* sub_0000000140B16BA0(Object_140B16BA0_1* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    *(Object_140B16BA0*)pArg1 = *(Object_140B16BA0*)sub_0000000140B16E90(pArg3);
    sub_0000000140B17170((Object_140B17170*)(&pArg1->n10));
    return pArg1;
}

// 0x0000000140B16CC0
void* sub_0000000140B16CC0(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)512, pArg1);
    return sub_0000000140B16AD0((Object_140B16AD0*)pLocal1);
}

// 0x0000000140B16D90
void* sub_0000000140B16D90(Object_140B16D90* pArg1)
{
    Object_140B16D90_1* pLocal1 = (Object_140B16D90_1*)sub_0000000140B17BD0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)512, pLocal1);
    sub_0000000140B16AD0((Object_140B16AD0*)pLocal2);
    sub_0000000140B17F90((Object_140B17F90_3*)pArg1, (Object_140B17F90*)pLocal1, (Object_140B17F90_1*)(&pArg1->n08));
    return &pLocal1->n10;
}

// 0x0000000140B16E10
void* sub_0000000140B16E10(Object_140B16E10* pArg1)
{
    Object_140B16E10_1* pLocal1 = (Object_140B16E10_1*)sub_0000000140B17BD0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)512, pLocal1);
    sub_0000000140B16AD0((Object_140B16AD0*)pLocal2);
    sub_0000000140B17F90((Object_140B17F90_3*)pArg1, (Object_140B17F90*)pLocal1, (Object_140B17F90_1*)(pArg1->p10));
    return &pLocal1->n10;
}

// 0x0000000140B16EC0
void* sub_0000000140B16EC0(void** pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140B16D50(&pArg2, pArg3);
    *pArg1 = pArg2;
    return pArg1;
}

// 0x0000000140B16F50
void* sub_0000000140B16F50(Object_140B16F50* pArg1, void* pArg2)
{
    sub_0000000140B17010(pArg1);
    pArg1->p00 = 0;
    pArg1->p00 = pArg2;
    return pArg1;
}

// 0x0000000140B16FA0
void* sub_0000000140B16FA0(void** pArg1, void** pArg2)
{
    sub_0000000140B16FF0(pArg1, pArg2);
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140B17170
void* sub_0000000140B17170(Object_140B17170* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->f18 = 0.0f;
    InlineString16(&pArg1->n20);
    return pArg1;
}

// 0x0000000140B17220
void* sub_0000000140B17220(Object_140B17220* pArg1, Object_140B17220_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n06 = pArg2->n06;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->f18 = pArg2->f18;
    Erase(&pArg1->n20, &pArg2->n20);
    return pArg1;
}

// 0x0000000140B17330
void* sub_0000000140B17330(Object_140B17330* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B17EE0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140563390(&nLocal3, sub_00000001405650D0(pArg1, &nLocal2));
    sub_0000000140B17F50(pArg1);
    Object_140B17330_1** pLocal4 = (Object_140B17330_1**)sub_0000000140B17E50(pArg1, sub_0000000140B17AA0(&nLocal1, pArg2));
    Object_140B17330_1** pLocal5 = (Object_140B17330_1**)sub_0000000140B17D90(pArg1, pLocal4, pArg2);
    Object_140B17330_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140B17330_1*)sub_0000000140B180E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)96, pLocal6);
        void* pLocal8 = sub_0000000140B16EB0(pArg2);
        Object_140B17330_1* pLocal9 = *pLocal4;
        sub_0000000140B16B00(pLocal7, pLocal9, g_0000000145CF3886, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140B17C10(pArg1);
    }
    return &pLocal6->n18;
}

// 0x0000000140B17A30
bool sub_0000000140B17A30(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140B174C0(pArg2) == sub_0000000140B174C0(pArg3);
}

// 0x0000000140B17CB0
void sub_0000000140B17CB0(Object_140B17CB0_1* pArg1, Object_140B17CB0_2* pArg2)
{
    Object_140B17CB0 tLocal1;
    sub_0000000140B16FA0((void**)(&tLocal1), (void**)pArg1);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT((void*)pArg2 != (void*)(&pArg1->n08), "p != &m_end");
    pArg2->p00->p08 = pArg2->p08;
    *pArg2->p08 = pArg2->p00;
    Object_140B17CB0_2* pLocal2 = pArg2;
    sub_0000000140B18250((Object_140B18250*)((void**)(&tLocal1)), pLocal2);
    --pArg1->n18;
}

// 0x0000000140B17F00
void sub_0000000140B17F00(Object_140B17F00* pArg1)
{
    pArg1->p08 = &pArg1->p08;
    pArg1->p10 = &pArg1->p08;
    pArg1->p18 = nullptr;
}

// 0x0000000140B17F90
void sub_0000000140B17F90(Object_140B17F90_3* pArg1, Object_140B17F90* pArg2, Object_140B17F90_1* pArg3)
{
    pArg2->p00 = (Object_140B17F90_2*)pArg3->p00;
    pArg2->p08 = pArg3;
    pArg3->p00 = pArg2;
    pArg2->p00->p08 = pArg2;
    ++pArg1->n18;
}

// 0x0000000140B18010
void sub_0000000140B18010(Object_140B18010* pArg1, void* pArg2)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\DebugReader.h"
    D2_ASSERT_TEXT(pArg1->p00, "m_memoryPool");
    sub_0000000140B16C10(pArg1->p00);
}

// 0x0000000140B18180
void sub_0000000140B18180(Object_140B18180* pArg1)
{
    void* pLocal1;
    sub_0000000140B16FA0(&pLocal1, (void**)pArg1);
    Object_140B18180_1* pLocal2 = pArg1->p10;
    pArg1->p10 = (Object_140B18180_1*)(&pArg1->p08);
    pArg1->p08 = &pArg1->p08;
    pArg1->p18 = nullptr;
    while ((void*)pLocal2 != (void*)(&pArg1->p08))
    {
        Object_140B18180_1* pLocal3 = pLocal2->p08;
        Object_140B18180_1* pLocal4 = pLocal2;
        sub_0000000140B18250((Object_140B18250*)(&pLocal1), pLocal4);
        pLocal2 = pLocal3;
    }
}

// 0x0000000140B18250
void sub_0000000140B18250(Object_140B18250* pArg1, void* pArg2)
{
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\DebugReader.h"
    D2_ASSERT_TEXT(pArg1->p00, "m_memoryPool");
    void* pLocal1 = pArg1->p00;
    sub_0000000140B17B30(pLocal1, pArg2);
}

// 0x0000000140B18540
void sub_0000000140B18540(Object_140B18540* pArg1)
{
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg1->n18 > 0, "m_size > 0");
    sub_0000000140B17CB0((Object_140B17CB0_1*)pArg1, (Object_140B17CB0_2*)pArg1->p08);
}

// 0x0000000140B18A60
void sub_0000000140B18A60(Object_140B18A60* pArg1, unsigned long long nArg2)
{
    while (pArg1->n18 < nArg2)
    {
        void* pLocal1 = sub_0000000140B17BD0(pArg1);
        void* pLocal2 = sub_0000000140335550((void*)512, pLocal1);
        sub_0000000140B16AD0((Object_140B16AD0*)pLocal2);
        sub_0000000140B17F90((Object_140B17F90_3*)pArg1, (Object_140B17F90*)pLocal1, (Object_140B17F90_1*)(&pArg1->n08));
    }
    while (pArg1->n18 > nArg2)
    {
        sub_0000000140B18540((Object_140B18540*)pArg1);
    }
}

// 0x0000000140B18B10
int sub_0000000140B18B10(void* pArg1)
{
    return 491;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140B18140
