// Source/D2Client/Engine/Gfx.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 134 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "stdarg.h"
#include "D2Client/EnginePrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Allocator_1436E8960;
struct Buffer;
struct Class_14049A420;
struct D2AssertSite;
struct D2DynamicPathStrc;
struct D2HashedFileEntryStrc;
struct D2HashedFileStrc;
struct D2InventoryStrc;
struct D2ItemTypesTxt;
struct D2SkillStrc_in3C370;
struct Element_1403B01F0;
struct Element_140547C80;
struct Group_14053BCA0_10;
struct IAllocator_415AEB00;
struct Interface_14053DBB0;
struct Interface_14053E7C0;
struct Interface_14053EBF0;
struct Interface_14053EBF0_1;
struct Interface_14053EBF0_2;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_140468C10;
struct Object_140468D10;
struct Object_14052F3B0;
struct Object_14053A070;
struct Object_14053A100;
struct Object_14053A170;
struct Object_14053A170_1;
struct Object_14053A230;
struct Object_14053A230_1;
struct Object_14053A580;
struct Object_14053A580_1;
struct Object_14053A580_2;
struct Object_14053AE40;
struct Object_14053B0F0;
struct Object_14053B0F0_1;
struct Object_14053B0F0_2;
struct Object_14053BAC0;
struct Object_14053BB40;
struct Object_14053BBD0;
struct Object_14053BC30;
struct Object_14053BCA0;
struct Object_14053BCA0_1;
struct Object_14053BCA0_2;
struct Object_14053BCA0_3;
struct Object_14053BCA0_4;
struct Object_14053C230;
struct Object_14053C230_1;
struct Object_14053C370_in3C370;
struct Object_14053C400_in3C400;
struct Object_14053C910;
struct Object_14053C910_1;
struct Object_14053C9A0;
struct Object_14053C9A0_1;
struct Object_14053CB60;
struct Object_14053CB60_1;
struct Object_14053CB60_2;
struct Object_14053CE30;
struct Object_14053CE30_1;
struct Object_14053D130;
struct Object_14053D130_1;
struct Object_14053D130_2;
struct Object_14053D130_3;
struct Object_14053D6B0;
struct Object_14053D6B0_1;
struct Object_14053D8E0;
struct Object_14053D8E0_1;
struct Object_14053D8E0_2;
struct Object_14053D9E0_1;
struct Object_14053D9E0_2;
struct Object_14053DBB0;
struct Object_14053DD30;
struct Object_14053DD30_1;
struct Object_14053DD30_2;
struct Object_14053DEB0;
struct Object_14053DEB0_1;
struct Object_14053DEB0_2;
struct Object_14053DEB0_3;
struct Object_14053E1F0;
struct Object_14053E1F0_1;
struct Object_14053E520;
struct Object_14053E520_1;
struct Object_14053E730;
struct Object_14053E730_1;
struct Object_14053E7C0;
struct Object_14053E7C0_1;
struct Object_14053E7C0_2;
struct Object_14053E7C0_3;
struct Object_14053E7C0_4;
struct Object_14053E7C0_5;
struct Object_14053E7C0_6;
struct Object_14053E7C0_7;
struct Object_14053E7C0_8;
struct Object_14053E7C0_9;
struct Object_14053EBF0;
struct Object_14053EBF0_10;
struct Object_14053EBF0_11;
struct Object_14053EBF0_12;
struct Object_14053EBF0_1;
struct Object_14053EBF0_2;
struct Object_14053EBF0_3;
struct Object_14053EBF0_4;
struct Object_14053EBF0_5;
struct Object_14053EBF0_6;
struct Object_14053EBF0_7;
struct Object_14053EBF0_8;
struct Object_14053EBF0_9;
struct Object_14053F2D0;
struct Object_14053F2D0_1;
struct Object_14053F390;
struct Object_14053F390_1;
struct Object_14053F390_2;
struct Object_14053F390_3;
struct Object_14053F5E0;
struct Object_14053F5E0_1;
struct Object_14053F5E0_1_in3C400;
struct Object_14053F5E0_2;
struct Object_14053F7C0;
struct Object_14053F7C0_1;
struct Object_14053F7C0_2;
struct Object_14053FCB0;
struct Object_14053FCB0_1;
struct Object_14053FD70;
struct Object_14053FD70_1;
struct Object_14053FEB0;
struct Object_14053FEB0_1;
struct Object_14053FEB0_2;
struct Object_14053FEB0_3;
struct Object_14053FEB0_4;
struct Object_14053FEB0_5;
struct Object_140540260;
struct Object_140540550;
struct Object_140540550_1;
struct Object_140540800;
struct Object_140540800_1;
struct Object_140540800_2;
struct Object_140540800_3;
struct Object_1405414F0;
struct Object_140541640;
struct Object_140541640_1;
struct Object_140541640_2;
struct Object_140541700;
struct Object_140541700_1;
struct Object_140541700_2;
struct Object_140541C30;
struct Object_140541C30_1;
struct Object_140541C30_2;
struct Object_140541DF0;
struct Object_140541DF0_1;
struct Object_140541DF0_2;
struct Object_140541F50;
struct Object_140541F50_1;
struct Object_140542390;
struct Object_1405425B0;
struct Object_1405425B0_1;
struct Object_1405425B0_2;
struct Object_140542880;
struct Object_140542880_1;
struct Object_140542FD0;
struct Object_140542FD0_1;
struct Object_140542FD0_2;
struct Object_1405430C0;
struct Object_1405430C0_1;
struct Object_1405430C0_2;
struct Object_1405430C0_3;
struct Object_1405430C0_4;
struct Object_1405430C0_5;
struct Object_140543590;
struct Object_140543590_1;
struct Object_140543590_2;
struct Object_140543590_4;
struct Object_140543590_5;
struct Object_140543590_6;
struct Object_140546E20;
struct Object_140547470;
struct Object_1405474D0;
struct Object_1405475B0;
struct Object_140547610;
struct Object_140547730;
struct Object_140547730_1;
struct Object_140547AA0;
struct Object_140547E70;
struct Object_140547F20;
struct Object_1405482F0;
struct Object_140548380;
struct Object_140548410;
struct Object_140548660;
struct Object_1405487D0;
struct Object_140548860;
struct Object_140548A60;
struct Object_140548A60_1;
struct Object_140548D50;
struct Object_140548D50_1;
struct Object_140548D50_2;
struct Object_140548E50;
struct Object_140548FD0;
struct Object_1405492A0;
struct Object_1405492A0_2;
struct Object_1405492A0_in40260;
struct Object_1405494E0;
struct Object_140549680;
struct Object_140549680_2;
struct Object_140549BF0;
struct Object_140549C30;
struct Object_140549E70;
struct Object_14054A4C0;
struct Object_14054A4C0_1;
struct Object_14054A4C0_2;
struct Object_14054A4C0_3;
struct Object_14054A4C0_4;
struct Object_14054A4C0_5;
struct Object_14054A750;
struct Object_14054A7E0;
struct Object_14054A7E0_1;
struct Object_14054AB40;
struct Object_14054AB40_1;
struct Object_14054AB40_2;
struct Object_14054AD00;
struct Object_14054ADC0;
struct Object_14054AF80;
struct Object_14054B060;
struct Object_14054B060_1;
struct Object_14054BCC0;
struct Object_14054BCC0_1;
struct Object_14054BCC0_2;
struct Object_14054BD70;
struct Object_14054BD70_1;
struct Object_14054BD70_2;
struct Object_1405F3460_1;
struct Object_1405F3B40;
struct Object_1405F3BB0;
struct Object_1405F3C90;
struct Object_1405F3D90;
struct Object_1405F3F90;
struct Object_1405F4080;
struct Object_1405F45D0;
struct Object_1405F45D0_2;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_141321170_1404270D0;
struct Object_14379ECC0;
struct Object_143EACD00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Registry_1409A3300;
struct Streamer;
struct Temp;
struct TempA;
struct Vector_1403B01F0;


typedef void (*Fn_140542FD0)(void*, void*);
struct Buffer
{
    void* _unk0x00[3];
};
struct Class_14049A420
{
    void* operator->();   // 0x000000014049A420
    void* _unk0x00[1];
};
struct D2HashedFileEntryStrc
{
    D2HashedFileEntryStrc* pNext;           // 0x00
    char _unk0x08[0x8];
    unsigned int dwName0;                   // 0x10
    unsigned int dwName1;                   // 0x14
    void* p18;                              // 0x18
};
struct D2HashedFileStrc
{
    char _unk0x00[0x18];
    D2HashedFileEntryStrc* apEntries[512];  // 0x18
};
struct D2ItemTypesTxt
{
    char _unk0x00[0xD4];
    unsigned char nD4;                      // 0xD4
    char _unk0xD5[0x4];
    unsigned char nD9;                      // 0xD9
};
struct D2SkillStrc_in3C370
{
    char _unk0x00[0xB0];
    D2SkillStrc_in3C370* pB0;                   // 0xB0
};
struct Element_140547C80
{
    Element_140547C80() = default;
    Element_140547C80(int);
    char _unk0x00[0xA0];
};
struct Group_14053BCA0_10
{
    void* pLocal10;
    void* pLocal11;
};
struct IAllocator_415AEB00
{
    Object_1405F3460_1* pVtbl;              // 0x00
};
struct Interface_14053DBB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_14053E7C0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_14053EBF0
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_14053EBF0_1
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_14053EBF0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Object_14053A070
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14053A100
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14053A170
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14053A170_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_14053A230
{
    char _unk0x00[0xD8];
    unsigned char aD8[48];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};
struct Object_14053A230_1
{
    void* _unk0x00[12];
};
struct Object_14053A580
{
    char _unk0x00[0x108];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
};
struct Object_14053A580_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_14053A580_2
{
    void* _unk0x00[12];
};
struct Object_14053AE40
{
    void* _unk0x00[10];
    void* p50;                          // 0x50
    void* _unk0x58[1];
};
struct Object_14053B0F0
{
    char _unk0x00[0x108];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};
struct Object_14053B0F0_1
{
    void* _unk0x00[12];
};
struct Object_14053B0F0_2
{
    char _unk0x00[0x1B5];
    unsigned char n1B5;                 // 0x1B5
    char _unk0x1B6[0x10];
    unsigned char n1C6;                 // 0x1C6
};
struct Object_14053BAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_14053BB40
{
    void* _unk0x00[3];
};
struct Object_14053BBD0
{
    char _unk0x00[0x448];
    void* p448;                             // 0x448
};
struct Object_14053BC30
{
    char _unk0x00[0x448];
    void* p448;                         // 0x448
};
struct Object_14053BCA0
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x7];
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x1];
    unsigned char nD5;                  // 0xD5
    unsigned char nD6;                  // 0xD6
    unsigned char nD7;                  // 0xD7
};
struct Object_14053BCA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xBF];
};
struct Object_14053BCA0_2
{
    long long _unk0x00[23];
};
struct Object_14053BCA0_3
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
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    char _unk0x48[0x60];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
};
struct Object_14053BCA0_4
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};
struct Object_14053C230
{
    char _unk0x00[0x440];
    Object_14053C230_1* p440;               // 0x440
};
struct Object_14053C230_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0xA0];
    Object_14053C230_1* pB0;                // 0xB0
};
struct Object_14053C370_in3C370
{
    char _unk0x00[0x440];
    D2SkillStrc_in3C370* p440;                  // 0x440
};
struct Object_14053C400_in3C400
{
    char _unk0x00[0x440];
    Object_14053F5E0_1_in3C400* p440;               // 0x440
};
struct Object_14053C910
{
    char _unk0x00[0x440];
    Object_14053C910_1* p440;               // 0x440
};
struct Object_14053C910_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xA8];
    Object_14053C910_1* pB0;                // 0xB0
};
struct Object_14053C9A0
{
    char _unk0x00[0x440];
    Object_14053C9A0_1* p440;               // 0x440
};
struct Object_14053C9A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xA4];
    Object_14053C9A0_1* pB0;                // 0xB0
};
struct Object_14053CB60
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[9];
    void* p70;                          // 0x70
    void* _unk0x78[1];
};
struct Object_14053CB60_1
{
    int n00;                            // 0x00
};
struct Object_14053CB60_2
{
    int n00;                            // 0x00
};
struct Object_14053CE30
{
    int n00;                            // 0x00
};
struct Object_14053CE30_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14053D130
{
    int n00;                            // 0x00
};
struct Object_14053D130_1
{
    float f00;                          // 0x00
};
struct Object_14053D130_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14053D130_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14053D6B0
{
    char _unk0x00[0xF0];
    unsigned char anF0[1];                  // 0xF0
};
struct Object_14053D6B0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x32];
};
struct Object_14053D8E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14053D8E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14053D8E0_2* p08;                // 0x08
};
struct Object_14053D8E0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14053D9E0_1
{
    char _unk0x00[0x28];
    unsigned char a28[1];
};
struct Object_14053D9E0_2
{
    long long _unk0x00[34];
};
   // eight bytes passed as an object
struct Object_14053DBB0
{
    void* _unk0x00[515];
};
struct Object_14053DD30
{
    int n00;                            // 0x00
};
struct Object_14053DD30_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_14053DD30_2
{
    int n00;                            // 0x00
};
struct Object_14053DEB0
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};
struct Object_14053DEB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    char _unk0x40[0x70];
    void* pB0;                          // 0xB0
};
struct Object_14053DEB0_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[8];
};
struct Object_14053DEB0_3
{
    void* _unk0x00[2];
};
struct Object_14053E1F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14053E1F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_14053E520
{
    char n00;                           // 0x00
};
struct Object_14053E520_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14053E730
{
    char _unk0x00[0x110];
};
struct Object_14053E730_1
{
    char _unk0x00;
};
struct Object_14053E7C0
{
    long long _unk0x00[34];
};
struct Object_14053E7C0_1
{
    long long _unk0x00[32];
};
struct Object_14053E7C0_2
{
    void* _unk0x00[2];
};
struct Object_14053E7C0_3
{
};
struct Object_14053E7C0_4
{
    void* _unk0x00[2];
};
struct Object_14053E7C0_5
{
    void* _unk0x00[38];
};
struct Object_14053E7C0_6
{
    void* _unk0x00[3];
};
struct Object_14053E7C0_7
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_14053E7C0_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14053E7C0_9
{
    char _unk0x00[0x18];
    long long a18[1];
};
struct Object_14053EBF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    long long a18[1];
};
struct Object_14053EBF0_1
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14053EBF0_11
{
    char _unk0x00[0x20];
};
struct Object_14053EBF0_12
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14053EBF0_2
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_3
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_4
{
    void* _unk0x00[38];
};
struct Object_14053EBF0_5
{
    void* _unk0x00[2];
};
struct Object_14053EBF0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned char a0C[12];
    unsigned char n18;                  // 0x18
};
struct Object_14053EBF0_7
{
    long long _unk0x00[32];
};
struct Object_14053EBF0_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14053EBF0_9
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_14053F2D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x70];
    Object_14053F2D0* pB0;                  // 0xB0
};
struct Object_14053F2D0_1
{
    char _unk0x00[0x440];
    Object_14053F2D0* p440;                 // 0x440
};
struct Object_14053F390
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
};
struct Object_14053F390_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x70];
    Object_14053F390_1* pB0;                // 0xB0
};
struct Object_14053F390_2
{
    char _unk0x00[0x440];
    Object_14053F390_1* p440;               // 0x440
};
struct Object_14053F390_3
{
    UNIT* p00;                              // 0x00
    Object_14053F390_1* p08;                // 0x08
};
struct Object_14053F5E0
{
    char _unk0x00[0x440];
    Object_14053F5E0_1* p440;               // 0x440
};
struct Object_14053F5E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
    Object_140468C10* p40;                  // 0x40
    char _unk0x48[0x68];
    Object_14053F5E0_1* pB0;                // 0xB0
};
struct Object_14053F5E0_1_in3C400
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    unsigned int n28;                       // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x70];
    Object_14053F5E0_1_in3C400* pB0;                // 0xB0
};
struct Object_14053F5E0_2
{
    void* p00;                              // 0x00
    Object_14053F5E0_1* p08;                // 0x08
};
struct Object_14053F7C0
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};
struct Object_14053F7C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    char _unk0x40[0x70];
    void* pB0;                          // 0xB0
};
struct Object_14053F7C0_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[8];
};
struct Object_14053FCB0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14053FCB0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14053FD70
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14053FD70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_14053FEB0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14053FEB0_1
{
    void* _unk0x00[2];
};
struct Object_14053FEB0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_14053FEB0_3* p08;            // 0x08
};
struct Object_14053FEB0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14053FEB0_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14053FEB0_5
{
    char _unk0x00[0x8];
    Object_14053FEB0_4* p08;            // 0x08
};
struct Object_140540260
{
    long long _unk0x00[32];
};
struct Object_140540550
{
    char _unk0x00[0xFE];
    char aFE[1];
};
struct Object_140540550_1
{
    long long _unk0x00[32];
};
struct Object_140540800
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_140540800_1
{
    char _unk0x00[0xF1];
    unsigned char aF1[1];
};
struct Object_140540800_2
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};
struct Object_140540800_3
{
    void* _unk0x00[12];
};
struct Object_1405414F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140541640
{
    char _unk0x00[0x40];
    Object_140468C10* p40;                  // 0x40
    char _unk0x48[0x68];
    Object_140541640* pB0;                  // 0xB0
};
struct Object_140541640_1
{
    char _unk0x00[0x440];
    Object_140541640* p440;                 // 0x440
};
struct Object_140541640_2
{
    void* p00;                              // 0x00
    Object_140541640* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140541700
{
    long long _unk0x00[32];
};
struct Object_140541700_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_140541700_2
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[7];
    void* p50;                          // 0x50
    void* _unk0x58[2];
    int _unk0x68;
    int n6C;                            // 0x6C
};
struct Object_140541C30
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};
struct Object_140541C30_1
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};
struct Object_140541C30_2
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};
struct Object_140541DF0
{
    void* _unk0x00[2];
};
struct Object_140541DF0_1
{
    void* _unk0x00[2];
};
struct Object_140541DF0_2
{
    char _unk0x00[0xF0];
    unsigned char aF0[1];
};
struct Object_140541F50
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4C];
    int an50[1];                            // 0x50
    char _unk0x54[0x4C];
};
struct Object_140541F50_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140542390
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_1405425B0
{
    char _unk0x00[0xD8];
    unsigned char aD8[48];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};
struct Object_1405425B0_1
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
struct Object_1405425B0_2
{
    void* _unk0x00[12];
};
struct Object_140542880
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_140542880_1
{
    void* _unk0x00[12];
};
struct Object_140542FD0
{
    Object_140542FD0* p00;                  // 0x00
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_140542FD0_1
{
    char _unk0x00[0x18];
    Object_140542FD0* ap18[1];              // 0x18
};
struct Object_140542FD0_2
{
    char _unk0x00[0x20];
    Fn_140542FD0 p20;                       // 0x20
};
struct Object_1405430C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405430C0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_1405430C0_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1405430C0_3
{
    char _unk0x00[0x4];
    unsigned char a04[12];
    int n10;                            // 0x10
};
struct Object_1405430C0_4
{
    int n00;                            // 0x00
};
struct Object_1405430C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140543590
{
    void* _unk0x00[34];
};
struct Object_140543590_1
{
    short n00;                          // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
};
struct Object_140543590_2
{
    long long _unk0x00[32];
};
struct Object_140543590_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140543590_5
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_140543590_6
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_140546E20
{
    char _unk0x00[0x10];
};
struct Object_140547470
{
    int n00;                            // 0x00
};
struct Object_1405474D0
{
    int n00;                            // 0x00
};
struct Object_1405475B0
{
    int n00;                            // 0x00
};
struct Object_140547610
{
    void* _unk0x00[20];
};
struct Object_140547730
{
    unsigned int n00;                   // 0x00
};
struct Object_140547730_1
{
    unsigned int n00;                   // 0x00
};
struct Object_140547AA0
{
    char _unk0x00[0x10];
};
struct Object_140547E70
{
    void* p00;                          // 0x00
};
struct Object_140547F20
{
    char _unk0x00[0x10];
};
struct Object_1405482F0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140548380
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140548410
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140548660
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1405487D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140548860
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140548A60
{
    Object_140548A60_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_140548A60_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_140548D50
{
    unsigned short a00[20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x417];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    int n450;                           // 0x450
    int n454;                           // 0x454
};
struct Object_140548D50_1
{
    char _unk0x00[0x2];
};
struct Object_140548D50_2
{
    unsigned short a00[20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x417];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    int n450;                           // 0x450
    int n454;                           // 0x454
};
struct Object_140548E50
{
    char _unk0x00[0xA0];
};
struct Object_140548FD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1405492A0
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};
struct Object_1405492A0_2
{
    int n00;                            // 0x00
};
struct Object_1405492A0_in40260
{
    int n00;                            // 0x00
};
struct Object_1405494E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140549680
{
    int n00;                            // 0x00
};
struct Object_140549680_2
{
    int n00;                            // 0x00
};
struct Object_140549BF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_140549C30
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140549E70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14054A4C0
{
    void* _unk0x00[2];
};
struct Object_14054A4C0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14054A4C0_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14054A4C0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14054A4C0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14054A4C0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14054A750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14054A7E0
{
    unsigned char n00;                      // 0x00
};
struct Object_14054A7E0_1
{
    char _unk0x00[0x4];
};
struct Object_14054AB40
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14054AB40_1
{
    void* _unk0x00[23];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9;
    short _unk0xBA;
    int _unk0xBC;
};
struct Object_14054AB40_2
{
    char _unk0x00[0x70];
};
struct Object_14054AD00
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};
struct Object_14054ADC0
{
    unsigned char n00;                  // 0x00
};
struct Object_14054AF80
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14054B060
{
    Object_14054B060_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
};
struct Object_14054B060_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14054BCC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14054BCC0_1
{
    char _unk0x00[0x10];
};
struct Object_14054BCC0_2
{
    Object_14054BCC0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_14054BD70
{
    char _unk0x00[0x10];
};
struct Object_14054BD70_1
{
    Object_14054BD70_2* p00;                // 0x00
    Object_14054BD70_2* p08;                // 0x08
    void* _unk0x10[1];
};
struct Object_14054BD70_2
{
    char _unk0x00[0x10];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Temp
{
    void* p;                                // 0x00
};
   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};

extern char g_0000000149DC74F0[];   // 0x0000000149DC74F0
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149965F80;   // 0x0000000149965F80
extern char g_0000000145C2B8D0[];   // 0x0000000145C2B8D0
extern int g_0000000149DC75B0;   // 0x0000000149DC75B0
extern int g_0000000149DC75C0;   // 0x0000000149DC75C0
extern char g_0000000149DC7448[];   // 0x0000000149DC7448
extern char g_0000000149DC7450[];   // 0x0000000149DC7450
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_0000000149DC744C;   // 0x0000000149DC744C
extern int g_0000000149965FA8[];   // 0x0000000149965FA8
extern int g_0000000149965FE4;   // 0x0000000149965FE4
extern char g_0000000149DC7AD0[];   // 0x0000000149DC7AD0
extern unsigned int g_0000000149DC75B8;   // 0x0000000149DC75B8
extern char g_0000000149DC8AF0[];   // 0x0000000149DC8AF0
extern void* g_0000000149DC8AF8;   // 0x0000000149DC8AF8
extern int g_0000000149DC8B00;   // 0x0000000149DC8B00
extern char g_0000000149DC7440[];   // 0x0000000149DC7440
extern char g_0000000149DC73A0[];   // 0x0000000149DC73A0
extern char g_0000000149DC7590[];   // 0x0000000149DC7590
extern char g_0000000145C2B650[];   // 0x0000000145C2B650
extern char g_0000000145C2B880[];   // 0x0000000145C2B880
extern char g_0000000145C2B8A8[];   // 0x0000000145C2B8A8
extern Object_140541F50 g_0000000149DC75D0[];   // 0x0000000149DC75D0
extern unsigned int g_0000000149965F84;   // 0x0000000149965F84
extern int g_0000000149965F88[];   // 0x0000000149965F88
extern char g_0000000149DC75C4[];   // 0x0000000149DC75C4
extern int g_0000000149DC75C8;   // 0x0000000149DC75C8
extern char g_00000001499661C0[];   // 0x00000001499661C0
extern unsigned int g_00000001499661CC;   // 0x00000001499661CC
extern char g_00000001499661D0[];   // 0x00000001499661D0
extern char g_0000000149966140[];   // 0x0000000149966140
extern unsigned char g_0000000145C24882;   // 0x0000000145C24882



static int GFX_HashName(void* pArg1);
static void GFX_GetBaseName(void* pArg1, void* pArg2);
static D2HashedFileEntryStrc* GFX_FindHashedEntry(D2HashedFileStrc* pTable, const char* szPath);
static void sub_000000014053E730(void* pArg1);
static void* GFX_LoadHashedEntry(Object_14053E7C0_9* pArg1, void* pArg2);
static void sGFXLoadCofDataFile(Object_14053EBF0* pArg1, void* pArg2);
static void GFX_SyncStateOverlay(Object_14053F2D0_1* pArg1, Object_14053F2D0* pArg2);
static void GFX_RecalcStateOverlays(UNIT* pArg1, Object_14053F390_2* pArg2, Object_14053F390* pArg3);
static void GFX_RemoveStateOverlay(void* pArg1, Object_14053F5E0_1* pArg2);
static void GFX_DrawUnitOverlays(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int sub_000000014053FCB0(void* pArg1, void* pArg2);
static int sub_000000014053FD70(void* pArg1, int nArg2, Object_14053FD70_1** pArg3, int nArg4);
static void* GFX_LoadGfxNode(void* pArg1, int nArg2);
static int sub_0000000140540260(void* pArg1, int nArg2);
static void sub_0000000140540440(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static int GFX_LoadObjectGfx(void* pArg1, unsigned int nArg2);
static int GFX_LoadGfxNodeSetByte(void* pArg1, int nArg2);
static int sub_0000000140540800(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static void GFX_ResetGfxBytes20(void* pArg1, unsigned char nArg2);
static void sub_0000000140541450(void* pArg1, unsigned char nArg2);
static void sub_00000001405414F0(void* pArg1, unsigned char nArg2);
static void sub_00000001405415A0(void* pArg1, unsigned char nArg2);
static void GFX_FreeOverlays(void* pArg1, Object_140541640_1* pArg2);
static int sub_0000000140541700(void* pArg1, int nArg2, int nArg3);
static void sub_0000000140541C30(UNIT* pArg1, int nArg2, int nArg3);
static void sProcessMonsterUnit(void* pArg1, int nArg2);
static void sub_0000000140541F50(UNIT* pArg1, int nArg2, int nArg3);
static void sub_0000000140542110(void* pArg1, int nArg2);
static void sub_0000000140542170(int nArg1);
static unsigned char GFX_GetHealthBarColor(void* pArg1);
static int sub_0000000140542F50(UNIT* pArg1, int nArg2);
static void sub_0000000140542FD0(Object_140542FD0_1* pArg1);
static void sub_00000001405430C0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, Object_1405430C0_4* pArg5, void* pArg6, void* pArg7);
static void sub_0000000140543590(unsigned char nArg1, void* pArg2, int nArg3, Object_140543590_1* pArg4, int nArg5);
void sub_0000000140548FD0(Object_140548FD0* pArg1, ...);
void sub_00000001405492A0(Object_1405492A0* pArg1, ...);

extern "C" unsigned long long strlen(const char*);
extern "C" char* __cdecl _strlwr(char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void exit(int);
extern "C" void* memset(void*, int, unsigned long long);
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the language's

// 0x000000014053A070
void sub_000000014053A070(UNIT* pArg1)
{
    Object_14053A070* pLocal1 = (Object_14053A070*)sub_000000014039D1F0(pArg1);
    Object_14053A070* pLocal2 = pLocal1;
    (void)(pLocal2 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x934), 0));
    sub_000000014054BBA0(&pLocal2->n28);
    GFX_FreeOverlays(pArg1, (Object_140541640_1*)pLocal2);
    sub_0000000140549DB0(g_0000000149DC74F0, pLocal2);
}

// 0x000000014053A100
void sub_000000014053A100(void* pArg1)
{
    void* pLocal1 = sub_000000014039D1F0(pArg1);
    Object_14053A100* pLocal2 = (Object_14053A100*)pLocal1;
    pLocal2 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x946), 0);
    sub_000000014054BBA0(&pLocal2->n28);
}

// 0x000000014053A170
void sub_000000014053A170(void* pArg1)
{
    Object_14053A170* pLocal1 = (Object_14053A170*)sub_000000014039D1F0(pArg1);
    Object_14053A170* pLocal2 = pLocal1;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x953), 0));
    void* pLocal3 = &pLocal2->n28;
    Object_14053A170_1* pLocal4 = (Object_14053A170_1*)sub_000000014054BB40(pLocal3);
    while ((void*)pLocal4 != (void*)sub_000000014054BCA0(pLocal3))
    {
        if (pLocal4->n00 != 0 && pLocal4->n00 != 17)
            pLocal4 = (Object_14053A170_1*)sub_000000014054BCC0((Object_14054BCC0_2*)pLocal3, (Object_14054BCC0*)pLocal4);
        else
            ++pLocal4;
    }
}

// 0x000000014053A230
int sub_000000014053A230(void* pArg1)
{
    if (!g_0000000149965F80)
    {
        return 0;
    }
    if (sub_00000001409F4810(pArg1) || StatsGetState((UNIT*)pArg1, 146))
    {
        return 0;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x976);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x978);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal5 = sub_00000001416CC9D0();
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (nLocal1 == 2)
    {
        Object_14053A230* pLocal8 = (Object_14053A230*)sub_0000000140A82780(nLocal4, nLocal2);
        pLocal8 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x985), 0);
        if (!pLocal8->n110 || !pLocal8->aD8[nLocal3])
        {
            return 0;
        }
        nLocal6 = pLocal8->n108;
        nLocal7 = pLocal8->n10C;
    }
    int nLocal9 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal10 = nLocal9 - sub_00000001403F3050() + nLocal6;
    int nLocal11 = nLocal10 + sub_00000001405F1080((UNIT*)pArg1);
    int nLocal12 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    int nLocal13 = nLocal12 - sub_00000001403F3070() + nLocal7;
    int nLocal14 = nLocal13 + GFXUTIL_GetMotionAY((UNIT*)pArg1);
    if (nLocal5)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal11 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal11 += g_00000001499557E0 / 4;
        }
        nLocal14 += 16;
    }
    if (!sub_000000014053D130(pArg1, nLocal11, nLocal14, 0, 1))
    {
        return 0;
    }
    unsigned char nLocal15 = (unsigned char)sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal17;
    int nLocal16;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal16, &nLocal17);
    Object_14053A230_1 tLocal18 = {};
    int nLocal19;
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal18), pArg1, 0, nLocal15, nLocal16, &nLocal19, 1, -1))
    {
        return 0;
    }
    sub_0000000141001A90(&tLocal18, nLocal11 + 2, nLocal14);
    return 1;
}

// 0x000000014053A580
int sub_000000014053A580(void* pArg1)
{
    if (!g_0000000149965F80)
    {
        return 0;
    }
    if (sub_00000001409F4810(pArg1) || StatsGetState((UNIT*)pArg1, 146))
    {
        return 0;
    }
    if (!GFXUTIL_IsPlayerMonsterOrObject((UNIT*)pArg1))
    {
        if (sub_0000000140FFCA80())
        {
            sub_000000014053A230(pArg1);
        }
        return 1;
    }
    int nLocal1 = 0;
    int nLocal2 = sub_00000001416CC960();
    if (nLocal2 && sub_00000001416CC9D0() && pArg1 == UnitGetControl(UnitGetControlIndex()) && !sub_000000014054A400((UNIT*)pArg1))
    {
        sub_00000001416CC970(0);
        nLocal1 = 1;
    }
    int nLocal3 = sub_00000001416CC9D0();
    int nLocal10;
    int nLocal9;
    if (nLocal3)
    {
        int nLocal4 = sub_00000001405F11C0((UNIT*)pArg1);
        int nLocal5 = UNITS_GetPrecisionX((UNIT*)pArg1);
        int nLocal6 = nLocal5 - nLocal4 / 2;
        int nLocal7 = UNITS_GetPrecisionY((UNIT*)pArg1);
        int nLocal8 = nLocal7 - nLocal4 / 2;
        if (!sub_0000000141135660(nLocal6, nLocal8))
        {
            if (nLocal1)
            {
                sub_00000001416CC970(nLocal2);
            }
            return 0;
        }
        sub_00000001411353A0(nLocal6, nLocal8, 0, &nLocal9, &nLocal10);
        int nLocal11 = sub_00000001403F3050();
        int nLocal12 = nLocal9;
        nLocal9 = nLocal12 + nLocal11;
        int nLocal13 = sub_00000001403F3070() + 16;
        int nLocal14 = nLocal10;
        nLocal10 = nLocal14 + nLocal13;
    }
    else
    {
        int nLocal15 = sub_00000001405F1040((UNIT*)pArg1);
        int nLocal16 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal9 = nLocal16 + nLocal15 / 2;
        int nLocal17 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        nLocal10 = nLocal17 + nLocal15 / 2;
    }
    if (nLocal1)
    {
        nLocal10 -= 8;
    }
    int nLocal18 = sub_00000001405F0FC0((UNIT*)pArg1);
    int nLocal19 = nLocal9;
    nLocal9 = nLocal19 + nLocal18;
    int nLocal20 = sub_00000001405F1000((UNIT*)pArg1);
    int nLocal21 = nLocal10;
    nLocal10 = nLocal21 + nLocal20;
    int nLocal22 = nLocal9 - sub_00000001403F3050() - 2;
    int nLocal23 = nLocal10 - sub_00000001403F3070();
    unsigned char nLocal24 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitGetType((UNIT*)pArg1) == 2)
    {
        Object_14053A580* pLocal25 = (Object_14053A580*)sub_0000000140A82780(nLocal24, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA0F));
        nLocal22 += pLocal25->n108;
        nLocal23 += pLocal25->n10C;
    }
    if (nLocal3)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal22 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal22 += g_00000001499557E0 / 4;
        }
    }
    if (!sub_000000014053D130(pArg1, nLocal22, nLocal23, 0, 1))
    {
        if (nLocal1)
        {
            sub_00000001416CC970(nLocal2);
        }
        return 0;
    }
    int nLocal26 = UnitGetType((UNIT*)pArg1);
    int nLocal27 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA2D);
    int nLocal28 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal26), (Object_1409D7940_4*)(&nLocal27), (Object_1409D7940_5*)(&nLocal28), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA2F);
    int nLocal29;
    int nLocal30;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal29, &nLocal30);
    int nLocal31 = nLocal28;
    void* pLocal32 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal34;
    int nLocal33 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, pLocal32, &nLocal34, nLocal31, 0);
    void* pLocal35 = sub_000000014053E1F0(pArg1, nLocal33, -1);
    if (!pLocal35)
    {
        pLocal35 = GFX_GetConvertedUnitMode((UNIT*)pArg1, nLocal33, -1);
        pLocal35 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA3B), 0);
        if (!pLocal35)
        {
            return 0;
        }
    }
    void* pLocal36 = sub_000000014053D8E0(pArg1, nLocal28);
    pLocal36 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA43), 0);
    if (!pLocal36)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal26, nLocal27, nLocal28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA48);
        return 0;
    }
    Object_14053A580_1* pLocal37 = (Object_14053A580_1*)sub_00000001405F3C50(pLocal36);
    sub_00000001405F4FB0(pLocal37->n01, &nLocal30, &nLocal29);
    unsigned int nLocal38 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal39 = pLocal37->n02;
    int nLocal40;
    int nLocal41;
    GFXUTIL_GetLayerInfo((UNIT*)pArg1, nLocal26, nLocal27, nLocal28, &nLocal38, &nLocal40, &nLocal41, nLocal39, 1);
    void* pLocal42 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal36, nLocal40, nLocal29);
    pLocal42 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA57), 0);
    int nLocal43 = 0;
    if (sub_00000001405F45D0(pArg1, (Object_1405F45D0*)pLocal37, pLocal42, (Object_1405F45D0_2*)(&nLocal43), nLocal38, nLocal29) <= 0)
    {
        if (nLocal1)
        {
            sub_00000001416CC970(nLocal2);
        }
        return 0;
    }
    unsigned int nLocal44 = 0;
    for (; nLocal44 < (unsigned int)pLocal37->n00; ++nLocal44)
    {
        unsigned char nLocal45 = ((unsigned char*)pLocal42)[nLocal44];
        nLocal45 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA69), 0);
        if (sub_00000001405F3D90((Object_1405F3D90*)pLocal36, nLocal45))
        {
            Object_14053A580_2 tLocal46 = {};
            int nLocal47;
            if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal46), pArg1, 0, nLocal38, nLocal29, &nLocal47, nLocal45, -1))
            {
                continue;
            }
            sub_0000000141001A90(&tLocal46, nLocal22 + 2, nLocal23);
        }
    }
    if (nLocal1)
    {
        sub_00000001416CC970(nLocal2);
    }
    return 1;
}

// 0x000000014053AE40
bool sub_000000014053AE40(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (UnitGetType((UNIT*)pArg1) != 4)
    {
        return false;
    }
    int nLocal1 = 0;
    switch (sub_0000000140A426B0((UNIT*)pArg1))
    {
    case 0:
    {
        nLocal1 = 0;
        break;
    }
    case 1:
    {
        nLocal1 = 1;
        break;
    }
    case 2:
    {
        nLocal1 = 2;
        break;
    }
    case 3:
    {
        nLocal1 = 3;
    }
    }
    Object_14053AE40 tLocal2 = {};
    void* pLocal3;
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal2), pArg1, 0, nLocal1, 0, &pLocal3, 1, -1) || !D2CMPSpriteValidate((Object_143EACD00*)(&tLocal2), 0, 1))
    {
        return false;
    }
    unsigned int nLocal4 = sub_0000000143EACDD0((Object_143EACDD0*)tLocal2.p50);
    unsigned int nLocal5 = sub_0000000143EACE30((Object_143EACE30*)tLocal2.p50);
    if (nArg4)
    {
        nArg2 -= nLocal4 / 2;
        nArg3 -= nLocal5 / 2;
    }
    if (!sub_00000001405F3640(tLocal2.p50, nArg2, nArg3 + nLocal5, 0))
    {
        return false;
    }
    void* pLocal6 = 0;
    unsigned char nLocal7;
    pLocal6 = ITEMS_GetColor(0, pArg1, &nLocal7, 1);
    int nLocal8 = 5;
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x400000, 0xBCF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"))
    {
        nLocal8 = 1;
    }
    sub_00000001410016E0(&tLocal2, nArg2, nArg3 + nLocal5, -1, nLocal8, pLocal6);
    int nLocal9 = nArg3 + nLocal5 / 2;
    GFX_DrawUnitOverlays(pArg1, -1, 0, nArg2 + nLocal4 / 2, nLocal9, 0);
    return true;
}

// 0x000000014053B0F0
int sub_000000014053B0F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"GFXDraw");
    unsigned char nLocal2;
    sub_0000000140548830(&nLocal2, pArg1);
    int nLocal3 = sub_00000001416CC9D0();
    if (UnitGetType((UNIT*)pArg1) == 5)
    {
        int nLocal4 = 0;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal4;
    }
    int nLocal5 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal6 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xBFB);
    int nLocal7 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal5), (Object_1409D7940_4*)(&nLocal6), (Object_1409D7940_5*)(&nLocal7), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xBFD);
    int nLocal8 = 0;
    int nLocal9 = 0;
    nArg3 += sub_00000001405F0FC0((UNIT*)pArg1);
    nArg4 += sub_00000001405F1000((UNIT*)pArg1);
    nArg4 += sub_00000001405F1040((UNIT*)pArg1);
    int nLocal10 = nArg4 - sub_00000001403F3070() + nLocal9;
    int nLocal11 = nArg3 - sub_00000001403F3050() + nLocal8;
    sub_00000001404E6130(pArg1, nLocal11, nLocal10);
    unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal5 == 2)
    {
        Object_14053B0F0* pLocal13 = (Object_14053B0F0*)sub_0000000140A82780(nLocal12, nLocal6);
        pLocal13 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xC13), 0);
        if (!pLocal13->n110)
        {
            int nLocal14 = 0;
            sub_0000000140548BD0(&nLocal2);
            sub_0000000140490D60(&nLocal1);
            return nLocal14;
        }
        nLocal8 = pLocal13->n108;
        nLocal9 = pLocal13->n10C;
        nArg3 += nLocal8;
        nArg4 += nLocal9;
    }
    if (GFXUTIL_IsPlayerMonsterOrObject((UNIT*)pArg1))
    {
        int nLocal15 = sub_0000000140540800(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal15;
    }
    unsigned char nLocal16 = (unsigned char)sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal18;
    int nLocal17;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal17, &nLocal18);
    int nLocal19 = sub_00000001409F5AE0(pArg1);
    void* pLocal20 = 0;
    if (nLocal19 && pArg1 != UnitGetControl(UnitGetControlIndex()))
    {
        pLocal20 = sub_00000001416D3EA0(nLocal19 - 1);
    }
    int nLocal21 = nLocal16;
    switch (sub_0000000140A426B0((UNIT*)pArg1))
    {
    case 0:
    {
        nLocal21 = 0;
        break;
    }
    case 1:
    {
        nLocal21 = 1;
        break;
    }
    case 2:
    {
        nLocal21 = 2;
        break;
    }
    case 3:
    {
        nLocal21 = 3;
    }
    }
    Object_14053B0F0_1 tLocal22 = {};
    int nLocal23;
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal22), pArg1, 0, nLocal21, nLocal17, &nLocal23, 1, -1))
    {
        int nLocal24 = 0;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal24;
    }
    if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal22), !sub_0000000140FFCA80(), 1))
    {
        int nLocal25 = 0;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal25;
    }
    int nLocal26 = nArg3 - sub_00000001403F3050() + nLocal8;
    int nLocal27 = nArg4 - sub_00000001403F3070() + nLocal9;
    if (nLocal3)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal26 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal26 += g_00000001499557E0 / 4;
        }
    }
    unsigned int nLocal28 = UnitGetControlIndex();
    void* pLocal29 = sub_0000000140488E00(nLocal28);
    int nLocal30 = pLocal29 == pArg1;
    if (nLocal30)
    {
        int nLocal31 = 255;
        unsigned int nLocal32 = (nArg2 & 255) << 1;
        nLocal32 = (nLocal32 > 64 ? nLocal32 : 64) < 255 ? (nLocal32 > 64 ? nLocal32 : 64) : 255;
        nArg2 = nArg2 & 0xFFFFFF00 | nLocal32;
    }
    if (nLocal5 == 3)
    {
        Object_14053B0F0_2* pLocal33 = (Object_14053B0F0_2*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal12, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xC7D)));
        int nLocal34 = 5;
        if (pLocal33->n1B5 == 1)
        {
            nLocal34 = 3;
        }
        if (pLocal33->n1B5 == 2)
        {
            nLocal34 = 4;
        }
        if (nLocal30)
        {
            nLocal34 = 7;
        }
        if (pLocal33->n1C6 && sub_000000014036A030())
        {
            pLocal20 = sub_0000000140499080();
        }
        sub_00000001410016E0(&tLocal22, nLocal26, nLocal27, nArg2, nLocal34, pLocal20);
        int nLocal35 = 1;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal35;
    }
    int nLocal36 = 5;
    if (nLocal30)
    {
        nLocal36 = 7;
    }
    if (nLocal5 == 4)
    {
        unsigned char nLocal38;
        void* pLocal37 = ITEMS_GetColor(0, pArg1, &nLocal38, 0);
        if (pLocal37)
        {
            pLocal20 = pLocal37;
        }
    }
    sub_00000001410016E0(&tLocal22, nLocal26, nLocal27, nArg2, nLocal36, pLocal20);
    if (nArg6)
    {
        GFX_DrawUnitOverlays(pArg1, nArg2, 0, -1, -1, 0);
    }
    int nLocal39 = 1;
    sub_0000000140548BD0(&nLocal2);
    sub_0000000140490D60(&nLocal1);
    return nLocal39;
}

// 0x000000014053B970
void sub_000000014053B970(int nX, int nY, int nWidth, int nHeight, unsigned char nColor, int nAlpha)
{
    sub_0000000141002B60(nX, nY, nX + nWidth, nY + nHeight, nColor, nAlpha, 1);
}

// 0x000000014053B9E0
int sub_000000014053B9E0(void* pArg1, unsigned char nArg2)
{
    if (nArg2 < 16)
    {
        switch (sub_000000014054A400((UNIT*)pArg1))
        {
        case 0:
            return ((int(*)(void*, unsigned char))GFX_ResetGfxBytes20)(pArg1, nArg2);
        case 1:
            return ((int(*)(void*, unsigned char))sub_0000000140541450)(pArg1, nArg2);
        case 2:
            return ((int(*)(void*, unsigned char))sub_00000001405415A0)(pArg1, nArg2);
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE43), 0);
        }
    }
}

// 0x000000014053BA80
void sub_000000014053BA80(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        sub_00000001405414F0(pArg1, *(unsigned char*)((char*)&nLocal1 + 0));
    }
}

// 0x000000014053BAC0
void GFX_FillGfxEntries(void* pArg1, unsigned char nArg2)
{
    Object_14053BAC0* pLocal1 = (Object_14053BAC0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xCD0), 0));
    for (int nLocal2 = 0; nLocal2 < 20; ++nLocal2)
    {
        pLocal1[nLocal2].n00 = nArg2;
    }
}

// 0x000000014053BB40
void GFXProcessGameGfxLists(int nArg1)
{
    Object_14053BB40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C2B8D0, 1);
    nArg1 = nArg1 == 0 && sub_0000000140FFCA80() ? 0 : 1;
    if (g_0000000149DC75C0 != 0 || (unsigned int)sub_0000000143701630() >= g_0000000149DC75B0 + 600)
    {
        sub_0000000140542170(nArg1);
        g_0000000149DC75B0 = sub_0000000143701630();
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014053BBD0
void* sub_000000014053BBD0(void* pArg1)
{
    Object_14053BBD0* pLocal1 = (Object_14053BBD0*)sub_000000014039D1F0(pArg1);
    if (pLocal1)
    {
        (void)(pLocal1 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xCF2), 0));
        return pLocal1->p448;
    }
    return nullptr;
}

// 0x000000014053BC30
void sub_000000014053BC30(void* pArg1, void* pArg2)
{
    Object_14053BC30* pLocal1 = (Object_14053BC30*)sub_000000014039D1F0(pArg1);
    if (pLocal1)
    {
        pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD01), 0);
        pLocal1->p448 = pArg2;
    }
}

// 0x000000014053BCA0
void sub_000000014053BCA0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_14053BCA0* pLocal1 = (Object_14053BCA0*)((void*)sub_00000001403A86A0(UnitGetGameVersion((UNIT const*)pArg1), nArg2));
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (sub_00000001409F4090((UNIT*)pArg1))
    {
        return;
    }
    if (!sub_0000000140542F50((UNIT*)pArg1, nArg3))
    {
        return;
    }
    if (nArg3 == 8 && GFX_HasOverlay(pArg1, nArg2))
    {
        return;
    }
    switch (nArg2)
    {
    case 140:
    case 141:
    case 142:
    case 158:
        break;
    default:
        AUTOMAP_RemoveUnitOverlay((UNIT*)pArg1, pLocal1->nA4, nArg2);
    }
    Object_14053BCA0_3* pLocal3 = (Object_14053BCA0_3*)sub_0000000140546DB0(g_0000000149DC7450);
    pLocal3 || (_wassert(L"ptOverlay", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD4C), 0);
    Object_14053BCA0_1 tLocal4;
    __stosb((unsigned char*)(&tLocal4.n10), 0, 184);
    *(Object_14053BCA0_2*)pLocal3 = *(Object_14053BCA0_2*)(&tLocal4.n10);
    pLocal3->nA8 = sub_0000000140547540(g_0000000149DC7448, 5);
    pLocal3->n00 = nArg3;
    pLocal3->n04 = nArg2;
    sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal3);
    switch (nArg3)
    {
    case 2:
        pLocal3->n08 = 1;
        break;
    case 6:
    {
        int nLocal5 = pLocal3->n1C;
        void* pLocal6 = UNITS_GetSeed((UNIT*)pLocal2);
        pLocal3->n18 = sub_0000000140491100(pLocal6, nLocal5);
        break;
    }
    default:
        pLocal3->n08 = nArg5;
        pLocal3->n0C = nArg6;
        pLocal3->n10 = nArg7;
    }
    pLocal3->n20 = pLocal1->nAC;
    pLocal3->n24 = pLocal1->nB0;
    switch (UNITS_GetOverlayHeight((UNIT*)pArg1))
    {
    case -1:
        pLocal3->n24 += 75;
        break;
    case 0:
        pLocal3->n24 += pLocal1->nB4;
        break;
    case 1:
        pLocal3->n24 += pLocal1->nB8;
        break;
    case 2:
        pLocal3->n24 += pLocal1->nBC;
        break;
    case 3:
        pLocal3->n24 += pLocal1->nC0;
    }
    if (pLocal1->nCC)
    {
        pLocal3->p40 = DLIGHTMAP_MakeLightEntry((UNIT*)pArg1, 1, pLocal1->nC8, 255, pLocal1->nD5, pLocal1->nD6, pLocal1->nD7);
        if (pLocal1->nCC != pLocal1->nC8)
        {
            DLIGHTMAP_SetLightSize((Object_140468D10*)pLocal3->p40, pLocal1->nCC);
        }
    }
    Object_14053BCA0_4* pLocal7 = (Object_14053BCA0_4*)sub_000000014039D1F0(pArg1);
    pLocal7 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD7E), 0);
    pLocal3->n34 = pLocal1->nA4;
    pLocal3->pB0 = pLocal7->p440;
    pLocal7->p440 = pLocal3;
    if (pLocal3->n00 == 8)
    {
        pLocal3->n38 = nArg5;
        GFX_SyncStateOverlay((Object_14053F2D0_1*)pLocal7, (Object_14053F2D0*)pLocal3);
    }
    if (nArg4)
    {
        pLocal3->n18 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pLocal2), (int)(nArg4 << 8));
    }
    pLocal3->n14 = pLocal1->nC4 << 4;
    pLocal3->n28 = pLocal1->nD0;
    void* pLocal9 = sub_000000014054AC70(sub_0000000140A2E750());
    Group_14053BCA0_10 tGroup10;
    tGroup10.pLocal10 = pArg1;
    tGroup10.pLocal11 = pLocal3;
    sub_000000014054A950(pLocal9, &tGroup10.pLocal10);
    if (pLocal3->n00 == 8)
    {
        void* pLocal12 = sub_000000014054ACB0(sub_0000000140A2E750());
        tLocal4.p00 = pArg1;
        tLocal4.p08 = pLocal3;
        sub_000000014054A950(pLocal12, &tLocal4);
    }
}

// 0x000000014053C230
void AUTOMAP_RemoveUnitOverlay(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    Object_14053C230* pLocal1 = (Object_14053C230*)sub_000000014039D1F0(pArg1);
    if (!pLocal1)
        return;
    void* pLocal2 = ((void*)sub_00000001403A86A0(UnitGetGameVersion((UNIT const*)pArg1), nArg3));
    if (0)
        sub_0000000140547070(&pLocal2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xDAE), 0));
    Object_14053C230_1* pLocal3 = pLocal1->p440;
    while (pLocal3)
    {
        Object_14053C230_1* pLocal4 = pLocal3->pB0;
        if (pLocal3->n04 == nArg3)
        {
            GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal3);
            break;
        }
        else
        {
            switch (pLocal3->n00)
            {
            case 4:
            case 9:
                if (pLocal3->n08 == nArg3 || pLocal3->n0C == nArg3)
                {
                    GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal3);
                    return;
                }
            }
        }
        pLocal3 = pLocal4;
    }
}

// 0x000000014053C370
void sub_000000014053C370(void* pArg1)
{
    Object_14053C370_in3C370* pLocal1 = (Object_14053C370_in3C370*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xDD4), 0));
    D2SkillStrc_in3C370* pLocal2 = pLocal1->p440;
    while (pLocal2)
    {
        D2SkillStrc_in3C370* pLocal3 = pLocal2->pB0;
        GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal2);
        pLocal2 = pLocal3;
    }
}

// 0x000000014053C400
void sub_000000014053C400(UNIT* pArg1, float fArg2)
{
    Object_14053C400_in3C400* pLocal1 = (Object_14053C400_in3C400*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x43C), 0));
    int nLocal2 = sub_0000000140369110();
    while (true)
    {
        Object_14053F5E0_1_in3C400* pLocal3 = pLocal1->p440;
        while (pLocal3 && pLocal3->n2C == nLocal2)
        {
            pLocal3 = pLocal3->pB0;
        }
        if (!pLocal3)
            break;
        pLocal3->n2C = nLocal2;
        int nLocal4 = 0;
        switch (pLocal3->n00)
        {
        case 0:
            if (sub_000000014054A160(pArg1) != pLocal3->n08)
                nLocal4 = 1;
            break;
        case 2:
            if (pLocal3->n08 == 0)
                nLocal4 = 1;
            break;
        case 1:
            if (pLocal3->n08 == 0)
                nLocal4 = 1;
            --pLocal3->n08;
            break;
        case 6:
            if (pLocal3->n08 == 0)
            {
                if (nLocal2 - pLocal3->n30 >= pLocal3->n28)
                    pLocal3->n08 = 1;
                else
                    continue;
            }
            break;
        case 8:
            if (!StatsGetState(pArg1, pLocal3->n38))
            {
                nLocal4 = 1;
                break;
            }
            if (pLocal3->n3C == 0)
                break;
            if (pLocal3->n08 >= 50)
            {
                GFX_RecalcStateOverlays(pArg1, (Object_14053F390_2*)pLocal1, (Object_14053F390*)pLocal3);
                break;
            }
            ++pLocal3->n08;
        }
        if (nLocal4 != 0)
        {
            GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal3);
            continue;
        }
        if (sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal3))
        {
            pLocal3->n18 = (int)((float)pLocal3->n14 * fArg2) + pLocal3->n18;
            if (pLocal3->n18 >= pLocal3->n1C)
            {
                int nLocal5;
                int nLocal6;
                int nLocal7;
                switch (pLocal3->n00)
                {
                case 5:
                    pLocal3->n14 = 0;
                    pLocal3->n18 = pLocal3->n1C - 1;
                    pLocal3->n08 = 1;
                    break;
                case 2:
                    pLocal3->n08 = 0;
                    break;
                case 4:
                    nLocal7 = pLocal3->n08;
                    nLocal6 = pLocal3->n0C;
                    GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal3);
                    if (nLocal7 != -1)
                        sub_000000014053BCA0(pArg1, nLocal7, 3, 0, 0, 0, 0);
                    if (nLocal6 != -1)
                        sub_000000014053BCA0(pArg1, nLocal6, 3, 0, 0, 0, 0);
                    break;
                case 9:
                    nLocal7 = pLocal3->n08;
                    nLocal6 = pLocal3->n0C;
                    nLocal5 = pLocal3->n10;
                    GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal3);
                    if (StatsGetState(pArg1, nLocal5))
                    {
                        if (nLocal7 != -1)
                            sub_000000014053BCA0(pArg1, nLocal7, 8, 0, nLocal5, 0, 0);
                        if (nLocal6 != -1)
                            sub_000000014053BCA0(pArg1, nLocal6, 8, 0, nLocal5, 0, 0);
                    }
                    break;
                case 1:
                case 3:
                case 8:
                    pLocal3->n18 -= pLocal3->n1C;
                    break;
                case 6:
                    pLocal3->n18 -= pLocal3->n1C;
                    pLocal3->n08 = 0;
                    pLocal3->n30 = nLocal2;
                    break;
                case 7:
                    GFX_RemoveStateOverlay(pArg1, (Object_14053F5E0_1*)pLocal3);
                    sub_000000014053BCA0(pArg1, 140, 4, 0, 141, 142, 0);
                }
            }
        }
    }
}

// 0x000000014053C910
int GFX_HasOverlay(void* pArg1, int nArg2)
{
    Object_14053C910* pLocal1 = (Object_14053C910*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 791), 0));
    Object_14053C910_1* pLocal2 = pLocal1->p440;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg2)
            return 1;
        pLocal2 = pLocal2->pB0;
    }
    return 0;
}

// 0x000000014053C9A0
void sub_000000014053C9A0(void* pArg1, int nArg2, int nArg3)
{
    Object_14053C9A0* pLocal1 = (Object_14053C9A0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 811), 0));
    Object_14053C9A0_1* pLocal2 = pLocal1->p440;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg2)
        {
            (void)(pLocal2->n00 == 1 || (_wassert((wchar_t const*)L"ptOverlayCurr->eType == OVERLAY_TIMED", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 818), 0));
            pLocal2->n08 = nArg3;
        }
        pLocal2 = pLocal2->pB0;
    }
}

// 0x000000014053CA60
int sub_000000014053CA60(void* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE1A);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE1C);
    switch (nLocal1)
    {
    case 0:
        return GFX_LoadGfxNodeSetByte(pArg1, nLocal3);
    case 2:
        return GFX_LoadObjectGfx(pArg1, (unsigned int)nLocal3);
    case 1:
        return ((int(*)(UNIT*, int, int, int))sub_0000000140540440)((UNIT*)pArg1, nLocal3, nArg2, 0);
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE2B), 0);
    }
}

// 0x000000014053CB60
void GFX_GetUnitCelOffsets(void* pArg1, unsigned char nArg2, Object_14053CB60_1* pArg3, Object_14053CB60_2* pArg4)
{
    Object_14053CB60 tLocal1;
    tLocal1.p10 = UnitGetPath((UNIT*)pArg1);
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    int nLocal3 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE50);
    int nLocal4 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal3), (Object_1409D7940_5*)(&nLocal4), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE52);
    int nLocal5 = nLocal4;
    tLocal1.p08 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal6 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, tLocal1.p08, &tLocal1, nLocal5, 0);
    void* pLocal7 = sub_000000014053E1F0(pArg1, nLocal6, -1);
    if (!pLocal7)
    {
        pLocal7 = GFX_GetConvertedUnitMode((UNIT*)pArg1, nLocal6, -1);
        pLocal7 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE5B), 0);
        if (!pLocal7)
        {
            return;
        }
    }
    void* pLocal8 = sub_000000014053D8E0(pArg1, nLocal4);
    pLocal8 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE62), 0);
    if (!pLocal8)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal2, nLocal3, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE67);
        return;
    }
    __stosb((unsigned char*)(&tLocal1.n20), 0, 96);
    int nLocal9 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal10 = ((bool(*)(void*))PATH_GetDirection)(tLocal1.p10);
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal1.n20), pArg1, 0, nLocal10, nLocal9, &tLocal1.n04, nArg2, -1))
    {
        return;
    }
    if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal1.n20), 0, 1))
    {
        return;
    }
    tLocal1.p70 || (_wassert(L"tCelContext.hCel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE7E), 0);
    pArg3->n00 = sub_0000000143EACE90((Object_143EACE90*)tLocal1.p70);
    pArg4->n00 = sub_0000000143EACEF0(tLocal1.p70);
}

// 0x000000014053CE30
int GFX_HitTestUnitGfx(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal2;
    Object_14053CE30 tLocal1;
    tLocal1.n00 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, sub_000000014054A2F0((UNIT*)pArg1, 0), &nLocal2, -1, 1);
    void* pLocal3 = sub_000000014053E1F0(pArg1, tLocal1.n00, -1);
    if (!pLocal3)
    {
        pLocal3 = GFX_GetConvertedUnitMode((UNIT*)pArg1, tLocal1.n00, -1);
    }
    int nLocal4 = UnitGetType((UNIT*)pArg1);
    int nLocal5 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE92);
    int nLocal6 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal4), (Object_1409D7940_4*)(&nLocal5), (Object_1409D7940_5*)(&nLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE94);
    void* pLocal7 = sub_000000014053D8E0(pArg1, nLocal6);
    if (!pLocal7)
    {
        int nLocal8;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 0)) != 32)
        {
            nLocal8 = (char)(*(unsigned char*)((char*)&tLocal1 + 0));
        }
        else
        {
            nLocal8 = 0;
        }
        unsigned char aLocal9[4];
        aLocal9[0] = *(unsigned char*)((char*)&nLocal8 + 0);
        int nLocal10;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 1)) != 32)
        {
            nLocal10 = (char)(*(unsigned char*)((char*)&tLocal1 + 1));
        }
        else
        {
            nLocal10 = 0;
        }
        aLocal9[1] = *(unsigned char*)((char*)&nLocal10 + 0);
        int nLocal11;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 2)) != 32)
        {
            nLocal11 = (char)(*(unsigned char*)((char*)&tLocal1 + 2));
        }
        else
        {
            nLocal11 = 0;
        }
        aLocal9[2] = *(unsigned char*)((char*)&nLocal11 + 0);
        aLocal9[3] = 0;
        LogWrite("AnimTbls", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE9C, "ERROR: Could not find COF file for: UNIT_TYPE: %d, CLASS: %d, MODE: %d, WCLASS: %s", nLocal4, nLocal5, nLocal6, aLocal9);
    }
    if (!pLocal7)
    {
        return 0;
    }
    Object_14053CE30_1* pLocal12 = (Object_14053CE30_1*)sub_00000001405F3C50(pLocal7);
    pLocal12 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xEA5), 0);
    if (nArg4 >= nArg2 + pLocal12->n08 - 16 && nArg4 < nArg2 + pLocal12->n0C + 16 && nArg5 >= nArg3 + pLocal12->n10 - 16 && nArg5 < nArg3 + pLocal12->n14 + 16)
    {
        return 1;
    }
    return 0;
}

// 0x000000014053D130
int sub_000000014053D130(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal2;
    Object_14053D130 tLocal1;
    tLocal1.n00 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, sub_000000014054A2F0((UNIT*)pArg1, 0), &nLocal2, -1, 1);
    void* pLocal3 = sub_000000014053E1F0(pArg1, tLocal1.n00, -1);
    if (!pLocal3)
    {
        pLocal3 = GFX_GetConvertedUnitMode((UNIT*)pArg1, tLocal1.n00, -1);
    }
    int nLocal4 = UnitGetType((UNIT*)pArg1);
    int nLocal5 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xEC1);
    int nLocal6 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal4), (Object_1409D7940_4*)(&nLocal5), (Object_1409D7940_5*)(&nLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xEC3);
    void* pLocal7 = sub_000000014053D8E0(pArg1, nLocal6);
    if (!pLocal7)
    {
        int nLocal8;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 0)) != 32)
        {
            nLocal8 = (char)(*(unsigned char*)((char*)&tLocal1 + 0));
        }
        else
        {
            nLocal8 = 0;
        }
        unsigned char aLocal9[4];
        aLocal9[0] = *(unsigned char*)((char*)&nLocal8 + 0);
        int nLocal10;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 1)) != 32)
        {
            nLocal10 = (char)(*(unsigned char*)((char*)&tLocal1 + 1));
        }
        else
        {
            nLocal10 = 0;
        }
        aLocal9[1] = *(unsigned char*)((char*)&nLocal10 + 0);
        int nLocal11;
        if ((char)(*(unsigned char*)((char*)&tLocal1 + 2)) != 32)
        {
            nLocal11 = (char)(*(unsigned char*)((char*)&tLocal1 + 2));
        }
        else
        {
            nLocal11 = 0;
        }
        aLocal9[2] = *(unsigned char*)((char*)&nLocal11 + 0);
        aLocal9[3] = 0;
        LogWrite("AnimTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xECC, "ERROR: Could not find COF file for: UNIT_TYPE: %d, CLASS: %d, MODE: %d, WCLASS: %s", nLocal4, nLocal5, nLocal6, aLocal9);
        return 0;
    }
    Object_14053D130_2* pLocal12 = (Object_14053D130_2*)sub_00000001405F3C50(pLocal7);
    pLocal12 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xED1), 0);
    int nLocal13 = g_00000001499557E0;
    int nLocal14 = g_00000001499557E4;
    if (D2HDGetHDRendererOn())
    {
        float fLocal15 = 1.0f;
        float fLocal16 = (float)sub_0000000140348780() / (float)sub_00000001403487C0() / ((float)g_00000001499557E0 / (float)g_00000001499557E4);
        float fLocal17 = ((Object_14053D130_1*)sub_0000000140547790(&fLocal16, &fLocal15))->f00;
        nLocal13 = (int)((float)nLocal13 * fLocal17);
        nArg2 += (int)((fLocal17 - 1.0f) * (float)g_00000001499557E0 / 2.0f);
    }
    int nLocal18 = nArg2 + pLocal12->n08;
    if (nArg5)
    {
        nLocal18 -= (pLocal12->n14 - pLocal12->n10) / 2;
    }
    if (nLocal18 >= nLocal13 - 1)
    {
        return 0;
    }
    int nLocal19 = nArg2 + pLocal12->n0C;
    if (nLocal19 < 0)
    {
        return 0;
    }
    int nLocal20 = nArg3 + pLocal12->n14;
    if (nLocal20 < 0)
    {
        return 0;
    }
    int nLocal21 = nArg3 + pLocal12->n10;
    if (nLocal21 >= nLocal14 - 1)
    {
        return 0;
    }
    if (nArg4 && g_0000000149DC744C)
    {
        sub_0000000141002FA0(nLocal18 - 1, nLocal21, nLocal19, nLocal21, 255, 255);
        sub_0000000141002FA0(nLocal18 - 1, nLocal20 + 1, nLocal19, nLocal20 + 1, 255, 255);
        sub_0000000141002FA0(nLocal18 - 1, nLocal21, nLocal18 - 1, nLocal20 + 1, 255, 255);
        sub_0000000141002FA0(nLocal19, nLocal21, nLocal19, nLocal20 + 1, 255, 255);
        Object_14053D130_3 tLocal22;
        tLocal22.n00 = nArg2;
        tLocal22.n04 = nArg3;
        sub_0000000141002820(&tLocal22, 1, 255);
    }
    return 1;
}

// 0x000000014053D6B0
void sub_000000014053D6B0(unsigned char nArg1, unsigned int nArg2, int nArg3)
{
    void* pLocal1 = ((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2));
    if (!pLocal1)
        return;
    Object_14053D6B0* pLocal2 = (Object_14053D6B0*)((void*)sub_00000001403A83B0(nArg1, nArg2));
    if (!pLocal2)
        return;
    for (int nLocal3 = 0; nLocal3 < g_0000000149965FE4; ++nLocal3)
    {
        int nLocal4 = g_0000000149965FA8[nLocal3];
        if (pLocal2->anF0[nLocal4 >> 3] & gdwBitMasks[nLocal4 & 7])
        {
            nArg3 = nArg3 == 0 && sub_0000000140FFCA80() ? 0 : 1;
            Object_14053D6B0_1 tLocal5 = {};
            Object_14053D6B0_1 tLocal6;
            tLocal6 = tLocal5;
            tLocal6.n00 = (short)nArg2;
            sub_0000000140543590(nArg1, pLocal1, nLocal4, (Object_140543590_1*)(&tLocal6), nArg3);
        }
    }
}

// 0x000000014053D850
void sub_000000014053D850(unsigned char nArg1)
{
    g_0000000149DC75C0 = 1;
    GFXProcessGameGfxLists(0);
    GFXProcessGameGfxLists(1);
    g_0000000149DC75C0 = 0;
}

// 0x000000014053D890
int sub_000000014053D890(UNIT* pArg1)
{
    if (!UnitIsDead(pArg1) && !UnitGetType(pArg1))
        return sub_00000001404A1AD0(7, pArg1, nullptr, 1);
}

// 0x000000014053D8E0
void* sub_000000014053D8E0(void* pArg1, int nArg2)
{
    Object_14053D8E0* pLocal1 = (Object_14053D8E0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x4D4), 0));
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = &pLocal1->n28;
    void* pLocal3 = sub_000000014054BCA0(pLocal2);
    void* pLocal4 = sub_000000014054BB40(pLocal2);
    Object_14053D8E0_1* pLocal5 = (Object_14053D8E0_1*)sub_0000000140547B70(pLocal4, pLocal3, &nArg2);
    if ((void*)pLocal5 != (void*)sub_000000014054BCA0(pLocal2) && pLocal5->n00 == nArg2)
    {
        (void)(pLocal5->p08->p18 || (_wassert((wchar_t const*)L"iter->ptCofData->lpbData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x4DE), 0));
        return pLocal5->p08->p18;
    }
    return nullptr;
}

// 0x000000014053D9E0
void sub_000000014053D9E0(unsigned char nArg1, unsigned char nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!pLocal1)
    {
        LogWrite("COF", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF18, "GFXCreateCommonActCofHash: DataTablesGetGameModeTable returned null");
    }
    if ((void*)(unsigned long long)(unsigned int)nArg2 >= ((void*)pLocal1->tbl0100.size()))
    {
        LogWrite("COF", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF1E, "GFXCreateCommonActCofHash: bAct (%u) is out of bounds for actDataTbl (size: %u)", (unsigned char)nArg2, (int)(long long)((void*)pLocal1->tbl0100.size()));
    }
    void* pLocal2 = (unsigned char*)&pLocal1->tbl0100;
    if (!(char)((Object_14053D9E0_1*)&((Vector_1403B01F0*)pLocal2)->operator[]((unsigned long long)(unsigned int)nArg2))->a28[0])
    {
        LogWrite("COF", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF23, "GFXCreateCommonActCofHash: commonActCof is empty for bAct %u", nArg2);
    }
    void* pLocal3 = (unsigned char*)&pLocal1->tbl0100;
    Object_14053D9E0_2 tLocal4;
    sub_0000000140495C10((char*)(&tLocal4), "%s\\%s.d2", (void*)"data\\global", ((Object_14053D9E0_1*)&((Vector_1403B01F0*)pLocal3)->operator[]((unsigned long long)(unsigned int)nArg2))->a28);
    sGFXLoadCofDataFile((Object_14053EBF0*)g_0000000149DC7AD0, &tLocal4);
}

// 0x000000014053DBB0
void sub_000000014053DBB0()
{
    sub_0000000140542FD0((Object_140542FD0_1*)g_0000000149DC8AF0);
    g_0000000149DC75B8 -= g_0000000149DC8B00;
    if (g_0000000149DC8AF8)
    {
        void* pLocal1 = FOG_GetAllocator();
        ((Interface_14053DBB0*)pLocal1)->vf4(Temp{ g_0000000149DC8AF8 });
        g_0000000149DC8AF8 = 0;
    }
    *(Object_14053DBB0*)g_0000000149DC8AF0 = Object_14053DBB0{};
}

// 0x000000014053DD30
void sub_000000014053DD30(void* pArg1)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x10C1);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x10C3);
    switch (nLocal1)
    {
    case 1:
    {
        if (nLocal2 < DataTablesGetMonsterCount(UnitGetGameVersion((UNIT const*)pArg1)))
        {
            void* pLocal4 = sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2);
            unsigned long long nLocal5 = (long long)nLocal3 << 2;
            ((Object_14053DD30*)((char*)pLocal4 + nLocal5))->n00 = 0;
            void* pLocal6 = &((Object_14053DD30_1*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->n50;
            unsigned long long nLocal7 = (long long)nLocal3 << 2;
            ((Object_14053DD30_2*)((char*)pLocal6 + nLocal7))->n00 = 0;
            int nLocal8 = 1;
            if (!UnitGetRoom((UNIT*)pArg1) || sub_0000000140404390())
            {
                nLocal8 = 0;
            }
            sProcessMonsterUnit(pArg1, nLocal8);
        }
    }
    }
}

// 0x000000014053DEB0
void sub_000000014053DEB0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14053DEB0* pLocal1 = (Object_14053DEB0*)sub_000000014039D1F0(pArg1);
    pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 853), 0);
    if (!pLocal1)
    {
        return;
    }
    Object_14053DEB0_1* pLocal2 = (Object_14053DEB0_1*)pLocal1->p440;
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 2; ++nLocal3)
    {
        while (pLocal2)
        {
            int nLocal4 = 1;
            if (pLocal2->n34 && !nLocal3)
            {
                nLocal4 = 0;
            }
            if (!pLocal2->n34 && nLocal3)
            {
                nLocal4 = 0;
            }
            if (pLocal2->n00 == 6 && !pLocal2->n08)
            {
                nLocal4 = 0;
            }
            if (pLocal2->n00 == 8 && !pLocal2->n3C)
            {
                nLocal4 = 0;
            }
            if (pLocal2->n04 != nArg2)
            {
                nLocal4 = 0;
            }
            if (nLocal4)
            {
                int nLocal5 = pLocal2->n18 >> 8;
                int nLocal6 = pLocal2->n04;
                unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
                D2ItemTypesTxt* pLocal8 = (D2ItemTypesTxt*)((void*)sub_00000001403A86A0(nLocal7, nLocal6));
                if (!pLocal8)
                {
                    return;
                }
                Object_14053DEB0_2 tLocal9 = {};
                tLocal9.n18 = nArg2;
                Object_14053DEB0_3 tLocal10;
                if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal9), 0, 0, sub_00000001409FBE30((UNIT*)pArg1), nLocal5, &tLocal10, 1, -1))
                {
                    return;
                }
                if (sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal2) && nLocal5 < pLocal2->n1C >> 8)
                {
                    int nLocal11 = -128;
                    sub_00000001410016E0(&tLocal9, nArg3 + pLocal2->n20, nArg4 + pLocal2->n24, nLocal11, pLocal8->nD4, 0);
                }
            }
            pLocal2 = (Object_14053DEB0_1*)pLocal2->pB0;
        }
    }
}

// 0x000000014053E190
void sub_000000014053E190()
{
    if (g_0000000149DC744C != 0)
    {
        g_0000000149DC744C = 0;
        return;
    }
    g_0000000149DC744C = 1;
}

// 0x000000014053E1F0
void* sub_000000014053E1F0(void* pArg1, int nArg2, int nArg3)
{
    Object_14053E1F0* pLocal1 = (Object_14053E1F0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x4EE), 0));
    if (nArg3 == -1)
        nArg3 = sub_000000014054A160((UNIT*)pArg1);
    void* pLocal2 = &pLocal1->n28;
    void* pLocal3 = sub_000000014054BCA0(pLocal2);
    void* pLocal4 = sub_000000014054BB40(pLocal2);
    Object_14053E1F0_1* pLocal5 = (Object_14053E1F0_1*)sub_0000000140547A60(pLocal4, pLocal3, &nArg3);
    while ((void*)pLocal5 != (void*)sub_000000014054BCA0(pLocal2) && pLocal5->n00 == nArg3)
    {
        if (pLocal5->n04 == nArg2)
            return pLocal5;
        ++pLocal5;
    }
    return nullptr;
}

// 0x000000014053E2E0
void* GFX_GetConvertedUnitMode(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x635);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x637);
    if (nArg3 == -1)
        nArg3 = nLocal3;
    if (nLocal1 == 1)
    {
        sub_0000000140540440(pArg1, nArg3, 0, 1);
        return sub_000000014053E1F0(pArg1, nArg2, nArg3);
    }
    else if (nLocal1 == 0)
    {
        GFX_LoadGfxNodeSetByte(pArg1, nArg3);
        return sub_000000014053E1F0(pArg1, nArg2, -1);
    }
    else if (nLocal1 == 2)
    {
        GFX_LoadObjectGfx(pArg1, (unsigned int)nArg3);
        return sub_000000014053E1F0(pArg1, nArg2, -1);
    }
    return nullptr;
}

// 0x000000014053E400
void* sub_000000014053E400(int nArg1)
{
    return sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(unsigned long long)(unsigned int)nArg1);
}

// 0x000000014053E450
static int GFX_HashName(void* pArg1)
{
    (void)(strlen((const char*)pArg1) < 8 || (_wassert((wchar_t const*)L"strlen(pszFileName) < MAX_COFDATA_FILENAME", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 292), 0));
    (void)(!sub_000000014054C360(pArg1, (void*)".cof") && !sub_000000014054C360(pArg1, (void*)"\\") || 0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 297), 0));
    unsigned int nLocal1 = ((int(*)(void*, int, int))sub_00000001437DE470)(pArg1, 1, 0);
    return (nLocal1 ^ nLocal1 >> 8 ^ nLocal1 >> 16 ^ nLocal1 >> 24) & 0x1FF;
}

// 0x000000014053E520
static void GFX_GetBaseName(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 >= 4 && (char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -4)) == 46)
    {
        unsigned long long nLocal2 = (unsigned long long)((char*)pArg1 + nLocal1 + -4);
        int nLocal3 = 0;
        while (((Object_14053E520*)nLocal2)->n00 != 92)
        {
            --nLocal2;
            ++nLocal3;
        }
        ++nLocal2;
        --nLocal3;
        bcStrNCopy(pArg2, 260, (void*)nLocal2, (void*)(long long)nLocal3);
        ((unsigned char*)pArg2)[nLocal3] = 0;
        return;
    }
    bcStrNCopy(pArg2, 260, pArg1, (void*)nLocal1);
    ((Object_14053E520_1*)((char*)pArg2 + nLocal1))->n00 = 0;
}

// 0x000000014053E630
static D2HashedFileEntryStrc* GFX_FindHashedEntry(D2HashedFileStrc* pTable, const char* szPath)
{
    char szName[0x104] = { 0 };
    GFX_GetBaseName((void*)szPath, (void*)szName);
    _strlwr(szName);
    int nHash = GFX_HashName(szName);
    D2HashedFileEntryStrc* pEntry = pTable->apEntries[nHash];
    while (pEntry)
    {
        unsigned int nName = *(unsigned int*)szName;
        unsigned int nEntryName = pEntry->dwName0;
        if (nName == nEntryName)
        {
            nName = *(unsigned int*)(szName + 4);
            nEntryName = pEntry->dwName1;
            if (nName == nEntryName)
                return pEntry;
        }
        pEntry = pEntry->pNext;
    }
    return nullptr;
}

// 0x000000014053E730
static void sub_000000014053E730(void* pArg1)
{
    sub_000000014378F020(pArg1);
    Object_14053E730 tLocal1;
    unsigned char* pLocal2 = (unsigned char*)sub_000000014378ED50(&tLocal1);
    if (pLocal2)
        *pLocal2 = 0;
    Object_14053E730_1 tLocal3 = {};
    sub_0000000140549820(&tLocal3, &tLocal1);
}

// 0x000000014053E7C0
static void* GFX_LoadHashedEntry(Object_14053E7C0_9* pArg1, void* pArg2)
{
    Object_14053E7C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 260);
    GFX_GetBaseName(pArg2, &tLocal1);
    sub_000000014054BA60((char*)(&tLocal1));
    unsigned long long nLocal2 = strlen((const char*)(&tLocal1));
    if (nLocal2 >= 8)
    {
        Object_14053E7C0_1 tLocal3;
        sub_0000000140547950(&tLocal3, (void*)"'%s' (File Name > %i)", &tLocal1, 8);
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        BC_ASSERT_WITH(false, "0", "szTemp", sub_0000000140546570, &tLocal3);
        exit(-1);
        return 0;
    }
    if (!GFX_FindHashedEntry((D2HashedFileStrc*)pArg1, (char const*)(&tLocal1)))
    {
        Object_14053E7C0_2 tLocal4;
        sub_000000014052F3B0((Object_14052F3B0*)(&tLocal4), 0);
        void* pLocal5 = 0;
        void* pLocal6 = 0;
        Object_14053E7C0_3 tLocal8 = {};
        unsigned int nLocal7 = sub_0000000140549820(&tLocal8, &tLocal1);
        Object_14053E7C0_4 tLocal9;
        sub_000000014054A4C0((Object_14054A4C0_4*)g_0000000149DC7590, &tLocal9, nLocal7);
        if (!sub_000000014054AA80(&tLocal9))
        {
            pLocal5 = sub_0000000140549D10(&tLocal9);
            pLocal6 = (void*)(unsigned long long)(unsigned int)sub_000000014054AFB0((Object_14054AFB0*)(&tLocal9));
        }
        else
        {
            void* pLocal10 = sub_00000001419855E0();
            Object_14053E7C0_5 tLocal11;
            sub_00000001403558F0((Object_1403558F0*)(&tLocal11), pArg2);
            Object_14053E7C0_6 tLocal12;
            sub_0000000140531230(&tLocal4, sub_0000000141985900((Streamer*)pLocal10, &tLocal12, &tLocal11, 0));
            ReleaseBuffer(*(Buffer*)(&tLocal12));
            ((Object_141321170_1404270D0*)(&tLocal11))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            if (!sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal4)))
            {
                DebugTrace("Failed to load file: %s\n", pArg2);
                false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 427), 0);
                void* pLocal13 = 0;
                ReleaseBuffer(*(Buffer*)(&tLocal4));
                return pLocal13;
            }
            pLocal5 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
            pLocal6 = sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
        }
        void* pLocal14 = FOG_GetAllocator();
        void* pLocal15 = ((Interface_14053E7C0*)pLocal14)->vf1(pLocal6, 16);
        memcpy(pLocal15, pLocal5, (unsigned long long)pLocal6);
        Object_14053E7C0_7* pLocal16 = (Object_14053E7C0_7*)sub_0000000140546D50(g_0000000149DC73A0);
        pLocal16->n08 |= 1;
        sub_00000001405478E0((Registry_1409A3300*)(&pLocal16->n10), &tLocal1);
        pLocal16->p18 = pLocal15;
        pLocal16->n0C = *(int*)((char*)&pLocal6 + 0);
        Object_14053E7C0_8* pLocal17 = (Object_14053E7C0_8*)pLocal16->p18;
        if (false)
        {
            sub_0000000140547050(&pLocal17);
        }
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT(pLocal17->n02 <= 64, "swapCofHeader->bNumDirections <= 64");
        int nLocal18 = GFX_HashName(&tLocal1);
        pLocal16->p00 = (void*)pArg1->a18[nLocal18];
        pArg1->a18[nLocal18] = (long long)pLocal16;
        g_0000000149DC75B8 += pLocal16->n0C + 40ULL;
        void* pLocal19 = pLocal16;
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        return pLocal19;
    }
    return 0;
}

// 0x000000014053EBF0
static void sGFXLoadCofDataFile(Object_14053EBF0* pArg1, void* pArg2)
{
    if (pArg1->n00)
    {
        return;
    }
    Object_14053EBF0_1 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C2B650, 1);
    Object_14053EBF0_2 tLocal2;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal2), 0);
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    unsigned int nLocal5 = ((int(*)(void*))sub_000000014053E730)(pArg2);
    Object_14053EBF0_3 tLocal6;
    sub_000000014054A4C0((Object_14054A4C0_4*)g_0000000149DC7590, &tLocal6, nLocal5);
    if (!sub_000000014054AA80(&tLocal6))
    {
        pLocal3 = sub_000000014054BC00(&tLocal6);
        pLocal4 = sub_000000014054C320(&tLocal6);
    }
    else
    {
        LogWrite("COF", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 497, "Falling back to blocking load for COF file %s not found in cache", pArg2);
        void* pLocal7 = sub_00000001419855E0();
        Object_14053EBF0_4 tLocal8;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal8), pArg2);
        Object_14053EBF0_5 tLocal9;
        sub_0000000140531230(&tLocal2, sub_0000000141985900((Streamer*)pLocal7, &tLocal9, &tLocal8, 0));
        ReleaseBuffer(*(Buffer*)(&tLocal9));
        ((Object_141321170_1404270D0*)(&tLocal8))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
#line 501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT(sub_00000001405338E0((Object_1405338E0*)((Class_14049A420*)(&tLocal2))->operator->()), "hnd->IsValid()");
        pLocal3 = sub_000000014049AB90(((Class_14049A420*)(&tLocal2))->operator->());
        pLocal4 = sub_000000014054A7C0(((Class_14049A420*)(&tLocal2))->operator->());
    }
    pArg1->n10 = *(int*)((char*)&pLocal4 + 0);
    void* pLocal10 = FOG_GetAllocator();
    pArg1->p08 = ((Interface_14053EBF0*)pLocal10)->vf1(TempA{ (void*)(unsigned long long)pArg1->n10 }, 16);
    memcpy(pArg1->p08, pLocal3, (unsigned long long)pArg1->n10);
    ReleaseBuffer(*(Buffer*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
    Object_14053EBF0_12* pLocal11 = (Object_14053EBF0_12*)pArg1->p08;
    unsigned int nLocal12 = pArg1->n10;
    unsigned int nLocal13 = 0;
    while (nLocal12)
    {
        Object_14053EBF0_6* pLocal14 = (Object_14053EBF0_6*)pLocal11;
        if (pLocal14->n04)
        {
            pLocal14->n04 = 0;
            Object_14053EBF0_7 tLocal15;
            sub_0000000140547870(&tLocal15, (void*)"[COF LOAD WARNING] '%s' (ptCofData->dwFlags != 0)\n", pArg2);
            sub_0000000141969E50((void*)"%s", &tLocal15);
            DebugTrace("%s", &tLocal15);
        }
        Object_14053EBF0_8* pLocal16 = (Object_14053EBF0_8*)(&pLocal14->n18);
        if (false)
        {
            sub_0000000140547050(&pLocal16);
        }
        pLocal16->n02 <= 64 || (_wassert(L"swapCofHeader->bNumDirections <= 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 540), 0);
        unsigned int nLocal17 = 24;
        pLocal11 = (Object_14053EBF0_12*)(&((char*)pLocal11)[nLocal17]);
        nLocal12 -= nLocal17;
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT(strlen((const char*)pLocal14->a0C) == 7, "bcStrLen(ptCofData->szFileName) == 7");
#line 561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        D2_ASSERT_TEXT((char)pLocal14->a0C[0], "ptCofData->szFileName[0] != '\\0'");
        pLocal11 = (Object_14053EBF0_12*)(&((char*)pLocal11)[pLocal14->n08]);
        nLocal12 -= pLocal14->n08;
        nLocal13 += pLocal14->n08 + 32ULL;
    }
    pLocal11 = (Object_14053EBF0_12*)pArg1->p08;
    nLocal12 = pArg1->n10;
    void* pLocal18 = FOG_GetAllocator();
    void* pLocal19 = ((Interface_14053EBF0_1*)pLocal18)->vf1((unsigned long long)nLocal13, 16);
    Object_14053EBF0_11* pLocal20 = (Object_14053EBF0_11*)pLocal19;
    while (nLocal12)
    {
        Object_14053EBF0_9* pLocal21 = (Object_14053EBF0_9*)pLocal20;
        Object_14053EBF0_10* pLocal22 = (Object_14053EBF0_10*)pLocal11;
        pLocal21->n0C = pLocal22->n08;
        pLocal21->n08 = pLocal22->n04;
        sub_0000000140546DE0(&pLocal21->n10, &pLocal22->n0C, (void*)8);
        pLocal20 = pLocal20 + 1;
        pLocal11 = (Object_14053EBF0_12*)(&pLocal11->n18);
        pLocal21->p18 = pLocal20;
        memcpy(pLocal20, pLocal11, (unsigned long long)pLocal21->n0C);
        pLocal20 = (Object_14053EBF0_11*)(&((char*)pLocal20)[pLocal21->n0C]);
        pLocal11 = (Object_14053EBF0_12*)(&((char*)pLocal11)[pLocal21->n0C]);
        nLocal12 -= (unsigned long long)pLocal21->n0C + 24;
        int nLocal23 = GFX_HashName(&pLocal21->n10);
        pLocal21->p00 = (void*)pArg1->a18[nLocal23];
        pArg1->a18[nLocal23] = (long long)pLocal21;
    }
    pArg1->n10 = nLocal13;
    void* pLocal24 = FOG_GetAllocator();
    ((Interface_14053EBF0_2*)pLocal24)->vf4(Temp{ pArg1->p08 });
    pArg1->p08 = pLocal19;
    g_0000000149DC75B8 += pArg1->n10;
    pArg1->n00 = 1;
}

// 0x000000014053F2D0
static void GFX_SyncStateOverlay(Object_14053F2D0_1* pArg1, Object_14053F2D0* pArg2)
{
    Object_14053F2D0* pLocal1 = pArg1->p440;
    while (pLocal1)
    {
        if (pLocal1->n00 == 8 && pLocal1 != pArg2)
        {
            if (pLocal1->n38 == pArg2->n38)
            {
                pArg2->n3C = pLocal1->n3C;
                pArg2->n08 = pLocal1->n08;
                return;
            }
            else if (pLocal1->n3C != 0)
            {
                pArg2->n3C = 0;
                return;
            }
        }
        pLocal1 = pLocal1->pB0;
    }
    pArg2->n3C = 1;
    pArg2->n08 = 0;
}

// 0x000000014053F390
static void GFX_RecalcStateOverlays(UNIT* pArg1, Object_14053F390_2* pArg2, Object_14053F390* pArg3)
{
    int nLocal1 = pArg3->n38;
    int nLocal2 = StatsGetState(pArg1, nLocal1);
    if (nLocal2 != 0)
        SKILLS_GetPassiveState(pArg1, nLocal1, 0);
    if (!sub_00000001409D25F0(pArg1))
    {
        pArg3->n08 = 0;
        if (nLocal2 != 0)
            SKILLS_GetPassiveState(pArg1, nLocal1, 1);
    }
    if (nLocal2 != 0)
        SKILLS_GetPassiveState(pArg1, nLocal1, 1);
    Object_14053F390_1* pLocal3 = pArg2->p440;
    while (pLocal3)
    {
        if (pLocal3->n38 == nLocal1 && pLocal3->n00 == 8)
        {
            pLocal3->n3C = 0;
            pLocal3->n08 = -1;
        }
        pLocal3 = pLocal3->pB0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    pLocal3 = pArg2->p440;
    while (pLocal3)
    {
        if (pLocal3->n00 == 8)
        {
            if ((nLocal4 == 0 || pLocal3->n38 < nLocal4) && pLocal3->n38 > nLocal1)
                nLocal4 = pLocal3->n38;
            if (nLocal5 == 0 || pLocal3->n38 < nLocal5)
                nLocal5 = pLocal3->n38;
        }
        pLocal3 = pLocal3->pB0;
    }
    if (nLocal4 == 0)
        nLocal4 = nLocal5;
    pLocal3 = pArg2->p440;
    while (pLocal3)
    {
        if (pLocal3->n38 == nLocal4 && pLocal3->n00 == 8)
        {
            pLocal3->n3C = 1;
            pLocal3->n08 = 0;
        }
        pLocal3 = pLocal3->pB0;
    }
    if (pArg2->p440)
    {
        void* pLocal6 = sub_000000014054ACB0(sub_0000000140A2E750());
        Object_14053F390_3 tLocal7;
        tLocal7.p00 = pArg1;
        tLocal7.p08 = pArg2->p440;
        sub_000000014054A950(pLocal6, &tLocal7);
    }
}

// 0x000000014053F5E0
static void GFX_RemoveStateOverlay(void* pArg1, Object_14053F5E0_1* pArg2)
{
    Object_14053F5E0* pLocal1 = (Object_14053F5E0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 746), 0));
    Object_14053F5E0_1* pLocal2 = nullptr;
    Object_14053F5E0_1* pLocal3 = pLocal1->p440;
    while (pLocal3 && pLocal3 != pArg2)
    {
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->pB0;
    }
    if (!pLocal3)
        return;
    void* pLocal4 = sub_000000014054AC90(sub_0000000140A2E750());
    Object_14053F5E0_2 tLocal5;
    tLocal5.p00 = pArg1;
    tLocal5.p08 = pLocal3;
    sub_000000014054A950(pLocal4, &tLocal5);
    if (pLocal3->p40)
    {
        DLIGHTMAP_ReleaseLight(pLocal3->p40);
        pLocal3->p40 = nullptr;
    }
    if (pLocal2)
        pLocal2->pB0 = pLocal3->pB0;
    else
        pLocal1->p440 = pLocal3->pB0;
    if (pLocal3->n00 == 8)
        GFX_RecalcStateOverlays((UNIT*)pArg1, (Object_14053F390_2*)pLocal1, (Object_14053F390*)pLocal3);
    sub_0000000140549DF0(g_0000000149DC7450, pLocal3);
}

// 0x000000014053F750
int sub_000000014053F750(void* pArg1, D2SkillStrc* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    if (pArg2->n1C <= 0)
    {
        pArg2->n1C = sub_00000001405F4E80(pArg1, (Object_1405F4E80_1*)pArg2);
    }
    return pArg2->n1C > 0;
}

// 0x000000014053F7C0
static void GFX_DrawUnitOverlays(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_14053F7C0* pLocal1 = (Object_14053F7C0*)sub_000000014039D1F0(pArg1);
    pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 943), 0);
    int nLocal2 = sub_00000001416CC9D0();
    Object_14053F7C0_1* pLocal3 = (Object_14053F7C0_1*)pLocal1->p440;
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (nLocal2 && (UnitGetType((UNIT*)pArg1) != 4 || UNITS_GetAnimOrSeqMode((UNIT*)pArg1) == 3))
    {
        int nLocal6 = UNITS_GetPrecisionY((UNIT*)pArg1);
        int nLocal7 = UNITS_GetPrecisionX((UNIT*)pArg1);
        int nLocal9;
        int nLocal8;
        sub_00000001411353A0(nLocal7, nLocal6, 0, &nLocal8, &nLocal9);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal8 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal8 += g_00000001499557E0 / 4;
        }
        nLocal4 = nLocal8;
        nLocal5 = nLocal9 + 16;
    }
    else
    {
        nLocal4 = UNITS_GetClientCoordX((UNIT const*)pArg1) - sub_00000001403F3050();
        nLocal5 = UNITS_GetClientCoordY((UNIT const*)pArg1) - sub_00000001403F3070();
        if (UnitGetType((UNIT*)pArg1) == 4 && nArg4 != -1 && nArg5 != -1)
        {
            nLocal4 = nArg4;
            nLocal5 = nArg5;
        }
    }
    nLocal4 += sub_00000001405F0FC0((UNIT*)pArg1);
    nLocal5 += sub_00000001405F1000((UNIT*)pArg1);
    nLocal5 += sub_00000001405F1040((UNIT*)pArg1);
    if (nArg6)
    {
        nLocal5 -= 8;
    }
    int nLocal10 = 0;
    unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pArg1);
    while (pLocal3)
    {
        int nLocal12 = 1;
        if (pLocal3->n34 && !nArg3)
        {
            nLocal12 = 0;
        }
        if (!pLocal3->n34 && nArg3)
        {
            nLocal12 = 0;
        }
        if (pLocal3->n00 == 6 && !pLocal3->n08)
        {
            nLocal12 = 0;
        }
        if (pLocal3->n00 == 8 && !pLocal3->n3C)
        {
            nLocal12 = 0;
        }
        if (nLocal12)
        {
            int nLocal13 = pLocal3->n18 >> 8;
            D2ItemTypesTxt* pLocal14 = (D2ItemTypesTxt*)((void*)sub_00000001403A86A0(nLocal11, pLocal3->n04));
            pLocal14 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x408), 0);
            Object_14053F7C0_2 tLocal15 = {};
            tLocal15.n18 = pLocal3->n04;
            int nLocal16;
            if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal15), 0, 0, sub_00000001409FBE30((UNIT*)pArg1), nLocal13, &nLocal16, 1, -1))
            {
                break;
            }
            if (sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal3) && nLocal13 < pLocal3->n1C >> 8)
            {
                void* pLocal17 = 0;
                if (pLocal14->nD9 && sub_000000014036A030())
                {
                    pLocal17 = sub_0000000140499080();
                }
                sub_00000001410016E0(&tLocal15, nLocal4 + pLocal3->n20, nLocal5 + pLocal3->n24, nArg2, pLocal14->nD4, 0);
            }
        }
        if (sub_0000000142AE5380() && sub_0000000142AE5380() < 4)
        {
            int nLocal18 = 12;
            sub_00000001404E6560(nLocal4, nLocal5 + nLocal10++ * 12, pLocal3);
        }
        pLocal3 = (Object_14053F7C0_1*)pLocal3->pB0;
    }
}

// 0x000000014053FCB0
static int sub_000000014053FCB0(void* pArg1, void* pArg2)
{
    Object_14053FCB0* pLocal1 = (Object_14053FCB0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x50D), 0));
    void* pLocal2 = &pLocal1->n28;
    for (Object_14053FCB0_1* pLocal3 = (Object_14053FCB0_1*)sub_000000014054BB40(pLocal2); (void*)pLocal3 != (void*)sub_000000014054BCA0(pLocal2); ++pLocal3)
    {
        if (pLocal3->p08 == pArg2)
        {
            sub_000000014054BCC0((Object_14054BCC0_2*)pLocal2, (Object_14054BCC0*)pLocal3);
            return 1;
        }
    }
    return 0;
}

// 0x000000014053FD70
static int sub_000000014053FD70(void* pArg1, int nArg2, Object_14053FD70_1** pArg3, int nArg4)
{
    Object_14053FD70* pLocal1 = (Object_14053FD70*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x525), 0));
    if (nArg4 == -1)
        nArg4 = sub_000000014054A160((UNIT*)pArg1);
    void* pLocal2 = &pLocal1->n28;
    void* pLocal3 = sub_000000014054BCA0(pLocal2);
    void* pLocal4 = sub_000000014054BB40(pLocal2);
    Object_14053FD70_1* pLocal5 = (Object_14053FD70_1*)sub_0000000140547A60(pLocal4, pLocal3, &nArg4);
    if ((void*)pLocal5 != (void*)sub_000000014054BCA0(pLocal2) && pLocal5->n00 == nArg4)
    {
        if (pLocal5->n04 == nArg2)
        {
            *pArg3 = pLocal5;
            return 0;
        }
        else
        {
            *pArg3 = nullptr;
            (void)(sub_000000014053FCB0(pArg1, pLocal5->p08) || 0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x539), 0));
            return 1;
        }
    }
    return 1;
}

// 0x000000014053FEB0
static void* GFX_LoadGfxNode(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned char aLocal2[260];
    __stosb((unsigned char*)aLocal2, 0, 260);
    if (!GFXUTIL_IsPlayerMonsterOrObject((UNIT*)pArg1))
    {
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x54F), 0);
        return 0;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal4 = nArg2;
    void* pLocal5 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    void* pLocal6 = (void*)(unsigned long long)(unsigned int)sub_0000000140547660(aLocal2);
    D2Common_10885_COMPOSIT_unk((UNIT*)pArg1, (char*)aLocal2, (int*)pLocal6, &nLocal1, 1, 1, (D2InventoryStrc*)pLocal5, nLocal4, *(bool*)&nLocal3);
    (char)aLocal2[0] || (_wassert(L"szFileName[0] != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x555), 0);
    if (!(char)aLocal2[0])
    {
        return 0;
    }
    Object_14053FEB0* pLocal7 = (Object_14053FEB0*)sub_000000014039D1F0(pArg1);
    pLocal7 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x55C), 0);
    if (!pLocal7)
    {
        return 0;
    }
    Object_14053FEB0_5* pLocal8 = 0;
    if (sub_000000014053FD70(pArg1, nLocal1, (Object_14053FD70_1**)(&pLocal8), nArg2))
    {
        void* pLocal9 = 0;
        if (!sub_000000014054A400((UNIT*)pArg1))
        {
            pLocal9 = g_0000000149DC8AF0;
        }
        else
        {
            pLocal9 = g_0000000149DC7AD0;
        }
        void* pLocal10 = GFX_FindHashedEntry((D2HashedFileStrc*)pLocal9, (char const*)aLocal2);
        if (!pLocal10)
        {
            pLocal10 = GFX_LoadHashedEntry((Object_14053E7C0_9*)pLocal9, aLocal2);
            if (!pLocal10)
            {
                DebugTrace("Could not add cof file: %s", aLocal2);
                pLocal10 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x57A), 0);
                return 0;
            }
        }
        pLocal10 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x57F), 0);
        void* pLocal11 = &pLocal7->n28;
        void* pLocal12 = sub_000000014054BCA0(pLocal11);
        void* pLocal13 = sub_000000014054BB40(pLocal11);
        void* pLocal14 = sub_0000000140547EE0(pLocal13, pLocal12, &nArg2);
        Object_14053FEB0_1 tLocal16 = {};
        Object_14053FEB0_2* pLocal15 = (Object_14053FEB0_2*)sub_000000014054BD70((Object_14054BD70**)pLocal11, (Object_14054BD70*)pLocal14, &tLocal16);
        pLocal15->n00 = nArg2;
        pLocal15->n04 = nLocal1;
        pLocal15->p08 = (Object_14053FEB0_3*)pLocal10;
        return pLocal15->p08->p18;
    }
    return pLocal8->p08->p18;
}

// 0x0000000140540260
static int sub_0000000140540260(void* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x594);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x596);
    nLocal1 == 1 || (_wassert(L"eTOU == UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x598), 0);
    int nLocal4 = 0;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_000000014049F0B0(nLocal5, nLocal2, nArg2))
    {
        nLocal4 = 1;
    }
    if (nLocal4)
    {
        if (GFXUTIL_GetGfxEntryByte(pArg1, nArg2))
        {
            return 0;
        }
        void* pLocal6 = GFX_LoadGfxNode(pArg1, nArg2);
        pLocal6 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5AD), 0);
        if (!pLocal6)
        {
            return 0;
        }
        GFXUTIL_SetGfxEntryByte(pArg1, nArg2, 1);
    }
    else
    {
        Object_140540260 tLocal7;
#line 1465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal7), &c1 = *(Object_1405492A0_in40260*)(&nArg2), &c2 = *(Object_1405492A0_2*)(&nLocal2)), "0", "csprintf(szTemp, \"[GFX.CPP] Mode (%i) is not used by monster (%i)\", nMode, nClass)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"[GFX.CPP] Mode (%i) is not used by monster (%i)", (&c1)->n00, (&c2)->n00); return ((bool(*)(void*, void*))sub_0000000140546760)(&site, &pLocal1););
        exit(-1);
    }
    return 1;
}

// 0x0000000140540440
static void sub_0000000140540440(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"), 0x5C9);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5CB);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg2 == 14)
        nArg2 = nLocal3;
    if (!sub_000000014049F0B0(nLocal4, nLocal2, nArg2))
        return;
    if (nArg2 == 12)
    {
        sub_000000014053A100(pArg1);
        GFX_FillGfxEntries(pArg1, 0);
        sub_0000000140540260(pArg1, 12);
        return;
    }
    if (nArg2 == 14)
        nArg2 = nLocal3;
    sub_0000000140540260(pArg1, nArg2);
}

// 0x0000000140540550
static int GFX_LoadObjectGfx(void* pArg1, unsigned int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5F1);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5F3);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140540550* pLocal5 = (Object_140540550*)sub_0000000140A82780(nLocal4, nLocal2);
    pLocal5 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5F8), 0);
    void* pLocal6 = &pLocal5->aFE[0];
    int nLocal7 = 0;
    if (((unsigned char*)pLocal6)[nArg2] == 1)
    {
        nLocal7 = 1;
    }
    if (nLocal7)
    {
        if (GFXUTIL_GetGfxEntryByte(pArg1, nArg2))
        {
            return 0;
        }
        void* pLocal8 = GFX_LoadGfxNode(pArg1, nArg2);
        if (false)
        {
            sub_0000000140547030(&pLocal8);
        }
        pLocal8 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x60A), 0);
        GFXUTIL_SetGfxEntryByte(pArg1, nArg2, 1);
    }
    else
    {
        Object_140540550_1 tLocal9;
#line 1554 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal9), &c1 = *(Object_140549680*)(&nArg2), &c2 = *(Object_140549680_2*)(&nLocal2)), "0", "csprintf(szTemp, \"[GFX.CPP] Mode (%i) is not used by object (%i)\", nMode, nClass)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"[GFX.CPP] Mode (%i) is not used by object (%i)", (&c1)->n00, (&c2)->n00); return ((bool(*)(void*, void*))sub_0000000140546760)(&site, &pLocal1););
        exit(-1);
    }
    return 1;
}

// 0x0000000140540760
static int GFX_LoadGfxNodeSetByte(void* pArg1, int nArg2)
{
    !sub_000000014054A400((UNIT*)pArg1) || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x61E), 0);
    void* pLocal1 = GFX_LoadGfxNode(pArg1, nArg2);
    pLocal1 || (_wassert(L"lpbCurrCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x621), 0);
    if (!pLocal1)
    {
        return 0;
    }
    GFXUTIL_SetGfxEntryByte(pArg1, nArg2, 1);
    return 1;
}

// 0x0000000140540800
static int sub_0000000140540800(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal5;
    sub_0000000140490C70(&nLocal5, (void*)"sGFXDrawCompositeGFX");
    int nLocal6 = UnitGetType((UNIT*)pArg1);
    int nLocal7 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x660);
    int nLocal8 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal6), (Object_1409D7940_4*)(&nLocal7), (Object_1409D7940_5*)(&nLocal8), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x662);
    int nLocal9 = nArg3 - sub_00000001403F3050();
    int nLocal10 = nArg4 - sub_00000001403F3070();
    int nLocal11 = sub_00000001416CC9D0();
    int nLocal12 = sub_00000001403F2ED0();
    if (nLocal11)
    {
        switch (nLocal12)
        {
        case 1:
            nLocal9 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal9 += g_00000001499557E0 / 4;
        }
    }
    int nLocal13 = 0;
    int nLocal14 = sub_00000001416CC960();
    if (nLocal14 && nLocal11 && pArg1 == UnitGetControl(UnitGetControlIndex()) && !nLocal6)
    {
        sub_00000001416CC970(0);
        nLocal13 = 1;
        nLocal11 = 0;
    }
    if (!sub_000000014053D130(pArg1, nLocal9, nLocal10, 1, 0))
    {
        if (nLocal13)
        {
            sub_00000001416CC970(nLocal14);
        }
        int nLocal1 = 0;
        sub_0000000140490D60(&nLocal5);
        return nLocal1;
    }
    if (nArg6)
    {
        GFX_DrawUnitOverlays(pArg1, nArg2, 1, -1, -1, nLocal13);
    }
    int nLocal16;
    int nLocal15;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal15, &nLocal16);
    int nLocal17 = sub_00000001409F5AE0(pArg1);
    void* pLocal18 = 0;
    if (nLocal17)
    {
        pLocal18 = sub_00000001416D3EA0(nLocal17 - 1);
    }
    int nLocal19 = nLocal8;
    void* pLocal20 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal22;
    int nLocal21 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, pLocal20, &nLocal22, nLocal19, 0);
    void* pLocal23 = sub_000000014053E1F0(pArg1, nLocal21, -1);
    if (!pLocal23)
    {
        pLocal23 = GFX_GetConvertedUnitMode((UNIT*)pArg1, nLocal21, -1);
        pLocal23 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6A1), 0);
        if (!pLocal23)
        {
            int nLocal2 = 0;
            sub_0000000140490D60(&nLocal5);
            return nLocal2;
        }
    }
    void* pLocal24 = sub_000000014053D8E0(pArg1, nLocal8);
    pLocal24 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6A8), 0);
    if (!pLocal24)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal6, nLocal7, nLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6AD);
        int nLocal3 = 0;
        sub_0000000140490D60(&nLocal5);
        return nLocal3;
    }
    Object_140540800* pLocal25 = (Object_140540800*)sub_00000001405F3C50(pLocal24);
    sub_00000001405F4FB0(pLocal25->n01, &nLocal16, &nLocal15);
    if (!pLocal18)
    {
        pLocal18 = PalShiftGetMonsterTable(pArg1);
    }
    int nLocal26 = CUNIT_IsSelectedUnit((UNIT*)pArg1);
    unsigned int nLocal27 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal28 = pLocal25->n02;
    int nLocal30;
    int nLocal29;
    GFXUTIL_GetLayerInfo((UNIT*)pArg1, nLocal6, nLocal7, nLocal8, &nLocal27, &nLocal29, &nLocal30, nLocal28, 1);
    void* pLocal31 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal24, nLocal29, nLocal15);
    pLocal31 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6C3), 0);
    unsigned char nLocal32 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal33 = 0;
    if (nLocal6 == 2)
    {
        Object_140540800_1* pLocal34 = (Object_140540800_1*)sub_0000000140A82780(nLocal32, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6CB));
        if (pLocal34->aF1[nLocal8] == 1)
        {
            nLocal33 = 1;
        }
    }
    int nLocal35 = 1;
    if (sub_00000001409D3120(pArg1) && pArg1 != UnitGetControl(UnitGetControlIndex()))
    {
        nLocal35 = 0;
    }
    int nLocal36 = 0;
    for (; nLocal36 < pLocal25->n00; ++nLocal36)
    {
        unsigned char nLocal37 = ((unsigned char*)pLocal31)[nLocal36];
        nLocal37 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6E1), 0);
        void* pLocal38 = pLocal18;
        if (nLocal37 == 15)
        {
            pLocal38 = 0;
            if (nLocal6 == 1)
            {
                Object_140540800_2* pLocal39 = (Object_140540800_2*)((void*)sub_00000001403A83B0(nLocal32, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6EB)));
                if (pLocal39 && pLocal39->n11C && sub_000000014036A030())
                {
                    pLocal38 = sub_0000000140499080();
                }
            }
        }
        if (nLocal37 == 14)
        {
            void* pLocal40 = sub_000000014039A770((UNIT*)pArg1);
            if (pLocal40 && (UnitGetType((UNIT*)pLocal40) == 3 || StatsGetState((UNIT*)pLocal40, 143)))
            {
                sub_000000014065B480(pLocal40, nArg2, 1);
            }
            continue;
        }
        Object_140540800_3 tLocal42 = {};
        int nLocal41 = -1;
        if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal42), pArg1, 0, nLocal27, nLocal15, &nLocal41, nLocal37, -1))
        {
            continue;
        }
        int nLocal43 = 5;
        int nLocal44 = GFXUTIL_GetCompTransparency((UNIT*)pArg1, nLocal37, &nLocal43, nLocal41);
        if (nLocal35 && (nLocal6 || sub_00000001409F5AE0(pArg1) != 108))
        {
            pLocal38 = GFXUTIL_GetBodyLocItemShift((UNIT*)pArg1, nLocal37, pLocal38);
        }
        if (GFXUTIL_GetCofLayerOverrideTransLvl((Object_1405F3C90*)pLocal24, nLocal37))
        {
            if (nArg5)
            {
                nLocal43 = 1;
            }
            else
            {
                if (!nLocal44)
                {
                    nLocal43 = GFXUTIL_GetCofLayerNewTransLvl((Object_1405F4080*)pLocal24, nLocal37);
                }
            }
            if (nLocal11 && nLocal33)
            {
                int nLocal45 = UNITS_GetPrecisionX((UNIT*)pArg1);
                int nLocal46 = UNITS_GetPrecisionY((UNIT*)pArg1);
                sub_0000000141000DC0(&tLocal42, nLocal45, nLocal46, nArg2, nLocal43, nLocal12, pLocal38);
            }
            else
            {
                sub_00000001410016E0(&tLocal42, nLocal9, nLocal10, nArg2, nLocal43, pLocal38);
            }
        }
        else
        {
            if (nLocal26 || nLocal44 || nArg5)
            {
                if (nArg5)
                {
                    nLocal43 = 1;
                }
                else
                {
                    if (!nLocal44 && nLocal26)
                    {
                        nLocal43 = 7;
                        int nLocal47 = 255;
                        unsigned int nLocal48 = (nArg2 & 255) << 1;
                        nLocal48 = (nLocal48 > 64 ? nLocal48 : 64) < 255 ? (nLocal48 > 64 ? nLocal48 : 64) : 255;
                        nArg2 = nArg2 & 0xFFFFFF00 | nLocal48;
                    }
                }
                sub_00000001410016E0(&tLocal42, nLocal9, nLocal10, nArg2, nLocal43, pLocal38);
            }
            else
            {
                if (nLocal11 && nLocal33)
                {
                    int nLocal49 = UNITS_GetPrecisionX((UNIT*)pArg1);
                    int nLocal50 = UNITS_GetPrecisionY((UNIT*)pArg1);
                    sub_0000000141000DC0(&tLocal42, nLocal49, nLocal50, nArg2, 5, nLocal12, pLocal38);
                }
                else
                {
                    sub_00000001410016E0(&tLocal42, nLocal9, nLocal10, nArg2, 5, pLocal38);
                }
            }
        }
    }
    if (nArg6)
    {
        GFX_DrawUnitOverlays(pArg1, nArg2, 0, -1, -1, nLocal13);
    }
    if (nLocal13)
    {
        sub_00000001416CC970(nLocal14);
    }
    int nLocal4 = 1;
    sub_0000000140490D60(&nLocal5);
    return nLocal4;
}

// 0x00000001405413B0
static void GFX_ResetGfxBytes20(void* pArg1, unsigned char nArg2)
{
    !sub_000000014054A400((UNIT*)pArg1) || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x766), 0);
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x767), 0);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 20; ++nLocal1)
    {
        GFXUTIL_SetGfxEntryByte(pArg1, nLocal1, 0);
    }
}

// 0x0000000140541450
static void sub_0000000140541450(void* pArg1, unsigned char nArg2)
{
    sub_000000014054A400((UNIT*)pArg1) == 1 || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x776), 0);
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x777), 0);
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        GFXUTIL_SetGfxEntryByte(pArg1, nLocal1, 0);
    }
}

// 0x00000001405414F0
static void sub_00000001405414F0(void* pArg1, unsigned char nArg2)
{
    (void)(nArg2 < 16 || (_wassert((wchar_t const*)L"eComponent < NUM_COMPONENTS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x786), 0));
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        GFXUTIL_SetGfxEntryByte(pArg1, nLocal1, 0);
    }
    Object_1405414F0* pLocal2 = (Object_1405414F0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x78F), 0));
    sub_000000014054BBA0(&pLocal2->n28);
}

// 0x00000001405415A0
static void sub_00000001405415A0(void* pArg1, unsigned char nArg2)
{
    sub_000000014054A400((UNIT*)pArg1) == 2 || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_OBJECT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x79A), 0);
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x79B), 0);
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        GFXUTIL_SetGfxEntryByte(pArg1, nLocal1, 0);
    }
}

// 0x0000000140541640
static void GFX_FreeOverlays(void* pArg1, Object_140541640_1* pArg2)
{
    Object_140541640* pLocal1 = pArg2->p440;
    while (pLocal1)
    {
        Object_140541640* pLocal2 = pLocal1->pB0;
        void* pLocal3 = sub_000000014054AC90(sub_0000000140A2E750());
        Object_140541640_2 tLocal4;
        tLocal4.p00 = pArg1;
        tLocal4.p08 = pLocal1;
        sub_000000014054A950(pLocal3, &tLocal4);
        if (pLocal1->p40)
            DLIGHTMAP_ReleaseLight(pLocal1->p40);
        sub_0000000140549DF0(g_0000000149DC7450, pLocal1);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140541700
static int sub_0000000140541700(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 1;
    int nLocal3;
    int nLocal2 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, sub_000000014054A2F0((UNIT*)pArg1, 0), &nLocal3, nArg2, 0);
    void* pLocal4 = sub_000000014053E1F0(pArg1, nLocal2, nArg2);
    if (!pLocal4)
    {
        pLocal4 = GFX_GetConvertedUnitMode((UNIT*)pArg1, nLocal2, nArg2);
    }
    if (!pLocal4)
    {
        int nLocal5 = nLocal3;
        int nLocal6 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7D0);
        int nLocal7 = UnitGetType((UNIT*)pArg1);
        Object_140541700 tLocal8;
        sub_00000001404D12A0(&tLocal8, (void*)256, (void*)"sAsyncLoadBlock failed on async:%d unittype:%d unitclass:%d unitmode:%d weaponclass:%d wclass:%u\n", nArg3, nLocal7, nLocal6, nArg2, nLocal5, nLocal2);
        sub_0000000141969E50((void*)"%s", &tLocal8);
        DebugTrace("%s", &tLocal8);
        return 0;
    }
    void* pLocal9 = sub_000000014053D8E0(pArg1, nArg2);
    pLocal9 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7DE), 0);
    if (!pLocal9)
    {
        int nLocal10 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
        int nLocal11 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7E3);
        int nLocal12 = UnitGetType((UNIT*)pArg1);
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal12, nLocal11, nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7E3);
        return 0;
    }
    Object_140541700_1* pLocal13 = (Object_140541700_1*)sub_00000001405F3C50(pLocal9);
    pLocal13 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7E8), 0);
    int nLocal14 = pLocal13->n02;
    int nLocal15 = 0;
    unsigned int nLocal16 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal17 = UnitGetType((UNIT*)pArg1);
    int nLocal18 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7F0);
    int nLocal19 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal17), (Object_1409D7940_4*)(&nLocal18), (Object_1409D7940_5*)(&nLocal19), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7F2);
    Object_140541700_2 tLocal20;
    GFXUTIL_GetLayerInfo((UNIT*)pArg1, nLocal17, nLocal18, nArg2, &nLocal16, &nLocal15, (int*)(&tLocal20), nLocal14, 0);
    void* pLocal21 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal9, nLocal15, 0);
    pLocal21 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7F7), 0);
    int nLocal22 = 0;
    for (; nLocal22 < pLocal13->n00; ++nLocal22)
    {
        unsigned char nLocal23 = ((unsigned char*)pLocal21)[nLocal22];
        nLocal23 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7FE), 0);
        __stosb((unsigned char*)(&tLocal20.n10), 0, 96);
        int nLocal24 = nLocal23;
        if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal20.n10), pArg1, 0, sub_00000001409FBE30((UNIT*)pArg1), 0, &tLocal20.n04, nLocal24, nArg2))
        {
            continue;
        }
        if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal20.n10), nArg3, nArg3))
        {
            tLocal20.p50 = 0;
            if (!sub_0000000143E931D0((Object_143EACD00*)(&tLocal20.n10)))
            {
                return -1;
            }
            if (!(tLocal20.n6C & 4))
            {
                nLocal1 = 0;
            }
        }
    }
    return nLocal1;
}

// 0x0000000140541C30
static void sub_0000000140541C30(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x828);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x82A);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2 >= DataTablesGetMonsterCount(nLocal4))
        return;
    if (((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))[nArg2] != 0)
        return;
    int nLocal5 = 1;
    if (((Object_140541C30*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->an50[nArg2] == 0)
    {
        int nLocal6;
        if ((nLocal6 = sub_0000000140541700(pArg1, nArg2, nArg3)) != 1)
            nLocal5 = 0;
        if (nLocal5 == 0)
        {
            ((Object_140541C30_1*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->an50[nArg2] = 0;
            ((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))[nArg2] = 0;
            return;
        }
        else
            ((Object_140541C30_2*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->an50[nArg2] = 1;
        return;
    }
    if (!sub_0000000143E936C0(nLocal1, nArg2, nLocal2))
        ((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))[nArg2] = 1;
}

// 0x0000000140541DF0
static void sProcessMonsterUnit(void* pArg1, int nArg2)
{
    Object_140541DF0 tLocal1;
    ZoneScoped(&tLocal1, g_0000000145C2B880, 1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = sub_000000014054A220((UNIT*)pArg1);
    Object_140541DF0_2* pLocal4 = (Object_140541DF0_2*)((void*)sub_00000001403A83B0(nLocal2, nLocal3));
    if (!pLocal4)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_140541DF0_1 tLocal5;
    ZoneScoped(&tLocal5, g_0000000145C2B8A8, 1);
    int nLocal6 = UnitGetMode((UNIT const*)pArg1);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < (unsigned int)g_0000000149965FE4; ++nLocal7)
    {
        int nLocal8 = ((int*)g_0000000149965FA8)[nLocal7];
        if (pLocal4->aF0[nLocal8 >> 3] & ((int*)gdwBitMasks)[nLocal8 & 7])
        {
            bool nLocal9 = nArg2 || nLocal8 != nLocal6 || !sub_0000000140FFCA80();
            sub_0000000140541C30((UNIT*)pArg1, nLocal8, nLocal9);
        }
    }
    sub_000000014033AAB0(&tLocal5);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140541F50
static void sub_0000000140541F50(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x87E);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x880);
    if ((&g_0000000149DC75D0[nLocal2])->an00[nArg2] != 0)
        return;
    int nLocal4 = 1;
    if ((&g_0000000149DC75D0[nLocal2])->an50[nArg2] == 0)
    {
        Object_140541F50_1 tLocal5;
        if ((tLocal5.n00 = sub_0000000140541700(pArg1, nArg2, nArg3)) != 1)
            nLocal4 = 0;
        if (nLocal4 == 0)
        {
            (&g_0000000149DC75D0[nLocal2])->an50[nArg2] = 0;
            (&g_0000000149DC75D0[nLocal2])->an00[nArg2] = 0;
            return;
        }
        else
            (&g_0000000149DC75D0[nLocal2])->an50[nArg2] = 1;
        return;
    }
    if (!sub_0000000143E936C0(nLocal1, nArg2, nLocal2))
        (&g_0000000149DC75D0[nLocal2])->an00[nArg2] = 1;
}

// 0x0000000140542110
static void sub_0000000140542110(void* pArg1, int nArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < g_0000000149965F84; ++nLocal1)
    {
        int nLocal2 = g_0000000149965F88[(unsigned long long)nLocal1];
        sub_0000000140541F50((UNIT*)pArg1, nLocal2, nArg2);
    }
}

// 0x0000000140542170
static void sub_0000000140542170(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    void** pLocal3;
    unsigned int nLocal4;
    RoomGetClientRooms(pLocal2, (ROOM***)(&pLocal3), (int*)(&nLocal4));
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
    unsigned int nLocal6 = 0;
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal4; ++nLocal7)
    {
        if (g_0000000149DC75C0 != 0 && nArg1 == 0)
        {
            int nLocal8 = nLocal6 % 32;
            ++nLocal6;
            if (nLocal8 != 0)
                UIDrawLoadScreen(1);
        }
        if (g_0000000149DC75C0 == 0 && (unsigned int)sub_0000000143E935E0() >= 30)
            break;
        UNIT* pLocal9 = (UNIT*)sub_000000014090E170(pLocal3[(unsigned long long)nLocal7]);
        while (pLocal9)
        {
            int nLocal10 = UnitGetType(pLocal9);
            int nLocal11 = UnitGetClassEx(pLocal9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x8D4);
            int nLocal12 = UNITS_GetAnimOrSeqMode(pLocal9);
            D2COMMON_11013_ConvertMode(pLocal9, &nLocal10, &nLocal11, &nLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x8D6);
            if (nLocal10 == 1)
            {
                if (nLocal11 < DataTablesGetMonsterCount(nLocal5))
                {
                    int nLocal13 = 1;
                    if (nLocal12 == 12 && ((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal11))[12] != 0)
                        nLocal13 = 0;
                    if (nLocal13 != 0)
                        sProcessMonsterUnit(pLocal9, nArg1);
                }
            }
            else if (nLocal10 == 0)
                sub_0000000140542110(pLocal9, nArg1);
            if (g_0000000149DC75C0 == 0 && (unsigned int)sub_0000000143E935E0() >= 30)
                return;
            pLocal9 = sub_00000001409F4150(pLocal9);
        }
    }
}

// 0x0000000140542390
static unsigned char GFX_GetHealthBarColor(void* pArg1)
{
    if (!g_0000000149DC75C8)
    {
        ((unsigned char*)g_0000000149DC75C4)[0] = sub_00000001416D3C10(0, 192, 0);
        ((unsigned char*)g_0000000149DC75C4)[1] = sub_00000001416D3C10(224, 224, 0);
        ((unsigned char*)g_0000000149DC75C4)[2] = sub_00000001416D3C10(224, 0, 0);
        ((unsigned char*)g_0000000149DC75C4)[3] = sub_00000001416D3C10(0, 0, 192);
        g_0000000149DC75C8 = 1;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA97);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA99);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 == 1)
    {
        Object_140542390* pLocal5 = (Object_140542390*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal4, nLocal2));
        if (pLocal5->a3C[1] & ((int*)gdwBitMasks)[1])
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[3];
        }
        int nLocal6 = StatsGetCurrentMaxHP((UNIT*)pArg1);
        if (!nLocal6)
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[0];
        }
        int nLocal7 = sub_00000001403A00E0((UNIT*)pArg1);
        if (nLocal7 < 33)
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[2];
        }
        if (nLocal7 < 66)
        {
            return (unsigned char)((unsigned char*)g_0000000149DC75C4)[1];
        }
        return (unsigned char)((unsigned char*)g_0000000149DC75C4)[0];
    }
    return (unsigned char)((unsigned char*)g_0000000149DC75C4)[0];
}

// 0x00000001405425B0
int GFX_GetHealthBarOffset(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xAC0);
    int nLocal5 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal3), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal5), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xAC2);
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal7 = sub_00000001416CC9D0();
    if (nLocal3 == 2)
    {
        Object_1405425B0* pLocal8 = (Object_1405425B0*)sub_0000000140A82780(nLocal6, nLocal4);
        pLocal8 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xACC), 0);
        if (!pLocal8->n110 || !pLocal8->aD8[nLocal5])
        {
            return 0;
        }
        nLocal1 = pLocal8->n108;
        nLocal2 = pLocal8->n10C;
    }
    int nLocal9 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal10 = nLocal9 - sub_00000001403F3050() + nLocal1;
    int nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    int nLocal12 = nLocal11 - sub_00000001403F3070() + nLocal2;
    if (nLocal7)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal10 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal10 += g_00000001499557E0 / 4;
        }
    }
    if (!sub_000000014053D130(pArg1, nLocal10, nLocal12, 0, 0))
    {
        return 0;
    }
    unsigned char nLocal13 = (unsigned char)((bool(*)(void*))GFX_GetHealthBarColor)(pArg1);
    unsigned char nLocal14 = (unsigned char)sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal15;
    Object_1405425B0_1 tLocal16;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal15, (int*)(&tLocal16));
    Object_1405425B0_2 tLocal17 = {};
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal17), pArg1, 0, nLocal14, nLocal15, &tLocal16.n04, 1, -1))
    {
        return 0;
    }
    sub_0000000141001BE0(&tLocal17, nLocal10, nLocal12, nLocal13);
    return 1;
}

// 0x0000000140542880
int GFX_DrawUnitHealthBar(void* pArg1)
{
    int nLocal1 = sub_00000001416CC9D0();
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    case 1:
    case 2:
        break;
    default:
        GFX_GetHealthBarOffset(pArg1);
        return 1;
    }
    int nLocal6;
    int nLocal5;
    if (nLocal1)
    {
        int nLocal2 = sub_00000001405F1040((UNIT*)pArg1);
        int nLocal3 = UNITS_GetPrecisionY((UNIT*)pArg1);
        int nLocal4 = UNITS_GetPrecisionX((UNIT*)pArg1);
        sub_00000001411353A0(nLocal4, nLocal3, nLocal2, &nLocal5, &nLocal6);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal5 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal5 += g_00000001499557E0 / 4;
        }
        nLocal6 += 16;
        int nLocal7 = sub_00000001405F0FC0((UNIT*)pArg1);
        int nLocal8 = nLocal5;
        nLocal5 = nLocal8 + nLocal7;
        int nLocal9 = sub_00000001405F1000((UNIT*)pArg1);
        int nLocal10 = nLocal6;
        nLocal6 = nLocal10 + nLocal9;
    }
    else
    {
        int nLocal11 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        int nLocal12 = nLocal11 + sub_00000001405F0FC0((UNIT*)pArg1);
        nLocal5 = nLocal12 - sub_00000001403F3050();
        int nLocal13 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        int nLocal14 = nLocal13 + sub_00000001405F1000((UNIT*)pArg1);
        nLocal6 = nLocal14 - sub_00000001403F3070();
        int nLocal15 = sub_00000001405F1040((UNIT*)pArg1);
        int nLocal16 = nLocal6;
        nLocal6 = nLocal16 + nLocal15;
    }
    if (!sub_000000014053D130(pArg1, nLocal5, nLocal6, 0, 0))
    {
        return 0;
    }
    unsigned char nLocal17 = (unsigned char)((bool(*)(void*))GFX_GetHealthBarColor)(pArg1);
    int nLocal18 = UnitGetType((UNIT*)pArg1);
    int nLocal19 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB3A);
    int nLocal20 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal18), (Object_1409D7940_4*)(&nLocal19), (Object_1409D7940_5*)(&nLocal20), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB3C);
    unsigned int nLocal21 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal23;
    int nLocal22;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal22, &nLocal23);
    int nLocal24 = nLocal20;
    void* pLocal25 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal27;
    int nLocal26 = COMPOSIT_GetWeaponClassId((UNIT*)pArg1, pLocal25, &nLocal27, nLocal24, 0);
    void* pLocal28 = sub_000000014053E1F0(pArg1, nLocal26, -1);
    if (!pLocal28)
    {
        pLocal28 = GFX_GetConvertedUnitMode((UNIT*)pArg1, nLocal26, -1);
        pLocal28 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB49), 0);
        if (!pLocal28)
        {
            return 0;
        }
    }
    void* pLocal29 = sub_000000014053D8E0(pArg1, nLocal20);
    pLocal29 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB51), 0);
    if (!pLocal29)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal18, nLocal19, nLocal20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB56);
        return 0;
    }
    Object_140542880* pLocal30 = (Object_140542880*)sub_00000001405F3C50(pLocal29);
    sub_00000001405F4FB0(pLocal30->n01, &nLocal23, &nLocal22);
    int nLocal31 = pLocal30->n02;
    int nLocal32;
    int nLocal33;
    GFXUTIL_GetLayerInfo((UNIT*)pArg1, nLocal18, nLocal19, nLocal20, &nLocal21, &nLocal32, &nLocal33, nLocal31, 1);
    void* pLocal34 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal29, nLocal32, nLocal22);
    pLocal34 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB64), 0);
    int nLocal35 = 0;
    if (sub_00000001405F45D0(pArg1, (Object_1405F45D0*)pLocal30, pLocal34, (Object_1405F45D0_2*)(&nLocal35), nLocal21, nLocal22) > 0)
    {
        unsigned int nLocal36 = 0;
        for (; nLocal36 < (unsigned int)pLocal30->n00; ++nLocal36)
        {
            unsigned char nLocal37 = ((unsigned char*)pLocal34)[nLocal36];
            nLocal37 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB6F), 0);
            if (!GFXUTIL_UpdateUnitGfx((UNIT*)pArg1, nLocal37))
            {
                continue;
            }
            Object_140542880_1 tLocal38 = {};
            int nLocal39;
            if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal38), pArg1, 0, nLocal21, nLocal22, &nLocal39, nLocal37, -1))
            {
                continue;
            }
            sub_0000000141001BE0(&tLocal38, nLocal5, nLocal6, nLocal17);
        }
        return 1;
    }
    return 0;
}

// 0x0000000140542F50
static int sub_0000000140542F50(UNIT* pArg1, int nArg2)
{
    if (UnitGetType(pArg1) != 1)
        return 1;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"), 0xD12);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8D60(nLocal2, nLocal1, 2))
        return 0;
    return 1;
}

// 0x0000000140542FD0
static void sub_0000000140542FD0(Object_140542FD0_1* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 512; ++nLocal1)
    {
        Object_140542FD0* pLocal2 = pArg1->ap18[(unsigned long long)nLocal1];
        while (pLocal2)
        {
            Object_140542FD0* pLocal3 = pLocal2->p00;
            if (pLocal2->n08 & 1)
            {
                g_0000000149DC75B8 -= (unsigned long long)pLocal2->n0C + 40;
                IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
                void* pLocal6;
                (*(Object_140542FD0_2**)&pLocal4->pVtbl)->p20(pLocal4, pLocal6 = pLocal2->p18);
                sub_0000000140549D70(g_0000000149DC73A0, pLocal2);
            }
            pLocal2 = pLocal3;
        }
    }
}

// 0x00000001405430C0
static void sub_00000001405430C0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, Object_1405430C0_4* pArg5, void* pArg6, void* pArg7)
{
    pArg2 || (_wassert(L"ptMonStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF82), 0);
    Object_1405430C0_1* pLocal1 = (Object_1405430C0_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg3));
    pLocal1 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF8C), 0);
    if (!pLocal1)
    {
        return;
    }
    Object_1405430C0_3* pLocal2 = (Object_1405430C0_3*)((void*)sub_00000001403A83B0(nArg1, nArg3));
    pLocal2 || (_wassert(L"ptMonst2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF92), 0);
    if (!pLocal2)
    {
        return;
    }
    Object_1405430C0 tLocal3;
    tLocal3.n04 = pLocal1->n44;
    Object_1405430C0_2* pLocal4 = (Object_1405430C0_2*)sub_0000000140B09D40(nArg1, nArg4, 1);
    pLocal4 || (_wassert(L"ptToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF9A), 0);
    tLocal3.n00 = pLocal4->n20;
    if (!nArg4 || nArg4 == 12)
    {
        if (pLocal2->a04[2] & ((int*)gdwBitMasks)[0])
        {
            pArg5->n00 = pLocal2->n10;
        }
        else
        {
            pArg5->n00 = 0x20687468;
        }
    }
    else
    {
        pArg5->n00 = pLocal2->n10;
    }
    unsigned int nLocal5 = 0;
    for (; nLocal5 < g_00000001499661CC; ++nLocal5)
    {
        if (nArg4 == ((Object_1405430C0_5*)g_00000001499661C0)[nLocal5].n04)
        {
            tLocal3.n00 = ((Object_1405430C0_5*)g_00000001499661C0)[nLocal5].n00;
        }
    }
    int nLocal6;
    if ((char)(*(unsigned char*)((char*)pArg5 + 0)) != 32)
    {
        nLocal6 = (char)(*(unsigned char*)((char*)pArg5 + 0));
    }
    else
    {
        nLocal6 = 0;
    }
    unsigned char aLocal7[4];
    aLocal7[0] = *(unsigned char*)((char*)&nLocal6 + 0);
    int nLocal8;
    if ((char)(*(unsigned char*)((char*)pArg5 + 1)) != 32)
    {
        nLocal8 = (char)(*(unsigned char*)((char*)pArg5 + 1));
    }
    else
    {
        nLocal8 = 0;
    }
    aLocal7[1] = *(unsigned char*)((char*)&nLocal8 + 0);
    int nLocal9;
    if ((char)(*(unsigned char*)((char*)pArg5 + 2)) != 32)
    {
        nLocal9 = (char)(*(unsigned char*)((char*)pArg5 + 2));
    }
    else
    {
        nLocal9 = 0;
    }
    aLocal7[2] = *(unsigned char*)((char*)&nLocal9 + 0);
    aLocal7[3] = 0;
    int nLocal10;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 4)) != 32)
    {
        nLocal10 = (char)(*(unsigned char*)((char*)&tLocal3 + 4));
    }
    else
    {
        nLocal10 = 0;
    }
    unsigned char aLocal11[4];
    aLocal11[0] = *(unsigned char*)((char*)&nLocal10 + 0);
    int nLocal12;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 5)) != 32)
    {
        nLocal12 = (char)(*(unsigned char*)((char*)&tLocal3 + 5));
    }
    else
    {
        nLocal12 = 0;
    }
    aLocal11[1] = *(unsigned char*)((char*)&nLocal12 + 0);
    int nLocal13;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 6)) != 32)
    {
        nLocal13 = (char)(*(unsigned char*)((char*)&tLocal3 + 6));
    }
    else
    {
        nLocal13 = 0;
    }
    aLocal11[2] = *(unsigned char*)((char*)&nLocal13 + 0);
    aLocal11[3] = 0;
    int nLocal14;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32)
    {
        nLocal14 = (char)(*(unsigned char*)((char*)&tLocal3 + 0));
    }
    else
    {
        nLocal14 = 0;
    }
    unsigned char aLocal15[4];
    aLocal15[0] = *(unsigned char*)((char*)&nLocal14 + 0);
    int nLocal16;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32)
    {
        nLocal16 = (char)(*(unsigned char*)((char*)&tLocal3 + 1));
    }
    else
    {
        nLocal16 = 0;
    }
    aLocal15[1] = *(unsigned char*)((char*)&nLocal16 + 0);
    int nLocal17;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32)
    {
        nLocal17 = (char)(*(unsigned char*)((char*)&tLocal3 + 2));
    }
    else
    {
        nLocal17 = 0;
    }
    aLocal15[2] = *(unsigned char*)((char*)&nLocal17 + 0);
    aLocal15[3] = 0;
    bcSNPrintf(pArg6, pArg7, (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\monsters", aLocal11, aLocal11, aLocal15, aLocal7);
}

// 0x0000000140543590
static void sub_0000000140543590(unsigned char nArg1, void* pArg2, int nArg3, Object_140543590_1* pArg4, int nArg5)
{
    Object_140543590 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 260);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal1);
    int nLocal3 = pArg4->n00;
    int nLocal4;
    sub_00000001405430C0(nArg1, pArg2, nLocal3, nArg3, (Object_1405430C0_4*)(&nLocal4), &tLocal1, pLocal2);
    D2HashedFileEntryStrc* pLocal5 = (D2HashedFileEntryStrc*)GFX_FindHashedEntry((D2HashedFileStrc*)g_0000000149DC7AD0, (char const*)(&tLocal1));
    if (!pLocal5)
    {
        pLocal5 = (D2HashedFileEntryStrc*)GFX_LoadHashedEntry((Object_14053E7C0_9*)g_0000000149DC7AD0, &tLocal1);
        if (!pLocal5)
        {
            Object_140543590_2 tLocal6;
#line 4056 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
            BC_ASSERT_WITH(false, "0", "csprintf(szTemp, \"Could not add cof file: %s\", szCofFileName)", sub_0000000140546760, sub_0000000140547950(&tLocal6, (void*)"Could not add cof file: %s", &tLocal1));
            exit(-1);
        }
    }
    pLocal5 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFDC), 0);
    void* pLocal7 = pLocal5->p18;
    pLocal7 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFDE), 0);
    Object_140543590_4* pLocal8 = (Object_140543590_4*)sub_00000001405F3C50(pLocal7);
    pLocal8 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFE0), 0);
    int nLocal9 = 0;
    void* pLocal10 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal7, nLocal9, 0);
    pLocal10 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFE5), 0);
    int nLocal11 = 0;
    for (; nLocal11 < pLocal8->n00; ++nLocal11)
    {
        unsigned char nLocal12 = ((unsigned char*)pLocal10)[nLocal11];
        nLocal12 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFEC), 0);
        if (pArg4->n03)
        {
            unsigned int nLocal13 = 0;
            for (; nLocal13 < (unsigned int)pArg4->n03; ++nLocal13)
            {
                Object_140543590_5 tLocal14 = {};
                if (!((int(*)(unsigned char, Object_1405F3BB0*, int, int, int, int, int, void*, void*, void*, int))sub_00000001405F3BB0)(nArg1, (Object_1405F3BB0*)(&tLocal14), 0, 0, nLocal12, nArg3, nLocal4, pLocal5, pArg4, pArg2, nLocal13))
                {
                    continue;
                }
                if (nArg5)
                {
                    if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal14), 1, 1))
                    {
                        tLocal14.p40 = 0;
                        sub_0000000143E931D0((Object_143EACD00*)(&tLocal14));
                    }
                }
                else
                {
                    D2CMPSpriteValidate((Object_143EACD00*)(&tLocal14), 0, 0);
                }
            }
        }
        else
        {
            Object_140543590_6 tLocal15 = {};
            if (!((int(*)(unsigned char, Object_1405F3BB0*, int, int, int, int, int, void*, void*, void*, int))sub_00000001405F3BB0)(nArg1, (Object_1405F3BB0*)(&tLocal15), 0, 0, nLocal12, nArg3, nLocal4, pLocal5, pArg4, pArg2, 0))
            {
                continue;
            }
            if (nArg5)
            {
                if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal15), 1, 1))
                {
                    tLocal15.p40 = 0;
                    sub_0000000143E931D0((Object_143EACD00*)(&tLocal15));
                }
            }
            else
            {
                D2CMPSpriteValidate((Object_143EACD00*)(&tLocal15), 0, 0);
            }
        }
    }
}

// 0x0000000140546630
bool sub_0000000140546630(void* pArg1, void* pArg2, int* pArg3)
{
    return sub_0000000140548F50((unsigned int*)pArg2, *pArg3);
}

// 0x00000001405466B0
bool sub_00000001405466B0(void* pArg1, int* pArg2, void* pArg3)
{
    return sub_0000000140548F90(*pArg2, (unsigned int*)pArg3);
}

// 0x0000000140546D50
void* sub_0000000140546D50(void* pArg1)
{
    void* pLocal1 = sub_0000000140549A00(pArg1);
    return sub_0000000140546EF0(pLocal1);
}

// 0x0000000140546DE0
void* sub_0000000140546DE0(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014054ADC0(pArg1, pArg2, pArg3, (void*)8);
}

// 0x0000000140546E20
void sub_0000000140546E20(Object_140546E20** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000140546E50
void sub_0000000140546E50(void* pArg1, int nArg2)
{
    if (0 != 0)
        sub_0000000140547060(&pArg1, &nArg2);
}

// 0x0000000140546EB0
void* sub_0000000140546EB0(void* pArg1, void* pArg2, int nArg3)
{
    return ((void*(*)(void*, void*, void*))sub_0000000140547820)(pArg1, pArg2, (void*)(unsigned long long)(unsigned int)nArg3);
}

// 0x0000000140546EF0
void* sub_0000000140546EF0(void* pArg1)
{
    if (0 != 0)
        sub_0000000140547020();
    return pArg1;
}

// 0x0000000140546F20
void* sub_0000000140546F20(void* pArg1)
{
    void* pLocal1 = operator new(1112, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 1112);
    return sub_0000000140548860((Object_140548860*)pLocal1);
}

// 0x0000000140546FA0
void sub_0000000140546FA0(void* pArg1)
{
    if (0 != 0)
        sub_0000000140547080(&pArg1);
}

// 0x00000001405471F0
void* sub_00000001405471F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 4);
}

// 0x0000000140547470
int sub_0000000140547470(void* pArg1, Object_140547470* pArg2, int nArg3)
{
    int nLocal1 = 0;
    nLocal1 = pArg2->n00;
    int nLocal2 = nLocal1;
    int nLocal3 = _InterlockedExchange((volatile long*)pArg1, nLocal2);
    int nLocal4 = nLocal3;
    return nLocal4;
}

// 0x00000001405474D0
int sub_00000001405474D0(void* pArg1, Object_1405474D0* pArg2, int nArg3)
{
    int nLocal1 = 0;
    nLocal1 += pArg2->n00;
    int nLocal2 = nLocal1;
    int nLocal3 = _InterlockedExchangeAdd((volatile long*)pArg1, nLocal2);
    int nLocal4 = nLocal3;
    return nLocal4;
}

// 0x0000000140547540
int sub_0000000140547540(void* pArg1, int nArg2)
{
    int nLocal1 = 1;
    return sub_00000001405474D0(pArg1, (Object_1405474D0*)(&nLocal1), nArg2) + 1;
}

// 0x00000001405475B0
void sub_00000001405475B0(void* pArg1, Object_1405475B0* pArg2)
{
    int nLocal1 = pArg2->n00;
    _InterlockedExchange((volatile long*)pArg1, nLocal1);
}

// 0x00000001405475E0
void* sub_00000001405475E0(void* pArg1)
{
    return ((void*(*)(void*, void*))sub_0000000140547610)(pArg1, (void*)8);
}

// 0x0000000140547610
void* sub_0000000140547610(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 160);
    return &((Object_140547610*)pArg1)[nArg2];
}

// 0x0000000140547730
void* sub_0000000140547730(Object_140547730* pArg1, Object_140547730_1* pArg2)
{
    void* pLocal1 = pArg1->n00 > pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x0000000140547790
void* sub_0000000140547790(float* pArg1, float* pArg2)
{
    float* pLocal1 = *pArg1 > *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x0000000140547820
void* sub_0000000140547820(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (nArg3)
    {
        memcpy(pArg1, pArg2, nArg3);
    }
    return pArg1;
}

// 0x00000001405478E0
void sub_00000001405478E0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)8, (const char*)pArg2);
}

// 0x0000000140547910
void sub_0000000140547910(void* p0, void* p1, void** p2)
{
    sub_000000014054BAC0(p0, p1, *p2);
}

// 0x0000000140547950
void* sub_0000000140547950(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    bcVSNPrintf(pArg1, (void*)256, pArg2, pLocal1);
    pLocal1 = 0;
    return pArg1;
}

// 0x0000000140547AA0
void* sub_0000000140547AA0(Object_140547AA0* pArg1, Object_140547AA0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140547AA0* pLocal1 = pArg1;
        sub_0000000140547390(&pLocal1, (void*)((long long)sub_00000001405479C0(pArg1, pArg2) / 2));
        if (sub_0000000140546630(&nArg4, pLocal1, (int*)pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x0000000140547C80
void* sub_0000000140547C80(void* pOwner, unsigned long long nCount)
{
    sub_0000000140546300(pOwner, new Element_140547C80[nCount]());
    return pOwner;
}

// 0x0000000140547E70
void sub_0000000140547E70(Object_140547E70* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = pArg2;
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014054B7A0(pArg1);
        sub_0000000140549740(pLocal2, pLocal1);
    }
}

// 0x0000000140547F20
void* sub_0000000140547F20(Object_140547F20* pArg1, Object_140547F20* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140547F20* pLocal1 = pArg1;
        sub_0000000140547390(&pLocal1, (void*)((long long)sub_00000001405479C0(pArg1, pArg2) / 2));
        if (!sub_00000001405466B0(&nArg4, (int*)pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x00000001405482F0
void* sub_00000001405482F0(Object_1405482F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)40, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140548380
void* sub_0000000140548380(Object_140548380* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x458, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140548410
void* sub_0000000140548410(Object_140548410* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0xB8, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140548660
void* sub_0000000140548660(void* pArg1, void* pArg2, int nArg3)
{
    ((Object_140548660*)pArg1)->p00 = pArg2;
    ((Object_140548660*)pArg1)->p08 = 0;
    ((Object_140548660*)pArg1)->n10 = 0;
    ((Object_140548660*)pArg1)->n14 = 0;
    sub_000000014054ACD0(((Object_140548660*)pArg1), nArg3);
    return ((Object_140548660*)pArg1);
}

// 0x00000001405487D0
void* sub_00000001405487D0(Object_1405487D0* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000140548620(pLocal1, FOG_GetAllocator());
    void* pLocal2 = &pArg1->n18;
    sub_00000001405482A0(pLocal2, 0);
    return pArg1;
}

// 0x0000000140548860
void* sub_0000000140548860(Object_140548860* pArg1)
{
    sub_00000001405486F0(&pArg1->n28);
    return pArg1;
}

// 0x0000000140548A60
void sub_0000000140548A60(Object_140548A60* pArg1)
{
    sub_0000000140546E80(pArg1->p08, pArg1->n10);
    pArg1->p00->Slot4(pArg1->p08);
}

// 0x0000000140548D50
void* sub_0000000140548D50(Object_140548D50* pArg1, Object_140548D50_2* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 20; ++nLocal1)
    {
        *(Object_140548D50_1*)&pArg1->a00[nLocal1] = *(Object_140548D50_1*)&pArg2->a00[nLocal1];
    }
    sub_0000000140548C20(&pArg1->n28, &pArg2->n28);
    pArg1->p440 = pArg2->p440;
    pArg1->p448 = pArg2->p448;
    pArg1->n450 = pArg2->n450;
    pArg1->n454 = pArg2->n454;
    return pArg1;
}

// 0x0000000140548E50
void* sub_0000000140548E50(Object_140548E50** pArg1, void* pArg2)
{
    return &(*pArg1)[(long long)pArg2];
}

// 0x0000000140548F50
bool sub_0000000140548F50(unsigned int* pArg1, int nArg2)
{
    return *pArg1 < nArg2;
}

// 0x0000000140548F90
bool sub_0000000140548F90(unsigned int nArg1, unsigned int* pArg2)
{
    return nArg1 < *pArg2;
}

// 0x0000000140548FD0
void sub_0000000140548FD0(Object_140548FD0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"Could not add cof file: %s", pArg1->p08);
    ((void(*)(void*, void*))sub_0000000140546760)(g_00000001499661D0, &pLocal1);
}

// 0x00000001405492A0
void sub_00000001405492A0(Object_1405492A0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"[GFX.CPP] Mode (%i) is not used by monster (%i)", *pArg1->p08, *pArg1->p10);
    ((void(*)(void*, void*))sub_0000000140546760)(g_0000000149966140, &pLocal1);
}

// 0x00000001405494E0
void sub_00000001405494E0(Object_1405494E0** pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 1;
    int nLocal2 = 2;
    if (!sub_00000001405473D0(&(*pArg1)->n18, &nLocal1, &nLocal2, 5, 5))
        return;
    if (nArg3 == 3)
    {
        Object_1405494E0* pLocal3 = *pArg1;
        unsigned char nLocal4 = g_0000000145C24882;
        unsigned char nLocal5 = nLocal4;
        int nLocal6 = (int)sub_000000014054A7C0(sub_000000014049A420(pArg2));
        sub_000000014054AD00((Object_14054AD00*)pLocal3, nLocal6, nLocal5);
        long long nLocal7 = (unsigned long long)(unsigned int)sub_000000014054B000(&(*pArg1)->n00);
        void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal9 = sub_0000000140549D30(&(*pArg1)->n00);
        memcpy(pLocal9, pLocal8, nLocal7);
    }
    int nLocal10 = 3;
    sub_00000001405475B0(&(*pArg1)->n18, (Object_1405475B0*)(&nLocal10));
}

// 0x0000000140549BF0
void sub_0000000140549BF0(Object_140549BF0* pArg1)
{
    sub_0000000140546E80(pArg1->p08, pArg1->n10);
    pArg1->n10 = 0;
}

// 0x0000000140549C30
int sub_0000000140549C30(Object_140549C30* pArg1, int nArg2)
{
    return pArg1->c00 ? sub_0000000140549C30((Object_140549C30*)(&pArg1->n01), (int)((unsigned long long)(unsigned int)(nArg2 ^ (unsigned char)sub_00000001404CC470(pArg1->c00)) * 0x1000193)) : nArg2;
}

// 0x0000000140549D70
void sub_0000000140549D70(void* pArg1, void* pArg2)
{
    sub_0000000140546FA0(pArg2);
    sub_000000014054A030(pArg1, pArg2);
}

// 0x0000000140549E70
void sub_0000000140549E70(void* pArg1)
{
    int nLocal1 = 4;
    int nLocal2 = sub_0000000140547470(&((Object_140549E70*)pArg1)->n18, (Object_140547470*)(&nLocal1), 5);
    if (nLocal2 == 2)
    {
        int nLocal3 = 3;
        int nLocal4 = 4;
        while (!sub_00000001405473D0(&((Object_140549E70*)pArg1)->n18, &nLocal3, &nLocal4, 5, 5))
        {
            nLocal3 = 3;
            sub_000000014378FC10();
        }
    }
    sub_0000000140549BF0((Object_140549BF0*)(&((Object_140549E70*)pArg1)->n00));
    sub_000000014054AF80((Object_14054AF80*)(&((Object_140549E70*)pArg1)->n00));
    int nLocal5 = 0;
    sub_00000001405475B0(&((Object_140549E70*)pArg1)->n18, (Object_1405475B0*)(&nLocal5));
}

// 0x000000014054A160
int sub_000000014054A160(UNIT* pArg1)
{
    if (!UnitTestFlagEx(pArg1, 8))
        return UNITS_GetAnimOrSeqMode(pArg1);
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 325);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 327);
    return nLocal3;
}

// 0x000000014054A220
int sub_000000014054A220(UNIT* pArg1)
{
    if (!UnitTestFlagEx(pArg1, 8))
        return UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 338);
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 342);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 344);
    return nLocal2;
}

// 0x000000014054A2F0
void* sub_000000014054A2F0(UNIT* pArg1, int* pArg2)
{
    if (!UnitTestFlagEx(pArg1, 8))
    {
        if (pArg2)
            *pArg2 = 0;
        return UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 360);
    }
    if (sub_00000001409D3170(pArg1, 38))
    {
        UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (pLocal1)
        {
            if (pArg2)
                *pArg2 = 1;
            return UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 372);
        }
    }
    if (pArg2)
        *pArg2 = 0;
    return UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 379);
}

// 0x000000014054A400
int sub_000000014054A400(UNIT* pArg1)
{
    if (!UnitTestFlagEx(pArg1, 8))
        return UnitGetType(pArg1);
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h"), 308);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 310);
    return nLocal1;
}

// 0x000000014054A4C0
void* sub_000000014054A4C0(Object_14054A4C0_4* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_14054A4C0 tLocal1;
    sub_000000014054A7E0((Object_14054A7E0*)pArg1, &tLocal1);
    if (sub_000000014054AAC0(&tLocal1))
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_0000000140548580(pArg2);
        return pArg2;
    }
    Object_14054A4C0_2* pLocal2 = (Object_14054A4C0_2*)sub_000000014054BB20(&tLocal1);
    void* pLocal3 = sub_000000014054BC70(&tLocal1);
    while (pLocal2 != pLocal3)
    {
        Object_14054A4C0_1* pLocal4 = (Object_14054A4C0_1*)((void**)pLocal2 + (((long long)((char*)pLocal3 - (char*)pLocal2) >> 3) / 2));
        if (pLocal4->n00 < nArg3)
        {
            pLocal2 = (Object_14054A4C0_2*)pLocal4;
            pLocal2 = (Object_14054A4C0_2*)(&pLocal2->n08);
        }
        else
        {
            if (pLocal4->n00 == nArg3)
            {
                pLocal2 = (Object_14054A4C0_2*)pLocal4;
                break;
            }
            else
            {
                pLocal3 = pLocal4;
            }
        }
    }
    if (pLocal2 != sub_000000014054BC70(&tLocal1) && pLocal2->n00 == nArg3)
    {
        Object_14054A4C0_3* pLocal5 = (Object_14054A4C0_3*)(&pLocal2->n08);
        unsigned int nLocal6 = pLocal2->n04;
        unsigned int nLocal7 = pLocal5 != sub_000000014054BC70(&tLocal1) ? pLocal5->n04 - pLocal2->n04 : sub_000000014054B000(&pArg1->n00) - pLocal2->n04;
        sub_0000000140548540(pArg2, (char*)sub_0000000140549D50(pArg1) + nLocal6, &((Object_14054A4C0_5*)(unsigned long long)nLocal7)->n00);
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_0000000140548580(pArg2);
    return pArg2;
}

// 0x000000014054A750
int sub_000000014054A750(Object_14054A750* pArg1)
{
    if (sub_0000000140547580(&pArg1->n18, 5) != 3 || sub_000000014054AB00(&pArg1->n00))
        return 0;
    return *(int*)sub_0000000140549D50(&pArg1->n00);
}

// 0x000000014054A7E0
void* sub_000000014054A7E0(Object_14054A7E0* pArg1, void* pArg2)
{
    if (!sub_000000014054A750((Object_14054A750*)pArg1))
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_00000001405485F0(pArg2);
        return pArg2;
    }
    Object_14054A7E0_1* pLocal1 = (Object_14054A7E0_1*)sub_0000000140549D50(&pArg1->n00);
    ++pLocal1;
    Object_14054A7E0_1* pLocal2 = pLocal1;
    sub_00000001405485B0(pArg2, pLocal2, (void*)(unsigned long long)(unsigned int)sub_000000014054A750((Object_14054A750*)pArg1));
    return pArg2;
}

// 0x000000014054AB40
void sub_000000014054AB40(Object_14054AB40* pArg1)
{
    int nLocal1 = 1;
    sub_00000001405475B0(&pArg1->n18, (Object_1405475B0*)(&nLocal1));
    Object_14054AB40_1 tLocal2;
    sub_00000001403558F0(&tLocal2, (void*)"data/global/allcofs.bin");
    tLocal2.nB8 = 0;
    Object_14054AB40_2 tLocal3;
    void* pLocal4;
    sub_00000001405463F0(&tLocal3, sub_0000000140548120(&pLocal4, pArg1));
    void* pLocal5 = sub_00000001419855E0();
    Buffer tLocal6;
    sub_0000000141985900(pLocal5, &tLocal6, &tLocal2, 1);
    ReleaseBuffer(tLocal6);
    sub_00000001404270D0(&tLocal2);
}

// 0x000000014054ACD0
void sub_000000014054ACD0(void* pArg1, int nArg2)
{
    sub_000000014054B060((Object_14054B060*)pArg1, nArg2);
}

// 0x000000014054AD00
void sub_000000014054AD00(Object_14054AD00* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_0000000140546E80((void*)((unsigned long long)nArg2 + pArg1->n08), pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_000000014054B060((Object_14054B060*)pArg1, nArg2);
        sub_0000000140546E50((void*)((unsigned long long)pArg1->n10 + pArg1->n08), nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}

// 0x000000014054ADC0
void* sub_000000014054ADC0(void* dest, void* source, void* pArg3, void* pArg4)
{
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(dest, "dest != nullptr");
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(source, "source != nullptr");
    void* pLocal1 = sub_0000000143AB2EA0(source, pArg3);
    if (pArg4)
    {
        unsigned long long nLocal2 = pLocal1 < (char*)pArg4 - 1 ? (unsigned long long)pLocal1 : (unsigned long long)((char*)pArg4 - 1);
        memcpy(dest, source, nLocal2);
        ((Object_14054ADC0*)((char*)dest + nLocal2))->n00 = 0;
    }
    return pLocal1;
}

// 0x000000014054AF80
void sub_000000014054AF80(Object_14054AF80* pArg1)
{
    sub_000000014054B220(pArg1, pArg1->n10);
}

// 0x000000014054B060
void sub_000000014054B060(Object_14054B060* pArg1, unsigned int nArg2)
{
    if (nArg2 <= pArg1->n14)
        return;
    int nLocal1 = pArg1->n14 / 2 + pArg1->n14;
    nArg2 = *(unsigned int*)sub_0000000140547730((Object_140547730*)(&nArg2), (Object_140547730_1*)(&nLocal1));
    int nLocal2 = 8;
    nArg2 = *(unsigned int*)sub_0000000140547730((Object_140547730*)(&nLocal2), (Object_140547730_1*)(&nArg2));
    void* mem = pArg1->p00->Slot1((void*)(unsigned long long)nArg2, 1);
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(mem != nullptr);
    void* pLocal3 = sub_0000000140546EB0(mem, pArg1->p08, pArg1->n10);
    sub_0000000140546E80(pArg1->p08, pArg1->n10);
    pArg1->p00->Slot4(pArg1->p08);
    pArg1->p08 = pLocal3;
    pArg1->n14 = nArg2;
}

// 0x000000014054BAC0
void sub_000000014054BAC0(void* pArg1, void* pArg2, void* pArg3)
{
    ((void*(*)(void*, void*, void*))bcStrCopy)(pArg1, pArg2, !pArg3 ? (void*)"{null}" : pArg3);
}

// 0x000000014054BCC0
void* sub_000000014054BCC0(Object_14054BCC0_2* pArg1, Object_14054BCC0* pArg2)
{
    Object_14054BCC0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140547D80(&pLocal1->n10, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001405471D0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x000000014054BD70
void* sub_000000014054BD70(Object_14054BD70** pArg1, Object_14054BD70* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14054BD70_1 tLocal2;
    sub_000000014054BE60(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140547D50(pArg3);
        sub_0000000140547250(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(Object_14054BD70_2*)sub_0000000140547D50(pArg3);
    return &(*pArg1)[nLocal1];
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001405498A0, 0x000000014054B220
