// Source/D2Client/UI/text.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 49 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <stdarg.h>
#include <new>
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Client/UIPrivate.h"


struct Bits32_31_1;
struct Buffer;
struct D2HoverTextStrc;
struct D2SuperUniquesTxt;
struct Group_1405FBF10_17;
struct IAllocator_415AEB00;
struct Inner_141321170;
struct Interface_1405F9360;
struct Interface_1405F9360_1;
struct Interface_1405FB500;
struct Interface_1405FB500_1;
struct Interface_1405FB710;
struct Interface_1405FB710_1;
struct Interface_1405FB8A0;
struct LootFilterString;
struct Name_1405FBA40;
struct Object;
struct Object_140356B90;
struct Object_1403837F0;
struct Object_140384160_inF82F0;
struct Object_140385960;
struct Object_14040D610;
struct Object_14040DFB0;
struct Object_14048DE90;
struct Object_14048E050;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14050AF10;
struct Object_14050BD80;
struct Object_14055F7C0;
struct Object_1405F82F0;
struct Object_1405F82F0_10;
struct Object_1405F82F0_11;
struct Object_1405F82F0_12;
struct Object_1405F82F0_13;
struct Object_1405F82F0_14;
struct Object_1405F82F0_1;
struct Object_1405F82F0_2;
struct Object_1405F82F0_3;
struct Object_1405F82F0_4;
struct Object_1405F82F0_5;
struct Object_1405F82F0_6;
struct Object_1405F82F0_7;
struct Object_1405F82F0_8;
struct Object_1405F82F0_9;
struct Object_1405F9360;
struct Object_1405F9360_10;
struct Object_1405F9360_11;
struct Object_1405F9360_12;
struct Object_1405F9360_13;
struct Object_1405F9360_14;
struct Object_1405F9360_15;
struct Object_1405F9360_16;
struct Object_1405F9360_17;
struct Object_1405F9360_18;
struct Object_1405F9360_19;
struct Object_1405F9360_1;
struct Object_1405F9360_20;
struct Object_1405F9360_21;
struct Object_1405F9360_22;
struct Object_1405F9360_23;
struct Object_1405F9360_24;
struct Object_1405F9360_2;
struct Object_1405F9360_3;
struct Object_1405F9360_4;
struct Object_1405F9360_5;
struct Object_1405F9360_6;
struct Object_1405F9360_7;
struct Object_1405F9360_8;
struct Object_1405F9360_9;
struct Object_1405F9D40;
struct Object_1405F9E90;
struct Object_1405F9F40;
struct Object_1405F9F40_1;
struct Object_1405F9F40_2;
struct Object_1405FA4D0;
struct Object_1405FA800;
struct Object_1405FAA90;
struct Object_1405FABC0;
struct Object_1405FB430;
struct Object_1405FB430_1;
struct Object_1405FB430_2;
struct Object_1405FB500;
struct Object_1405FB500_1;
struct Object_1405FB500_2;
struct Object_1405FB500_3;
struct Object_1405FB500_4;
struct Object_1405FB500_5;
struct Object_1405FB500_6;
struct Object_1405FB710;
struct Object_1405FB7C0;
struct Object_1405FB7C0_1;
struct Object_1405FB8A0;
struct Object_1405FB9C0;
struct Object_1405FBA40;
struct Object_1405FBA40_1;
struct Object_1405FBA40_2;
struct Object_1405FBA40_4;
struct Object_1405FBA40_5;
struct Object_1405FBD60;
struct Object_1405FBD60_1;
struct Object_1405FBD60_1_inFC2A0;
struct Object_1405FBD60_inFC2A0;
struct Object_1405FBE70;
struct Object_1405FBEC0;
struct Object_1405FBEC0_1;
struct Object_1405FBF10;
struct Object_1405FBF10_1;
struct Object_1405FBF10_2;
struct Object_1405FBF10_3;
struct Object_1405FBF10_4;
struct Object_1405FC2A0;
struct Object_1405FCA60;
struct Object_1405FCB70_2;
struct Object_1405FCCB0;
struct Object_1405FE500;
struct Object_1405FE8D0;
struct Object_1405FE8D0_1;
struct Object_140600520;
struct Object_140600520_1;
struct Object_140600520_2;
struct Object_140600520_3;
struct Object_140600520_4;
struct Object_140600520_5;
struct Object_140600520_6;
struct Object_140600520_7;
struct Object_140600BC0;
struct Object_140600DA0;
struct Object_140600E30;
struct Object_140600F40;
struct Object_14069F3A0;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140B19410;
struct Object_140B19450;
struct Object_140B19480;
struct Object_140B194B0;
struct Object_1416D2380;
struct Object_143EAB6B0;
struct Object_143EAB6B0_1;
struct Object_143EAB6B0_2;
struct Optional_140600EA0;
struct Point_1405FC7D0;
struct PropertyStore;
struct Registry_1409A3300;
struct Static_1404AAC00;
struct Temp;
struct Unk_1401979B0_Cache;
struct Vector_1405FC7D0;
struct sub_0000000149E89E30_Static;


typedef void (*Fn_1405F9E90)(void*, void*);
typedef void (*Fn_1405FB9C0)(void*, void*);
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x2];
    short nNameStr;                         // 0x02
};
struct Object_1405FBF10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Group_1405FBF10_17
{
    Object_1405FBF10_3 tLocal17;
    int nLocal18;
    int nLocal19;
};
struct IAllocator_415AEB00
{
    Object_14069F3A0* pVtbl;                // 0x00
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Interface_1405F9360
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(void*);
};
struct Interface_1405F9360_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void*);
};
struct Interface_1405FB500
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_1405FB500_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1405FB710
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_1405FB710_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1405FB8A0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
#pragma pack(push, 1)
struct Name_1405FBA40
{
    void* _unk0x00[36];
};
#pragma pack(pop)
struct Object
{
    char _unk0x00[0x28];
    bool bFlag;                             // 0x28
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_inF82F0
{
    Object_140384160_inF82F0(void*);   // 0x0000000140384160
    Object_140384160_inF82F0(const Object_140384160_inF82F0&);
    void* _unk0x00[2];
};
struct Object_14040D610
{
    Object_14040D610() = default;
    Object_14040D610(int, int, int, int);   // 0x000000014040D610
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Object_1405F82F0
{
    long long _unk0x00[2];
};
struct Object_1405F82F0_1
{
    long long _unk0x00[6];
};
struct Object_1405F82F0_10
{
    void* _unk0x00[6];
};
struct Object_1405F82F0_11
{
    void* _unk0x00[6];
};
struct Object_1405F82F0_12
{
    void* _unk0x00[2];
};
struct Object_1405F82F0_13
{
    void* _unk0x00[2];
};
struct Object_1405F82F0_14
{
    long long _unk0x00[5];
};
struct Object_1405F82F0_2
{
    long long _unk0x00[2];
};
struct Object_1405F82F0_3
{
    long long _unk0x00[6];
};
struct Object_1405F82F0_4
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
#pragma pack(push, 1)
struct Object_1405F82F0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned int n03;                   // 0x03
    unsigned char n07;                  // 0x07
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
#pragma pack(pop)
struct Object_1405F82F0_6
{
    char _unk0x00[0x42];
    unsigned char n42;                  // 0x42
};
struct Object_1405F82F0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1405F82F0_8
{
    void* p00;                          // 0x00
};
struct Object_1405F82F0_9
{
    void* p00;                          // 0x00
};
struct Object_1405F9360
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
};
struct Object_1405F9360_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x47];
};
struct Object_1405F9360_10
{
    long long _unk0x00[5];
};
struct Object_1405F9360_11
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1405F9360_12
{
    long long _unk0x00[5];
};
struct Object_1405F9360_13
{
    long long _unk0x00[5];
};
struct Object_1405F9360_14
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1405F9360_15
{
    long long _unk0x00[5];
};
struct Object_1405F9360_16
{
    void* _unk0x00[2];
};
struct Object_1405F9360_17
{
    void* _unk0x00[2];
};
struct Object_1405F9360_18
{
    void* _unk0x00[2];
};
struct Object_1405F9360_19
{
    void* _unk0x00[2];
};
struct Object_1405F9360_2
{
    int n00;                            // 0x00
};
struct Object_1405F9360_20
{
    void* _unk0x00[6];
};
struct Object_1405F9360_21
{
    long long _unk0x00[5];
};
struct Object_1405F9360_22
{
    long long _unk0x00[5];
};
struct Object_1405F9360_23
{
    long long _unk0x00[5];
};
struct Object_1405F9360_24
{
    long long _unk0x00[5];
};
struct Object_1405F9360_3
{
    long long _unk0x00[32];
};
struct Object_1405F9360_4
{
    unsigned char a00[256];
};
struct Object_1405F9360_5
{
    void* _unk0x00[2];
};
struct Object_1405F9360_6
{
    void* _unk0x00[2];
};
struct Object_1405F9360_7
{
    void* _unk0x00[2];
};
struct Object_1405F9360_8
{
    void* _unk0x00[2];
};
struct Object_1405F9360_9
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_1405F9D40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
struct Object_1405F9E90
{
    char _unk0x00[0x20];
    Fn_1405F9E90 p20;                       // 0x20
};
struct Object_1405F9F40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1405F9F40_1
{
    long long _unk0x00[2];
};
struct Object_1405F9F40_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1405FA4D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1405FA800
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1405FAA90
{
    unsigned short n00;                     // 0x00
    short n02;                              // 0x02
};
struct Object_1405FABC0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
};
struct Object_1405FB430
{
    char n00;                           // 0x00
};
struct Object_1405FB430_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1405FB430_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1405FB500
{
    int n00;                            // 0x00
};
struct Object_1405FB500_1
{
    char n00;                           // 0x00
};
struct Object_1405FB500_2
{
    Object_1405FB500_1* p00;            // 0x00
};
struct Object_1405FB500_3
{
    long long _unk0x00[25];
};
struct Object_1405FB500_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1405FB500_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1405FB500_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1405FB710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1405FB7C0
{
    void* p00;                              // 0x00
    Object_1405FB7C0* p08;                  // 0x08
};
struct Object_1405FB7C0_1
{
    Object_1405FB7C0* p00;                  // 0x00
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_1405FB8A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_1405FB9C0
{
    char _unk0x00[0x20];
    Fn_1405FB9C0 p20;                       // 0x20
};
struct Object_1405FBA40
{
    int n00;                            // 0x00
};
struct Object_1405FBA40_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1405FBA40_2
{
    int n00;                            // 0x00
    char _unk0x04[0x24];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    float f34;                          // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x68];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1AF];
};
struct Object_1405FBA40_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
#pragma pack(push, 1)
struct Object_1405FBA40_5
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
#pragma pack(pop)
struct Object_1405FBD60
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1405FBD60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405FBD60_1_inFC2A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1405FBD60_inFC2A0
{
    char _unk0x00[0xC];
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
struct Object_1405FBE70
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1405FBEC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405FBEC0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405FBF10
{
    long long _unk0x00[2];
};
struct Object_1405FBF10_1
{
    long long _unk0x00[2];
};
struct Object_1405FBF10_2
{
    int n00;                            // 0x00
};
struct Object_1405FBF10_4
{
    long long _unk0x00[2];
};
struct Object_1405FC2A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405FCA60
{
    char _unk0x00[0xC];
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
    int n10;                                // 0x10
};
#pragma pack(push, 1)
struct Object_1405FCB70_2
{
    char _unk0x00[0x3];
    short n03;                              // 0x03
    char _unk0x05[0xB];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    unsigned short n20;                     // 0x20
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1405FCCB0
{
    char _unk0x00[0x3];
    int n03;                                // 0x03
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)
struct Object_1405FE500
{
    char _unk0x00[0x30];
};
struct Object_1405FE8D0
{
    unsigned int n00;                   // 0x00
};
struct Object_1405FE8D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140600520
{
    void* p00;                          // 0x00
};
struct Object_140600520_1
{
    void* p00;                          // 0x00
};
struct Object_140600520_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140600520_3
{
    void* _unk0x00[2];
};
struct Object_140600520_4
{
    void* _unk0x00[2];
};
struct Object_140600520_5
{
    void* _unk0x00[2];
};
struct Object_140600520_6
{
    void* _unk0x00[2];
};
struct Object_140600520_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140600BC0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
};
struct Object_140600DA0
{
    Object_140600DA0() = default;
    Object_140600DA0(int, int, int, int);   // 0x0000000140600DA0
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Object_140600E30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_140600F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Optional_140600EA0
{
    char aValue[0x28];                      // 0x00
    bool bSet;                              // 0x28
};
struct Point_1405FC7D0
{
    Point_1405FC7D0() = default;
    Point_1405FC7D0(int);
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct Vector_1405FC7D0
{
    float x;                                // 0x00
    float y;                                // 0x04
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};

extern char g_0000000145C4421B[];   // 0x0000000145C4421B
extern char g_0000000145C4421F[];   // 0x0000000145C4421F
extern char g_0000000149E81488[];   // 0x0000000149E81488
extern char g_0000000149E81560[];   // 0x0000000149E81560
extern void* g_0000000149E815D0;   // 0x0000000149E815D0
extern Unk_1401979B0_Cache* g_0000000149E81628;   // 0x0000000149E81628
extern void* g_0000000149E81630;   // 0x0000000149E81630
extern Object_1405FCA60* g_0000000149E81638;   // 0x0000000149E81638
extern int g_000000014996ABD4;   // 0x000000014996ABD4
extern int g_0000000149E81480;   // 0x0000000149E81480
extern int g_0000000149E815C0;   // 0x0000000149E815C0
extern int g_0000000149E815DC;   // 0x0000000149E815DC
extern int g_0000000149E815E0;   // 0x0000000149E815E0
extern int g_0000000149E815E4;   // 0x0000000149E815E4
extern int g_0000000149E815E8;   // 0x0000000149E815E8
extern int g_0000000149E815F8;   // 0x0000000149E815F8
extern int g_0000000149E81600;   // 0x0000000149E81600
extern int g_0000000149E81604;   // 0x0000000149E81604
extern char g_0000000149E8160C[];   // 0x0000000149E8160C
extern int g_0000000149E8161C;   // 0x0000000149E8161C
extern int g_0000000149E81640;   // 0x0000000149E81640
extern char g_0000000149E81670[];   // 0x0000000149E81670
extern int g_0000000149E81840;   // 0x0000000149E81840
extern int g_0000000149E815C4;   // 0x0000000149E815C4
extern void* g_0000000149E815C8;   // 0x0000000149E815C8
extern unsigned short g_0000000149E81360;   // 0x0000000149E81360
extern void* g_0000000149E81368;   // 0x0000000149E81368
extern unsigned char g_0000000149E81370;   // 0x0000000149E81370
extern char g_0000000149E81371[];   // 0x0000000149E81371
extern int g_0000000149E81474;   // 0x0000000149E81474
extern int g_0000000149E81478;   // 0x0000000149E81478
extern int g_0000000149E815D8;   // 0x0000000149E815D8
extern unsigned short g_0000000149E81608;   // 0x0000000149E81608
extern int g_0000000149E81620;   // 0x0000000149E81620
extern int g_0000000149E81648;   // 0x0000000149E81648
extern int g_0000000149E8164C;   // 0x0000000149E8164C
extern void* g_0000000149E81658;   // 0x0000000149E81658
extern Object_1405FA4D0* g_0000000149E81660;   // 0x0000000149E81660
extern int g_000000014996E4D8;   // 0x000000014996E4D8
extern Object_1405FAA90 g_000000014996E4E0[];   // 0x000000014996E4E0
extern int g_000000014996AE1C;   // 0x000000014996AE1C
extern char g_000000014996AE20[];   // 0x000000014996AE20
extern char g_000000014996B030[];   // 0x000000014996B030
extern int g_000000014996B050;   // 0x000000014996B050
extern int g_000000014996B054;   // 0x000000014996B054
extern int g_000000014996B058;   // 0x000000014996B058
extern int g_000000014996B05C;   // 0x000000014996B05C
extern char g_000000014996B060[];   // 0x000000014996B060
extern char g_000000014996B250[];   // 0x000000014996B250
extern char g_000000014996B430[];   // 0x000000014996B430
extern char g_000000014996B560[];   // 0x000000014996B560
extern int g_000000014996B750;   // 0x000000014996B750
extern int g_000000014996B754;   // 0x000000014996B754
extern int g_000000014996B758;   // 0x000000014996B758
extern int g_000000014996B75C;   // 0x000000014996B75C
extern char g_000000014996B760[];   // 0x000000014996B760
extern char g_000000014996B990[];   // 0x000000014996B990
extern char g_000000014996BB00[];   // 0x000000014996BB00
extern char g_000000014996BC80[];   // 0x000000014996BC80
extern int g_000000014996BE20;   // 0x000000014996BE20
extern int g_000000014996BE24;   // 0x000000014996BE24
extern int g_000000014996BE28;   // 0x000000014996BE28
extern int g_000000014996BE2C;   // 0x000000014996BE2C
extern char g_000000014996BE30[];   // 0x000000014996BE30
extern char g_000000014996BFD0[];   // 0x000000014996BFD0
extern char g_000000014996C160[];   // 0x000000014996C160
extern char g_000000014996C2E0[];   // 0x000000014996C2E0
extern int g_000000014996C430;   // 0x000000014996C430
extern int g_000000014996C434;   // 0x000000014996C434
extern int g_000000014996C438;   // 0x000000014996C438
extern int g_000000014996C43C;   // 0x000000014996C43C
extern char g_000000014996C440[];   // 0x000000014996C440
extern char g_000000014996C5C0[];   // 0x000000014996C5C0
extern char g_000000014996C740[];   // 0x000000014996C740
extern char g_000000014996C8D0[];   // 0x000000014996C8D0
extern int g_000000014996CA00;   // 0x000000014996CA00
extern int g_000000014996CA04;   // 0x000000014996CA04
extern int g_000000014996CA08;   // 0x000000014996CA08
extern int g_000000014996CA0C;   // 0x000000014996CA0C
extern char g_000000014996CA10[];   // 0x000000014996CA10
extern char g_000000014996CC00[];   // 0x000000014996CC00
extern char g_000000014996CCB0[];   // 0x000000014996CCB0
extern char g_000000014996CD50[];   // 0x000000014996CD50
extern int g_000000014996CF30;   // 0x000000014996CF30
extern int g_000000014996CF34;   // 0x000000014996CF34
extern int g_000000014996CF38;   // 0x000000014996CF38
extern int g_000000014996CF3C;   // 0x000000014996CF3C
extern char g_000000014996CF40[];   // 0x000000014996CF40
extern char g_000000014996D140[];   // 0x000000014996D140
extern char g_000000014996D310[];   // 0x000000014996D310
extern char g_000000014996D4F0[];   // 0x000000014996D4F0
extern int g_000000014996D700;   // 0x000000014996D700
extern int g_000000014996D704;   // 0x000000014996D704
extern char g_000000014996D708[];   // 0x000000014996D708
extern int g_000000014996D718;   // 0x000000014996D718
extern int g_000000014996D71C;   // 0x000000014996D71C
extern char g_000000014996D720[];   // 0x000000014996D720
extern char g_000000014996D770[];   // 0x000000014996D770
extern char g_000000014996D780[];   // 0x000000014996D780
extern int g_000000014996D7D0;   // 0x000000014996D7D0
extern int g_000000014996D7D4;   // 0x000000014996D7D4
extern int g_000000014996D7D8;   // 0x000000014996D7D8
extern int g_000000014996D7DC;   // 0x000000014996D7DC
extern char g_000000014996D7E0[];   // 0x000000014996D7E0
extern char g_000000014996D960[];   // 0x000000014996D960
extern char g_000000014996DB60[];   // 0x000000014996DB60
extern char g_000000014996DD20[];   // 0x000000014996DD20
extern int g_000000014996DF10;   // 0x000000014996DF10
extern int g_000000014996DF14;   // 0x000000014996DF14
extern int g_000000014996DF18;   // 0x000000014996DF18
extern int g_000000014996DF1C;   // 0x000000014996DF1C
extern char g_000000014996DF20[];   // 0x000000014996DF20
extern char g_000000014996E150[];   // 0x000000014996E150
extern char g_000000014996E290[];   // 0x000000014996E290
extern char g_000000014996E4A0[];   // 0x000000014996E4A0
extern int g_000000014996E4B0;   // 0x000000014996E4B0
extern int g_0000000149E815FC;   // 0x0000000149E815FC
extern char g_0000000145C44207[];   // 0x0000000145C44207
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_000000014996E4B4;   // 0x000000014996E4B4
extern char g_000000014996E4B8[];   // 0x000000014996E4B8
extern int g_0000000149E81610;   // 0x0000000149E81610
extern int g_0000000149E815EC;   // 0x0000000149E815EC


int sub_00000001406003C0(char (&szTo)[306], const char* szFormat, ...);   // 0x00000001406003C0
// iblis: differs the caller's types

static void sub_00000001405FB3D0();
static void TEXT_CopyTextLine(Object_1405FB430_1* pArg1, void* pArg2, unsigned long long nArg3);
static void* sub_00000001405FB500(void* pArg1, Object_1405FB500* pArg2);
static void TEXT_FreeTextLines(void* pArg1);
static void TEXT_MeasureTextBox(Object_1405FB7C0_1* pArg1);
static int TEXT_DrawTextBoxAt(Object_1405FBD60* pArg1, Object_1405FBD60_1* pArg2);
static void sub_00000001405FBE30();
static bool TEXT_PlaceHoverRect(void* pArg1, int nArg2);
static void sub_00000001405FC2A0(void* pArg1, D2HoverTextStrc* pArg2, void* pArg3, Object_1405FC2A0* pArg4);
static unsigned char sub_00000001405FC3E0(void* pArg1, void* pArg2, int nArg3);
static bool sub_00000001405FCB70(Object_1405FCB70_2* pArg1, unsigned char nArg2, short* pArg3, void** pArg4);
static int TEXT_FormatPartyEvent(Object_1405FCCB0* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void sub_00000001405FCFA0(UNIT* pArg1, void* pArg2, int nArg3);

extern "C" unsigned long long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001405F82F0
void sub_00000001405F82F0(Object_1405F82F0_5* pArg1)
{
    char aLocal7[306] = "";
    Object_1405F82F0 tLocal1;
    sub_00000001404AAC00((Object_1404AAC00*)(&tLocal1));
    Object_1405F82F0_1 tLocal2;
    sub_0000000140600F20((Object*)(&tLocal2));
    Object_1405F82F0_2 tLocal3;
    sub_00000001404AAC00((Object_1404AAC00*)(&tLocal3));
    Object_1405F82F0_3 tLocal4;
    sub_0000000140600F20((Object*)(&tLocal4));
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1405F82F0_4*)GetGlobalInitParams())->n9CF;
    switch ((int)pArg1->n01)
    {
    case 14:
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
    case 10:
        if (pArg1->p08)
        {
            sub_00000001405FE470(&tLocal1, &pArg1->p08);
            sub_0000000140600460(aLocal7, (void*)"%s");
            sub_0000000140600430(aLocal7, StrGetStringById(0x1026));
        }
        else
        {
            sub_0000000140600460(aLocal7, StrGetStringById(0x1027));
        }
        break;
    case 16:
        sub_0000000140600460(aLocal7, StrGetStringById(0x2A38));
        break;
    case 9:
        sub_0000000140600460(aLocal7, StrGetStringById(0xFCF));
        break;
    case 8:
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, StrGetStringById(0xFCC));
        break;
    case 0:
        strlen((const char*)StrGetStringById(0xE37)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerDropped1)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9A4), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, StrGetStringById(0xE37));
        break;
    case 1:
        strlen((const char*)StrGetStringById(0xE38)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerDropped2)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9AA), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, StrGetStringById(0xE38));
        break;
    case 2:
        if (UnitGetControl(UnitGetControlIndex()) && pArg1->p08 == RosterGetField40(UnitGetControl(UnitGetControlIndex())))
        {
            break;
        }
        strlen((const char*)StrGetStringById(0xE39)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerJoined)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9B4), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, StrGetStringById(0xE39));
        break;
    case 3:
        if (UnitGetControl(UnitGetControlIndex()) && pArg1->p08 == RosterGetField40(UnitGetControl(UnitGetControlIndex())))
        {
            break;
        }
        strlen((const char*)StrGetStringById(0xE3A)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerQuit)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9BD), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, StrGetStringById(0xE3A));
        break;
    case 4:
        strlen((const char*)StrGetStringById(0xE3D)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerNotInGame)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9C2), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, StrGetStringById(0xE3D));
        break;
    case 13:
        strlen((const char*)StrGetStringById(0xE44)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerNotListening)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9C8), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, StrGetStringById(0xE44));
        break;
    case 5:
        strlen((const char*)StrGetStringById(0xE3E)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerNotInBattlenet)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9CE), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, StrGetStringById(0xE3E));
        break;
    case 6:
    {
        void* pLocal8 = 0;
        short nLocal9 = 0;
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        int nLocal10 = pArg1->n07;
        int nLocal11 = 0;
        switch (nLocal10)
        {
        case 0:
        {
            if (!pArg1->p10)
            {
                nLocal11 = 1;
            }
            else
            {
                sub_00000001405FE470(&tLocal3, &pArg1->p10);
                nLocal9 = 0xE40;
            }
            break;
        }
        case 1:
        {
            nLocal11 = !sub_00000001405FCB70((Object_1405FCB70_2*)pArg1, nLocal6, &nLocal9, &pLocal8);
            break;
        }
        case 2:
        {
            Object_1405F82F0_6* pLocal12 = (Object_1405F82F0_6*)sub_0000000140A82780(nLocal6, pArg1->n03);
            if (!pLocal12)
            {
                nLocal11 = 1;
                break;
            }
            nLocal9 = 0xE3F;
            if (pArg1->n03 == 11)
            {
                pLocal8 = StrGetStringById(0xC98);
            }
            else
            {
                pLocal8 = ((void*(*)(Object_140384160_inF82F0))StrGetStringByKey)(Object_140384160_inF82F0(&pLocal12->n42));
            }
            break;
        }
        default:
        {
            nLocal11 = 1;
        }
        }
        if (nLocal11)
        {
            sub_0000000140600460(aLocal7, (void*)"%s");
            sub_0000000140600430(aLocal7, StrGetStringById(0xE41));
        }
        else
        {
            void* pLocal13 = pLocal8 ? (void*)strlen((const char*)pLocal8) : 0;
            if ((void*)(strlen((const char*)StrGetStringById((unsigned short)nLocal9)) + (long long)pLocal13 + 61) >= (void*)306)
            {
                    char aLocal14[512];
                sub_0000000140600490((Registry_1409A3300*)aLocal14, StrGetStringById((unsigned short)nLocal9));
                sub_0000000140600490((Registry_1409A3300*)aLocal14, pLocal8);
                void* pLocal15 = (void*)strlen((const char*)StrGetStringById((unsigned short)nLocal9));
                void* pLocal16 = pArg1->p08;
                int nLocal17 = (unsigned short)nLocal9;
                DebugTrace("text.cpp %d %lu %zu %zu\n", nLocal17, pLocal16, pLocal15, pLocal13);
                ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
                ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
                ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
                ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
                return;
            }
            sub_0000000140600460(aLocal7, (void*)"%s");
            sub_0000000140600430(aLocal7, StrGetStringById((unsigned short)nLocal9));
            if (pLocal8)
            {
                sub_0000000140600430(aLocal7, pLocal8);
            }
            else
            {
                sub_0000000140600430(aLocal7, (void*)"%s");
            }
        }
        break;
    }
    case 7:
    {
        if (!TEXT_FormatPartyEvent((Object_1405FCCB0*)pArg1, aLocal7, &tLocal1, &tLocal3))
        {
            ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
            ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
            ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
            ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
            return;
        }
        nLocal5 = 1;
        break;
    }
    case 12:
        sub_00000001404B8F10();
        break;
    case 11:
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, StrGetStringById(0x69B));
        break;
    case 20:
        DebugTrace("Received and discarded deprecated message SYSTEM_SEASON_ROLLOVER_JUST_OCCURRED\n");
        break;
    case 21:
    {
            Object_1405F82F0_7* pLocal18;
        if (sub_0000000143C5CEA0(&pLocal18))
        {
            pLocal18 = (Object_1405F82F0_7*)((unsigned long long)(&pLocal18->n04) / 5 * 5);
            void* pLocal19 = (void*)(unsigned long long)pArg1->n03;
            pLocal18 = (Object_1405F82F0_7*)((Object_1405F82F0_8*)sub_00000001404856B0((void**)(&pLocal18), &pLocal19))->p00;
        }
        else
        {
            pLocal18 = (Object_1405F82F0_7*)(unsigned long long)pArg1->n03;
        }
        if (sub_0000000143C5C770())
        {
            sub_0000000140600BC0(aLocal7, (unsigned long long)pLocal18, (Object_140600BC0*)"*j+j,j-j.j");
        }
        else
        {
            unsigned char nLocal20 = 0;
            void* pLocal21 = UnitGetControl(UnitGetControlIndex());
            void* pLocal22 = pLocal21 ? UnitGetPlayerInfo((UNIT*)pLocal21) : 0;
            if (pLocal22 && !sub_000000014036B040())
            {
                nLocal20 = sub_0000000140A6AD30(UnitGetInventoryEx((UNIT*)pLocal21, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0xA5C)) ? true : false;
            }
            if (nLocal20)
            {
                sub_0000000140600BC0(aLocal7, (unsigned long long)pLocal18, (Object_140600BC0*)"%j&j'j(j)j");
            }
        }
        break;
    }
    case 15:
    {
        int nLocal23 = pArg1->n03;
        void* pLocal24 = StrGetStringById(0xE43);
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, (char const*)pLocal24, nLocal23);
        break;
    }
    case 17:
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, "%s", ((void*(*)(Object_140384160_inF82F0))StrGetStringByKey)(Object_140384160_inF82F0((void*)"DiabloCloneItemSold")));
        break;
    case 18:
    {
        unsigned char nLocal25 = (unsigned char)GameIsSinglePlayer();
        unsigned int nLocal26 = pArg1->n03;
        sub_0000000143C5CF50(nLocal26, nLocal25);
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    case 19:
        sub_0000000143C5DB40();
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
        break;
    case 22:
    {
        int nLocal27 = sub_0000000140BE2540();
        void* pLocal28 = StrGetStringById(0x6A46);
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, (char const*)pLocal28, nLocal27);
        break;
    }
    case 23:
    {
        int nLocal29 = sub_0000000140BE2540();
        void* pLocal30 = StrGetStringById(0x6A47);
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, (char const*)pLocal30, nLocal29);
        break;
    }
    case 24:
        sub_0000000143C5DB70();
        break;
    case 25:
        sub_0000000143C5DBA0(pArg1->n03);
        break;
    default:
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    if (sub_00000001406011D0(&tLocal1))
    {
        void* pLocal31 = sub_000000014050B1C0(((Object_1405F82F0_9*)sub_0000000140601460(&tLocal1))->p00);
        if (pLocal31)
        {
            void* pLocal32 = sub_000000014050AF10((Object_14050AF10*)pLocal31);
            sub_00000001405FE500(&tLocal2, &pLocal32);
        }
    }
    if (sub_00000001406011D0(&tLocal3))
    {
        void* pLocal33 = sub_000000014050B1C0(((Object_1405F82F0_9*)sub_0000000140601460(&tLocal3))->p00);
        if (pLocal33)
        {
            void* pLocal34 = sub_000000014050AF10((Object_14050AF10*)pLocal33);
            sub_00000001405FE500(&tLocal4, &pLocal34);
        }
    }
    Object_1405F82F0_10 tLocal36;
    void* pLocal35 = &tLocal36;
    void* pLocal37 = sub_0000000140600EA0((Optional_140600EA0*)pLocal35, (Optional_140600EA0*)(&tLocal4));
    Object_1405F82F0_11 tLocal39;
    void* pLocal38 = &tLocal39;
    void* pLocal40 = sub_0000000140600EA0((Optional_140600EA0*)pLocal38, (Optional_140600EA0*)(&tLocal2));
    Object_1405F82F0_12 tLocal42;
    void* pLocal41 = &tLocal42;
    void* pLocal43 = sub_0000000140600FA0(pLocal41, &tLocal3);
    Object_1405F82F0_13 tLocal45;
    void* pLocal44 = &tLocal45;
    void* pLocal46 = sub_0000000140600FA0(pLocal44, &tLocal1);
    unsigned char nLocal47 = pArg1->n02;
    unsigned char nLocal49;
    Object_1405F82F0_14 tLocal48;
    String_143E5C680(&tLocal48, aLocal7, (unsigned long long)Allocator_143E5C680(&nLocal49));
    sub_0000000143C63BD0(&tLocal48, nLocal47, nLocal5, pLocal46, pLocal43, pLocal40, pLocal37);
    FreeBuffer(*(Buffer*)(&tLocal48));
    ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
    return;
    ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
}

// 0x00000001405F9360
void sub_00000001405F9360(Object_1405F9360* pArg1)
{
    if (!pArg1->n03 && !sub_000000014050BE00(pArg1->n04))
    {
        return;
    }
    void* pLocal1 = UnitGetFromId(pArg1->n04, pArg1->n03);
    unsigned char nLocal2 = 61;
    Object_1405F9360_1 tLocal3;
    __stosb((unsigned char*)(&tLocal3.n28), 0, 61);
    Object_1405F9360_2* pLocal4 = (Object_1405F9360_2*)pLocal1;
    if ((pLocal1 && !pLocal4->n00) || (char)pArg1->a0A[0])
    {
        if (pLocal1)
        {
            sub_000000014037ECD0(&tLocal3.n28, UnitGetPlayerDataPtr((UNIT*)pLocal1));
        }
        else
        {
            sub_000000014037ECD0(&tLocal3.n28, pArg1->a0A);
        }
        void* pLocal5 = sub_00000001408FF9F0();
        void* pLocal6;
        if (((Interface_1405F9360*)pLocal5)->vf2(&tLocal3.n28) || (pLocal6 = sub_00000001408FF9F0(), ((Interface_1405F9360_1*)pLocal6)->vf5(&pArg1->n47)))
        {
            return;
        }
    }
    char szSource[256];
    memcpy(szSource, &pArg1->n47, 256);
    char szText[256];
    if (!sub_00000001405FC3E0(szText, &pArg1->n47, pArg1->n02))
    {
        return;
    }
    szText[255] = 0;
    if (pArg1->n01 == 4)
    {
        void* pLocal9 = sub_00000001415BA5F0();
        Object_1405F9360_5 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_00000001404AAC00((Object_1404AAC00*)pLocal10);
        Object_1405F9360_6 tLocal14;
        void* pLocal13 = &tLocal14;
        void* pLocal15 = sub_00000001404AAC00((Object_1404AAC00*)pLocal13);
        Object_1405F9360_7 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18 = sub_00000001404AAC00((Object_1404AAC00*)pLocal16);
        Object_1405F9360_8 tLocal20;
        void* pLocal19 = &tLocal20;
        void* pLocal21 = sub_00000001404AAC00((Object_1404AAC00*)pLocal19);
        Object_1405F9360_9 tLocal23;
        void* pLocal22 = &tLocal23;
        void* pLocal24 = sub_00000001404AAC70((Object_1404AAC70*)pLocal22, (Object_1404AAC70_1*)g_0000000149E81560);
        int nLocal25 = pArg1->n08;
        unsigned char nLocal27;
        Object_1405F9360_10 tLocal26;
        String_143E5C680(&tLocal26, szText, (unsigned long long)Allocator_143E5C680(&nLocal27));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal9, &tLocal26, nLocal25, 0, (int*)pLocal24, pLocal21, pLocal18, pLocal15, pLocal12, 0);
        FreeBuffer(*(Buffer*)(&tLocal26));
        return;
    }
    if (pArg1->n01 == 6)
    {
        Object_1405F9360_11 tLocal28;
        sub_0000000140385960((Object_140385960*)(&tLocal28));
        tLocal28.n00 = 6;
        sub_0000000140387B90((LootFilterString*)(&tLocal28.n08), pArg1->a0A);
        Object_1405F9360_12 tLocal30;
        unsigned char nLocal31;
        void* pLocal29 = String_143E5C680(&tLocal30, szText, (unsigned long long)Allocator_143E5C680(&nLocal31));
        Object_1405F9360_13 tLocal32;
        unsigned char nLocal33;
        String_143E5C680(&tLocal32, g_0000000145C4421B, (unsigned long long)Allocator_143E5C680(&nLocal33));
        sub_0000000143C63B60(&tLocal28, &tLocal32, pLocal29, 0);
        FreeBuffer(*(Buffer*)(&tLocal32));
        FreeBuffer(*(Buffer*)(&tLocal30));
        sub_0000000140356AD0(&tLocal28);
        return;
    }
    if (pArg1->n01 == 2)
    {
        Object_1405F9360_14 tLocal34;
        sub_0000000140385960((Object_140385960*)(&tLocal34));
        tLocal34.n00 = 6;
        unsigned long long nLocal35 = strlen((const char*)pArg1->a0A);
        unsigned long long nLocal36 = strlen((const char*)(&pArg1->n47));
        if (nLocal35 > 0 && nLocal35 < 61)
        {
            sub_00000001404853B0((Registry_1409A3300*)(&tLocal3.n68), pArg1->a0A);
            sub_0000000140387B90((LootFilterString*)(&tLocal34.n08), &tLocal3.n68);
        }
        else
        {
            if (nLocal36 > 305)
            {
                DebugTrace("invalid msg len at %d of %s\n", 0xB3F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
                sub_0000000140356AD0(&tLocal34);
                return;
            }
        }
        Object_1405F9360_15 tLocal37;
        unsigned char nLocal38;
        sub_0000000143C63B60(&tLocal34, &tLocal34.n08, String_143E5C680(&tLocal37, szText, (unsigned long long)Allocator_143E5C680(&nLocal38)), 0);
        FreeBuffer(*(Buffer*)(&tLocal37));
        sub_0000000140356AD0(&tLocal34);
        return;
    }
    if (pArg1->n01 == 1)
    {
        if (!pArg1->n03 || pArg1->n03 == 1)
        {
            void* pLocal39 = sub_00000001415BA5F0();
            Object_1405F9360_16 tLocal41;
            void* pLocal40 = &tLocal41;
            void* pLocal42 = sub_00000001404AAC00((Object_1404AAC00*)pLocal40);
            Object_1405F9360_17 tLocal44;
            void* pLocal43 = &tLocal44;
            void* pLocal45 = sub_00000001404AAC00((Object_1404AAC00*)pLocal43);
            Object_1405F9360_18 tLocal47;
            void* pLocal46 = &tLocal47;
            void* pLocal48 = sub_00000001404AAC00((Object_1404AAC00*)pLocal46);
            Object_1405F9360_19 tLocal50;
            void* pLocal49 = &tLocal50;
            void* pLocal51 = sub_00000001404AAC00((Object_1404AAC00*)pLocal49);
            Object_1405F9360_20 tLocal53;
            void* pLocal52 = &tLocal53;
            void* pLocal54 = sub_00000001404AAC70((Object_1404AAC70*)pLocal52, (Object_1404AAC70_1*)g_0000000149E81560);
            int nLocal55 = pArg1->n08;
            Object_1405F9360_21 tLocal56;
            unsigned char nLocal57;
            String_143E5C680(&tLocal56, szText, (unsigned long long)Allocator_143E5C680(&nLocal57));
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal39, &tLocal56, nLocal55, 0, (int*)pLocal54, pLocal51, pLocal48, pLocal45, pLocal42, 0);
            FreeBuffer(*(Buffer*)(&tLocal56));
        }
        else
        {
            if (!sub_0000000143C5C740())
            {
                unsigned long long nLocal58 = strlen((const char*)pArg1->a0A);
                unsigned long long nLocal59 = strlen((const char*)(&pArg1->n47));
                if (nLocal58 > 0 && nLocal58 < 61)
                {
                    sub_00000001404853B0((Registry_1409A3300*)(&tLocal3.nA8), pArg1->a0A);
                    Object_1405F9360_22 tLocal61;
                    unsigned char nLocal62;
                    void* pLocal60 = String_143E5C680(&tLocal61, szText, (unsigned long long)Allocator_143E5C680(&nLocal62));
                    unsigned char nLocal65;
                    Object_1405F9360_23 tLocal64;
                    void* pLocal63 = String_143E5C680(&tLocal64, &tLocal3.nA8, (unsigned long long)Allocator_143E5C680(&nLocal65));
                    sub_0000000143C63B60(g_0000000149E81488, pLocal63, pLocal60, 0);
                    FreeBuffer(*(Buffer*)(&tLocal64));
                    FreeBuffer(*(Buffer*)(&tLocal61));
                }
                else
                {
                    if (nLocal59 > 305)
                    {
                        DebugTrace("invalid msg len at %d of %s\n", 0xB5D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
                        return;
                    }
                    unsigned char nLocal67;
                    void* pLocal66 = String_143E5C680(&tLocal3, szText, (unsigned long long)Allocator_143E5C680(&nLocal67));
                    unsigned char nLocal69;
                    Object_1405F9360_24 tLocal68;
                    String_143E5C680(&tLocal68, g_0000000145C4421F, (unsigned long long)Allocator_143E5C680(&nLocal69));
                    sub_0000000143C63B60(g_0000000149E81488, &tLocal68, pLocal66, 0);
                    FreeBuffer(*(Buffer*)(&tLocal68));
                    FreeBuffer(*(Buffer*)(&tLocal3));
                }
            }
        }
        return;
    }
    else
    {
        if (pArg1->n01 == 5)
        {
            pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0xB68), 0);
            if (!pLocal1)
            {
                return;
            }
            sub_00000001405FCFA0((UNIT*)pLocal1, &pArg1->n47, pArg1->n02);
            return;
        }
        DebugTrace("invalid msg param at %d of %s\n", 0xB72, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
    }
}

// 0x00000001405F9D40
void sub_00000001405F9D40(Object_1405F9D40* pArg1)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"hUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0xB7C), 0));
    if (!pLocal1)
        return;
    D2HoverTextStrc* pLocal2 = UNITS_GetHoverText(pLocal1);
    if (pLocal2)
        sub_0000000140B19370(pLocal2);
    sub_00000001409F3B40(pLocal1, nullptr);
}

// 0x00000001405F9DD0
void sub_00000001405F9DD0(void* pArg1)
{
    void* pLocal1 = sub_0000000140B19450((Object_140B19450*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1;
        TEXT_FreeTextBox((void**)pLocal2);
        sub_0000000140B19480((Object_140B19480*)pArg1, 0);
    }
    sub_0000000140B19370(pArg1);
}

// 0x00000001405F9E60
void* sub_00000001405F9E60()
{
    return memset(&g_0000000149E815D0, 0, 88);
}

// 0x00000001405F9E90
void sub_00000001405F9E90()
{
    if (g_0000000149E81628)
    {
        sub_0000000140B00A30(g_0000000149E81628);
        g_0000000149E81628 = nullptr;
    }
    if (g_0000000149E81630)
    {
        TEXT_FreeTextBox((void**)g_0000000149E81630);
        g_0000000149E81630 = nullptr;
    }
    if (g_0000000149E81638)
    {
        TEXT_FreeTextBox((void**)g_0000000149E81638);
        IAllocator_415AEB00* pLocal1 = ((IAllocator_415AEB00*)sub_00000001436E8960());
        Object_1405FCA60* pLocal3;
        (*(Object_1405F9E90**)&pLocal1->pVtbl)->p20(pLocal1, pLocal3 = g_0000000149E81638);
        g_0000000149E81638 = nullptr;
    }
}

// 0x00000001405F9F40
void sub_00000001405F9F40(void* pArg1)
{
    if (g_0000000149E81480)
    {
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
        int nLocal2 = UnitGetMode((UNIT const*)pLocal1);
        if (pLocal1 && (unsigned int)(sub_0000000143701630() - g_0000000149E81840) > 20 && (nLocal2 == 1 || nLocal2 == 2 || nLocal2 == 3))
        {
            g_0000000149E81840 = sub_0000000143701630();
            void* pLocal3 = UnitGetRoom((UNIT*)pLocal1);
            if (pLocal3)
            {
                void* pLocal4 = sub_000000014090E170(pLocal3);
                while (pLocal4)
                {
                    if (UnitGetType((UNIT*)pLocal4) == 4)
                    {
                        unsigned short nLocal5 = (unsigned short)UnitGetMode((UNIT const*)pLocal4);
                        if ((nLocal5 == 3 || nLocal5 == 5) && (ITEMS_IsMagSetRarUniCrfOrTmp(pLocal4) || (ITEMSGetType(pLocal4) == 4 && (unsigned int)UNITS_GetInventoryGoldLimit((UNIT*)pLocal1) > (unsigned int)StatsGetCurrentStat((UNIT*)pLocal1, 14, 0))))
                        {
                            int nLocal6 = UnitGetGameY((UNIT*)pLocal4);
                            int nLocal7 = UnitGetGameX((UNIT*)pLocal4);
                            if ((unsigned int)sub_00000001409A27E0((UNIT*)pLocal1, nLocal7, nLocal6) < 7)
                            {
                                int nLocal8 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x723);
                                int nLocal9 = 22;
                                void* pLocal11;
                                int nLocal10 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&pLocal11), &nLocal9));
                                UNITMODE_DoUnitAction(nLocal10, pLocal1, 4, nLocal8);
                                break;
                            }
                        }
                    }
                    pLocal4 = sub_00000001409F4150((UNIT*)pLocal4);
                }
            }
        }
    }
    ++g_0000000149E81604;
    int nLocal12 = 0;
    Object_1405F9F40 tLocal13;
    sub_000000014048DE90((Object_14048DE90*)pArg1, (int*)(&tLocal13), &tLocal13.n04, &tLocal13.n08, &tLocal13.n0C);
    int nLocal15;
    int nLocal14;
    sub_000000014048E050((Object_14048E050*)pArg1, &nLocal14, &nLocal15);
    tLocal13.n10 = nLocal14;
    tLocal13.n14 = nLocal15;
    tLocal13.n18 = nLocal14 + tLocal13.n08 - tLocal13.n00;
    tLocal13.n1C = nLocal15 + tLocal13.n0C - tLocal13.n04;
    *(Object_1405F9F40_1*)g_0000000149E8160C = *(Object_1405F9F40_1*)(&tLocal13.n10);
    if (g_0000000149E815DC == 1)
    {
        g_0000000149E8161C = 1;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n00 = g_0000000149E815C0;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n08 = g_0000000149E815C0 + 325;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n04 = g_000000014996ABD4;
        ((Object_1405F9F40_2*)g_0000000149E81670)[0].n0C = g_000000014996ABD4 + 112;
    }
    else
    {
        g_0000000149E8161C = 0;
    }
    sub_000000014039C5C0((void*)sub_00000001405FC490);
    sub_000000014039C620((void*)sub_00000001405FC7D0);
    sub_000000014039C680((void*)sub_00000001405FC7D0);
    if (g_0000000149E815DC == 1 && g_0000000149E81630 && sub_00000001405FBE70((Object_1405FBE70*)g_0000000149E81630))
    {
        void* pLocal16 = 0;
        if (g_0000000149E81600)
        {
            pLocal16 = UnitGetFromId(g_0000000149E815F8, 1);
        }
        if (CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) || (g_0000000149E81600 && pLocal16 && UnitGetMode((UNIT const*)pLocal16) == 12))
        {
            if (g_0000000149E81600)
            {
                sub_0000000140481EC0(48, g_0000000149E815F8);
                sub_00000001404B92E0(g_0000000149E815F8);
            }
            sub_00000001405FBE30();
        }
    }
    if (g_0000000149E815E0)
    {
        int nLocal17 = 0;
        if (g_0000000149E815E4)
        {
            auto pLocal18 = sub_0000000143701630();
            if ((unsigned int)g_0000000149E81640 < (unsigned int)pLocal18)
            {
                nLocal17 = 0;
            }
            else
            {
                nLocal17 = 1;
                TEXT_DrawTextBoxAt((Object_1405FBD60*)g_0000000149E81638, (Object_1405FBD60_1*)(&g_0000000149E815E8));
            }
        }
        else
        {
            g_0000000149E815E4 || (_wassert(L"sgTextState.bDisplayingStaticInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x775), 0);
        }
        if (!nLocal17)
        {
            sub_00000001405FCA30();
            g_0000000149E815E0 = 0;
            g_0000000149E81600 = 0;
        }
        nLocal12 += nLocal17;
    }
    if (!nLocal12 && g_0000000149E815DC == 1)
    {
        g_0000000149E81600 = 0;
        g_0000000149E815DC = 0;
    }
}

// 0x00000001405FA470
void sub_00000001405FA470(void* pArg1, int nArg2)
{
    g_0000000149E815C8 = pArg1;
    g_0000000149E815C4 = nArg2;
}

// 0x00000001405FA4D0
void sub_00000001405FA4D0(UNIT* pArg1, unsigned short nArg2, void* pArg3)
{
    int nLocal1 = UnitGetControlIndex();
    g_0000000149E81620 = 0;
    sub_000000014036ADF0();
    if (!pArg1)
    {
        if (g_0000000149E815E0 != 0)
        {
            sub_00000001405FCA30();
            g_0000000149E815E0 = 0;
        }
        g_0000000149E81600 = 0;
        g_0000000149E815F8 = 0;
    }
    else
    {
        UNIT* pLocal2 = nullptr;
        if (g_0000000149E81600 != 0)
            pLocal2 = (UNIT*)UnitGetFromId(g_0000000149E815F8, 1);
        if (pLocal2 && pLocal2 != pArg1)
        {
            sub_0000000140481EC0(48, g_0000000149E815F8);
            sub_00000001404B92E0(g_0000000149E815F8);
        }
        g_0000000149E81600 = 1;
        g_0000000149E815F8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x87B);
    }
    SELECT_ClearSelection(nLocal1);
    g_0000000149E81608 = nArg2;
    if (g_0000000149E81630)
    {
        (void)(!pArg1 || UnitGetType(pArg1) != 1 || g_0000000149E81630 || (_wassert((wchar_t const*)L"sgpTextNodeScrolling != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x884), 0));
        return;
    }
    sub_0000000140601F50();
    g_0000000149E81360 = nArg2;
    g_0000000149E81368 = pArg3;
    g_0000000149E81370 = g_0000000149E815D8 != 0 ? true : false;
    if (g_0000000149E81658)
    {
        sub_00000001403BE0C0(g_0000000149E81371, g_0000000149E81660[g_0000000149E81648].p08);
        g_0000000149E81474 = g_0000000149E81648;
        g_0000000149E81478 = g_0000000149E8164C;
    }
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    void* pLocal4 = &g_0000000149E81360;
    sub_00000001405FE680(pLocal3, (void*)0x2515A21977428376, &pLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"ScrollSpeechPanel"));
    sub_0000000140356B90(&tLocal5);
    g_0000000149E815DC = 1;
}

// 0x00000001405FA800
void sub_00000001405FA800(unsigned short nArg1)
{
    int nLocal1 = UnitGetControlIndex();
    sub_000000014036ADF0();
    g_0000000149E81600 = 0;
    SELECT_ClearSelection(nLocal1);
    g_0000000149E81608 = nArg1;
    if (g_0000000149E81630)
        return;
    int nLocal2 = sub_00000001416D0C20(8);
    g_0000000149E81630 = sub_00000001405FB8A0(StrGetStringById(nArg1), 2);
    (void)(g_0000000149E81630 || g_0000000149E81630 || (_wassert((wchar_t const*)L"sgpTextNodeScrolling != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x8B8), 0));
    sub_00000001416D0C20(nLocal2);
    ((Object_1405FA800*)g_0000000149E81630)->n10 = 0;
    g_0000000149E815DC = 1;
    if (nArg1 == 127 || nArg1 == 0x4E22 || nArg1 == 0x4EC9 || nArg1 == 0x4EA3 || nArg1 == 396)
        g_0000000149E81620 = 1;
    g_0000000149E81360 = nArg1;
    g_0000000149E81368 = nullptr;
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    void* pLocal4 = &g_0000000149E81360;
    sub_00000001405FE680(pLocal3, (void*)0x2515A21977428376, &pLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"ScrollSpeechPanel"));
    sub_0000000140356B90(&tLocal5);
}

// 0x00000001405FAA90
void* sub_00000001405FAA90(unsigned short nArg1)
{
    int nLocal1;
    int nLocal2;
    if (g_000000014996E4E0[100].n00 > nArg1)
    {
        nLocal2 = 0;
        nLocal1 = 100;
    }
    else
    {
        nLocal2 = 100;
        nLocal1 = g_000000014996E4D8;
    }
    for (int nLocal3 = nLocal2; nLocal3 < nLocal1; ++nLocal3)
    {
        if (g_000000014996E4E0[nLocal3].n00 == nArg1)
            return StrGetStringById(g_000000014996E4E0[nLocal3].n02);
    }
    return StrGetStringById(0xE8C);
}

// 0x00000001405FAB40
void sub_00000001405FAB40()
{
    sub_00000001405FB3D0();
    if (g_0000000149E81628)
    {
        sub_0000000140B00A30(g_0000000149E81628);
        g_0000000149E81628 = nullptr;
    }
}

// 0x00000001405FAB80
void sub_00000001405FAB80()
{
    if (g_0000000149E815D0)
    {
        sub_00000001404035E0(0x17, 0);
        sub_00000001404035B0(0x17, 0);
    }
}

// 0x00000001405FABC0
void sub_00000001405FABC0(void* pArg1)
{
    if (!g_0000000149E815D8 && pArg1)
    {
        g_0000000149E815D8 = 1;
        g_0000000149E81658 = pArg1;
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x7A1);
        g_0000000149E81600 = 1;
        g_0000000149E815F8 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x7A3);
        g_0000000149E81648 = 0;
        switch ((unsigned int)nLocal1)
        {
        case 148:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B760;
            g_0000000149E8164C = g_000000014996B754;
            break;
        case 265:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B430;
            g_0000000149E8164C = g_000000014996B05C;
            break;
        case 244:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B990;
            g_0000000149E8164C = g_000000014996B758;
            break;
        case 147:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B250;
            g_0000000149E8164C = g_000000014996B058;
            break;
        case 154:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B560;
            g_0000000149E8164C = g_000000014996B750;
            break;
        case 150:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996AE20;
            g_0000000149E8164C = g_000000014996AE1C;
            break;
        case 408:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B030;
            g_0000000149E8164C = g_000000014996B050;
            break;
        case 155:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996B060;
            g_0000000149E8164C = g_000000014996B054;
            break;
        case 176:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996BB00;
            g_0000000149E8164C = g_000000014996B75C;
            break;
        case 177:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996BC80;
            g_0000000149E8164C = g_000000014996BE20;
            break;
        case 198:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996BE30;
            g_0000000149E8164C = g_000000014996BE24;
            break;
        case 199:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996BFD0;
            g_0000000149E8164C = g_000000014996BE28;
            break;
        case 200:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996C160;
            g_0000000149E8164C = g_000000014996BE2C;
            break;
        case 201:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996C2E0;
            g_0000000149E8164C = g_000000014996C430;
            break;
        case 202:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996C440;
            g_0000000149E8164C = g_000000014996C434;
            break;
        case 178:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996C5C0;
            g_0000000149E8164C = g_000000014996C438;
            break;
        case 210:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996C740;
            g_0000000149E8164C = g_000000014996C43C;
            break;
        case 175:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996C8D0;
            g_0000000149E8164C = g_000000014996CA00;
            break;
        case 264:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996CD50;
            g_0000000149E8164C = g_000000014996CF30;
            break;
        case 253:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996CF40;
            g_0000000149E8164C = g_000000014996CF34;
            break;
        case 252:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D140;
            g_0000000149E8164C = g_000000014996CF38;
            break;
        case 254:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D310;
            g_0000000149E8164C = g_000000014996CF3C;
            break;
        case 255:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D4F0;
            g_0000000149E8164C = g_000000014996D700;
            break;
        case 251:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D708;
            g_0000000149E8164C = g_000000014996D704;
            break;
        case 245:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996CA10;
            g_0000000149E8164C = g_000000014996CA04;
            break;
        case 297:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D7E0;
            g_0000000149E8164C = g_000000014996D7D4;
            break;
        case 266:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D780;
            g_0000000149E8164C = g_000000014996D7D0;
            break;
        case 331:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D720;
            g_0000000149E8164C = g_000000014996D718;
            break;
        case 406:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D770;
            g_0000000149E8164C = g_000000014996D71C;
            break;
        case 246:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996CC00;
            g_0000000149E8164C = g_000000014996CA08;
            break;
        case 257:
        case 367:
        case 405:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996CCB0;
            g_0000000149E8164C = g_000000014996CA0C;
            break;
        case 520:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996D960;
            g_0000000149E8164C = g_000000014996D7D8;
            break;
        case 512:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996DB60;
            g_0000000149E8164C = g_000000014996D7DC;
            break;
        case 513:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996DF20;
            g_0000000149E8164C = g_000000014996DF14;
            break;
        case 511:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996DD20;
            g_0000000149E8164C = g_000000014996DF10;
            break;
        case 515:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996E290;
            g_0000000149E8164C = g_000000014996DF1C;
            break;
        case 514:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996E150;
            g_0000000149E8164C = g_000000014996DF18;
            break;
        case 521:
            g_0000000149E81660 = (Object_1405FA4D0*)g_000000014996E4A0;
            g_0000000149E8164C = g_000000014996E4B0;
            break;
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x850), 0);
        }
        if (g_0000000149E81630)
        {
            TEXT_FreeTextBox((void**)g_0000000149E81630);
            g_0000000149E81630 = 0;
        }
        sub_00000001405FA4D0((UNIT*)pArg1, ((Object_1405FABC0*)g_0000000149E81660)[0].n00, 0);
    }
}

// 0x00000001405FB3D0
static void sub_00000001405FB3D0()
{
    if (g_0000000149E81630)
    {
        TEXT_FreeTextBox((void**)g_0000000149E81630);
        g_0000000149E81630 = 0;
    }
    if (g_0000000149E81620)
    {
        sub_0000000140482CB0(g_0000000149E815FC, 2, g_0000000149E81608);
        g_0000000149E81620 = 0;
    }
}

// 0x00000001405FB430
static void TEXT_CopyTextLine(Object_1405FB430_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = 0;
    memset(pArg2, 0, nArg3);
    while (nLocal1 < nArg3 && ((Object_1405FB430*)pArg1->n00)->n00 != 10)
    {
        ((Object_1405FB430_2*)((char*)pArg2 + nLocal1))->n00 = (unsigned char)((Object_1405FB430*)pArg1->n00)->n00;
        ++nLocal1;
        ++pArg1->n00;
    }
    if (nLocal1 < nArg3 && ((Object_1405FB430*)pArg1->n00)->n00 == 10)
    {
        ++pArg1->n00;
    }
}

// 0x00000001405FB500
static void* sub_00000001405FB500(void* pArg1, Object_1405FB500* pArg2)
{
    Object_1405FB500_6* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_1405FB500_2* pLocal3 = (Object_1405FB500_2*)(&pArg1);
    int nLocal4 = 1;
    int nLocal5 = 0;
    pArg2->n00 = 0;
    while (pLocal3->p00->n00)
    {
        void* pLocal6 = pLocal3->p00;
        Object_1405FB500_3 tLocal7 = {};
        TEXT_CopyTextLine((Object_1405FB430_1*)(&pLocal6), &tLocal7, 200);
        void* pLocal8 = sub_00000001436E8960();
        Object_1405FB500_4* pLocal9 = (Object_1405FB500_4*)((Interface_1405FB500*)pLocal8)->vf1(16, 16);
        if (nLocal4 == 1)
        {
            nLocal4 = 0;
            nLocal5 = 1;
            TEXT_CopyTextLine((Object_1405FB430_1*)(&pLocal6), &tLocal7, 200);
        }
        Object_1405FB500_5* pLocal10 = (Object_1405FB500_5*)strlen((const char*)(&tLocal7));
        void* pLocal11 = sub_00000001436E8960();
        pLocal9->p00 = ((Interface_1405FB500_1*)pLocal11)->vf1(&pLocal10->n01, 16);
        ((void(*)(Registry_1409A3300*, void*, void*))bcStrCopy)((Registry_1409A3300*)pLocal9->p00, &pLocal10->n01, &tLocal7);
        pLocal9->p08 = 0;
        if (pLocal1)
        {
            pLocal1->p08 = pLocal9;
        }
        else
        {
            pLocal2 = pLocal9;
        }
        ++pArg2->n00;
        pLocal1 = (Object_1405FB500_6*)pLocal9;
        pLocal3->p00 = (Object_1405FB500_1*)pLocal6;
    }
    return pLocal2;
}

// 0x00000001405FB710
static void TEXT_FreeTextLines(void* pArg1)
{
    Object_1405FB710* pLocal1 = (Object_1405FB710*)pArg1;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_00000001436E8960();
        ((Interface_1405FB710*)pLocal3)->vf4(Temp{ pLocal1->p00 });
        void* pLocal4 = sub_00000001436E8960();
        ((Interface_1405FB710_1*)pLocal4)->vf4(pLocal1);
        pLocal1 = (Object_1405FB710*)pLocal2;
    }
}

// 0x00000001405FB7C0
static void TEXT_MeasureTextBox(Object_1405FB7C0_1* pArg1)
{
    Object_1405FB7C0* pLocal1 = pArg1->p00;
    int nLocal2 = 0;
    while (pLocal1)
    {
        void* pLocal3;
        float fLocal4;
        int nLocal5;
        if (nLocal2 > (fLocal4 = GetScale_14019F160(), (pLocal3 = pLocal1->p00, sub_00000001416D2380(pLocal3, nullptr, fLocal4))))
            nLocal5 = nLocal2;
        else
        {
            float fLocal6 = GetScale_14019F160();
            void* pLocal7 = pLocal1->p00;
            nLocal5 = sub_00000001416D2380(pLocal7, nullptr, fLocal6);
        }
        nLocal2 = nLocal5;
        pLocal1 = pLocal1->p08;
    }
    pArg1->n0C = (short)(nLocal2 + 20);
    pArg1->n0E = (short)(pArg1->n08 * 15 + 6);
}

// 0x00000001405FB8A0
void* sub_00000001405FB8A0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001436E8960();
    Object_1405FB8A0* pLocal2 = (Object_1405FB8A0*)((Interface_1405FB8A0*)pLocal1)->vf1(24, 16);
    if (nArg2 == 3)
    {
        int nLocal3 = UISystem::GetRenderingToHD() ? (int)(900.0f * GetScale_14019F160()) : 180;
        pLocal2->p00 = sub_00000001416F3730((long long)pArg1, (int*)(&pLocal2->n08), (void*)(long long)nLocal3);
    }
    else
    {
        int nLocal4 = sub_00000001416D0C20(8);
        pLocal2->p00 = sub_00000001405FB500(pArg1, (Object_1405FB500*)(&pLocal2->n08));
        pLocal2->n0C = 325;
        pLocal2->n0E = 112;
        sub_00000001416D0C20(nLocal4);
    }
    TEXT_MeasureTextBox((Object_1405FB7C0_1*)pLocal2);
    return pLocal2;
}

// 0x00000001405FB9C0
void TEXT_FreeTextBox(void** pArg1)
{
    if (!pArg1)
        return;
    (void)(pArg1 || (_wassert((const wchar_t*)L"pParsedText", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x556), 0));
    TEXT_FreeTextLines(*pArg1);
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    (*(Object_1405FB9C0**)&pLocal1->pVtbl)->p20(pLocal1, pArg1);
}

// 0x00000001405FBA40
void sub_00000001405FBA40(Object_1405FBA40_1* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = 10;
    int nLocal2 = ((Object_1405FBA40*)sub_00000001404C7180(&nLocal1, (unsigned int*)(&pArg1->n08)))->n00;
    Object_1405FBA40_4* pLocal3 = (Object_1405FBA40_4*)pArg1->p00;
    if (!nLocal2 || !pLocal3)
    {
        return;
    }
    Object_1405FBA40_2 tLocal4;
    sub_000000014040DFB0((Object_14040DFB0*)(&tLocal4));
    tLocal4.nAC = 24;
    Object_140600DA0 tMargin(0, 3, 0, 3);
    *(Object_140600DA0*)(&tLocal4.nB0) = tMargin;
    tLocal4.nA8 = 1;
    tLocal4.nA4 = 13;
    tLocal4.n00 = 1;
    tLocal4.n28 = 0;
    tLocal4.f34 = UISystem::GetRenderingToHD() ? 1.0f : 0.75f;
    tLocal4.n38 = 2;
    int nLocal6 = 0;
    Name_1405FBA40 tName;
    Static_1403FBB10(&tName);
    while (nLocal6 < nLocal2 && pLocal3)
    {
        if (nLocal6 > 0)
        {
            sub_000000014033E7C0(&tName, 0, ((void*(*)(Object_140384160_inF82F0))StrGetStringByKey)(Object_140384160_inF82F0((void*)"newline")));
        }
        sub_000000014033E7C0(&tName, 0, pLocal3->p00);
        pLocal3 = (Object_1405FBA40_4*)pLocal3->p08;
        ++nLocal6;
    }
    Object_1405FBA40_5 tSize = sub_00000001416D2A00((const char*)c_str(&tName), &tLocal4, GetScale_14019F160(), Object_1405FBA40_5{ 0x7FFFFFFF, 0x7FFFFFFF });
    if (nArg3 < 0 || nArg3 + tSize.nY >= sub_00000001403487C0())
    {
        ((Inner_141321170*)&tName)->Inner_141321170::~Inner_141321170();
        return;
    }
    Object_14040D610 tPlace(nArg2, nArg3, 0, 0);
    Object_14040D610 tLocal11;
    tLocal11 = tPlace;
    void* pLocal12 = c_str(&tName);
    ((void(*)(void*, Object_14040D610, void*, void*))sub_000000014158FB40)(pLocal12, tLocal11, &tLocal4, g_0000000145C44207);
    ((Inner_141321170*)&tName)->Inner_141321170::~Inner_141321170();
}

// 0x00000001405FBD60
static int TEXT_DrawTextBoxAt(Object_1405FBD60* pArg1, Object_1405FBD60_1* pArg2)
{
    if (pArg1->n10 == 0)
        pArg1->n10 = 1;
    else if (pArg1->n10 == 2)
        return 1;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        if (pArg2->n00 > sub_0000000140348780() / 2 - 10)
            return 1;
        break;
    case 2:
        if (pArg2->n00 < sub_0000000140348780() / 2 + 10)
            return 1;
        break;
    case 3:
        return 1;
    }
    sub_00000001405FBA40((Object_1405FBA40_1*)pArg1, pArg2->n00, pArg2->n04);
    return 1;
}

// 0x00000001405FBE30
static void sub_00000001405FBE30()
{
    if (g_0000000149E81600 != 0)
        sub_00000001404B91E0(g_0000000149E815F8);
    else
        sub_00000001405FB3D0();
    g_0000000149E81600 = 0;
}

// 0x00000001405FBE70
int sub_00000001405FBE70(Object_1405FBE70* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    return pArg1->n10 == 1 || !pArg1->n10;
}

// 0x00000001405FBEC0
void TEXT_AdjustTextPos(Object_1405FBEC0_1* pArg1, Object_1405FBEC0* pArg2)
{
    pArg2->n04 -= 50;
    pArg2->n04 = pArg2->n04 - pArg1->n08 * 15 - 3;
}

// 0x00000001405FBF10
static bool TEXT_PlaceHoverRect(void* pArg1, int nArg2)
{
    if (nArg2 >= 16)
    {
        return false;
    }
    if (!nArg2)
    {
        memcpy(&((Object_1405FBF10*)g_0000000149E81670)[0], pArg1, 16);
        return true;
    }
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        Object_1405FBF10_1 tLocal3;
        if (sub_0000000143EAB6B0((Object_143EAB6B0*)(&tLocal3), (Object_143EAB6B0_1*)((Object_1405FBF10*)g_0000000149E81670 + nLocal2), (Object_143EAB6B0_2*)pArg1))
        {
            nLocal1 = 1;
            break;
        }
    }
    if (nLocal1)
    {
        int nLocal4 = 400;
        int nLocal5 = 280;
        int nLocal6 = nLocal4;
        int nLocal7 = nLocal5;
        int nLocal8 = nLocal4 / 8;
        int nLocal9 = 1;
        int nLocal10 = ((Object_1405FBF10_2*)bcMax(&nLocal9, &nLocal8))->n00;
        int nLocal11 = nLocal5 / 8;
        int nLocal12 = 1;
        int nLocal13 = ((Object_1405FBF10_2*)bcMax(&nLocal12, &nLocal11))->n00;
        int nLocal14 = nLocal10;
        for (; nLocal14 < nLocal4; nLocal14 += nLocal10)
        {
            int nLocal15 = nLocal13;
            for (; nLocal15 < nLocal5; nLocal15 += nLocal13)
            {
                int nLocal16 = 0;
                for (; nLocal16 < g_000000014996E4B4; ++nLocal16)
                {
                    Group_1405FBF10_17 tGroup17;

                    memcpy(&tGroup17.tLocal17, pArg1, 16);
                    tGroup17.tLocal17.n00 += nLocal14 * ((int*)g_000000014996E4B8)[nLocal16];
                    tGroup17.nLocal18 = nLocal6 + tGroup17.tLocal17.n00;
                    tGroup17.tLocal17.n04 += nLocal15 * ((int*)g_000000014996E4B8)[nLocal16];
                    tGroup17.nLocal19 = tGroup17.tLocal17.n04 + nLocal7;
                    if (tGroup17.tLocal17.n00 < 0 || tGroup17.nLocal18 > g_00000001499557E0 || tGroup17.tLocal17.n04 < 0 || tGroup17.nLocal19 > g_00000001499557E4)
                    {
                        continue;
                    }
                    unsigned char nLocal20 = 0;
                    int nLocal21 = 0;
                    for (; nLocal21 < nArg2; ++nLocal21)
                    {
                        Object_1405FBF10_4 tLocal22;
                        if (sub_0000000143EAB6B0((Object_143EAB6B0*)(&tLocal22), (Object_143EAB6B0_1*)((Object_1405FBF10*)g_0000000149E81670 + nLocal21), (Object_143EAB6B0_2*)(&tGroup17.tLocal17)))
                        {
                            nLocal20 = 1;
                            continue;
                        }
                    }
                    if (!nLocal20)
                    {
                        memcpy((Object_1405FBF10*)g_0000000149E81670 + nArg2, &tGroup17.tLocal17, 16);
                        memcpy(pArg1, &tGroup17.tLocal17, 16);
                        return true;
                    }
                }
            }
        }
        return false;
    }
    else
    {
        memcpy((Object_1405FBF10*)g_0000000149E81670 + nArg2, pArg1, 16);
        return true;
    }
}

// 0x00000001405FC2A0
static void sub_00000001405FC2A0(void* pArg1, D2HoverTextStrc* pArg2, void* pArg3, Object_1405FC2A0* pArg4)
{
    if ((unsigned int)g_0000000149E81604 > sub_0000000140B193E0(pArg2))
    {
        sub_0000000140B19370(pArg2);
        sub_00000001409F3B40(pArg1, nullptr);
    }
    int nLocal1 = sub_00000001416D0C20(13);
    Object_1405FBD60_inFC2A0* pLocal2 = (Object_1405FBD60_inFC2A0*)sub_00000001405FB8A0(pArg3, 3);
    TEXT_AdjustTextPos((Object_1405FBEC0_1*)pLocal2, (Object_1405FBEC0*)pArg4);
    Object_1405FBD60_1_inFC2A0 tLocal3;
    tLocal3.n04 = pArg4->n04;
    tLocal3.n00 = pArg4->n00;
    tLocal3.n0C = pLocal2->n0E + pArg4->n04;
    tLocal3.n08 = pLocal2->n0C + pArg4->n00;
    if (g_0000000149E8161C < 16 && !TEXT_PlaceHoverRect(&tLocal3, g_0000000149E8161C))
    {
        TEXT_FreeTextBox((void**)pLocal2);
        return;
    }
    ++g_0000000149E8161C;
    TEXT_DrawTextBoxAt((Object_1405FBD60*)pLocal2, (Object_1405FBD60_1*)(&tLocal3));
    TEXT_FreeTextBox((void**)pLocal2);
    sub_00000001416D0C20(nLocal1);
}

// 0x00000001405FC3E0
static unsigned char sub_00000001405FC3E0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 7 || nArg3 == 12 || nArg3 == 6 || nArg3 == 9)
    {
        int nLocal1;
        int nLocal2;
        if ((nLocal1 = (nLocal2 = sub_00000001404E41B0(sub_00000001404E41B0(1, 4), 8), sub_00000001406004C0(pArg2, nullptr, pArg1, (void*)256, nullptr, nLocal2))) != 0)
            return 0;
        return 1;
    }
    else
    {
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg1, (void*)256, pArg2);
        return 1;
    }
}

// 0x00000001405FC490
void sub_00000001405FC490(void* pArg1)
{
    Point_1405FC7D0 tLocal1;
    void* pText = UNITS_GetHoverText((UNIT*)pArg1);
    if (pText)
    {
        if (UISystem::GetRenderingToHD())
        {
            void* pHead = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
            if (pHead)
            {
                Vector_1405FC7D0 tHead;
                tHead.x = 0.0f;
                tHead.y = 0.0f;
                if (sub_000000014113BD50(pHead, pArg1, &tHead, 1))
                {
                    tLocal1.nX = (int)tHead.x;
                    tLocal1.nY = (int)tHead.y;
                }
            }
        }
        else
        {
            UNITS_GetClientCoords((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&tLocal1));
            tLocal1.nY += -g_0000000149E81610 - 30;
            tLocal1.nX += -*(int*)&g_0000000149E8160C;
            switch (sub_00000001403F2ED0())
            {
            case 1:
                tLocal1.nX -= g_00000001499557E0 / 4;
                break;
            case 2:
                tLocal1.nX += g_00000001499557E0 / 4;
                break;
            case 3:
                return;
            }
        }
        if (tLocal1.nY > 0 && tLocal1.nY < sub_00000001403487C0() && tLocal1.nX > -100 && tLocal1.nX < sub_0000000140348780() + 100)
        {
            unsigned char aLocal2[272];
            sub_0000000140B19410((Object_140B19410*)pText, aLocal2);
            if ((char)aLocal2[0] == -1 && (char)aLocal2[1] == -1)
            {
                int nText = sub_0000000143A6B4B0((char const*)(&aLocal2[2]));
                if ((nText >= 0x42D && nText <= 0x50F) || (nText >= 0x5587 && nText <= 0x5615) || nText == 0x2AA4 || nText == 0x5586)
                {
                    void* pString = StrGetStringById((unsigned short)nText);
                    if (pString)
                    {
                        unsigned char aLocal3[200];
                        sub_00000001404D1080((Registry_1409A3300*)aLocal3, pString);
                        aLocal3[(unsigned int)(sub_0000000140600370(aLocal3) - 1)] = 0;
                        sub_00000001405FC2A0(pArg1, (D2HoverTextStrc*)pText, aLocal3, (Object_1405FC2A0*)(&tLocal1));
                        return;
                    }
                }
            }
            int nLength = sub_0000000140B194B0((Object_140B194B0*)pText);
            unsigned char aLocal4[256];
            if (!sub_00000001405FC3E0(aLocal4, aLocal2, nLength))
            {
                return;
            }
            aLocal4[255] = 0;
            sub_00000001405FC2A0(pArg1, (D2HoverTextStrc*)pText, aLocal4, (Object_1405FC2A0*)(&tLocal1));
        }
    }
}

// 0x00000001405FC7D0
void sub_00000001405FC7D0(void* pArg1)
{
    void* pLocal1 = UNITS_GetHoverText((UNIT*)pArg1);
    if (pLocal1)
    {
        Point_1405FC7D0 tLocal2;
        UNITS_GetClientCoords((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&tLocal2));
        tLocal2.nY += -g_0000000149E81610 - 10;
        tLocal2.nX += -*(int*)&g_0000000149E8160C;
        switch (sub_00000001403F2ED0())
        {
        case 1:
            tLocal2.nX -= g_00000001499557E0 / 4;
            break;
        case 2:
            tLocal2.nX += g_00000001499557E0 / 4;
            break;
        case 3:
            return;
        }
        unsigned char nLocal3 = 1;
        if (UISystem::GetRenderingToHD())
        {
            void* pLocal4 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
            if (pLocal4)
            {
                Vector_1405FC7D0 tHead;
                tHead.x = 0.0f;
                tHead.y = 0.0f;
                if (sub_000000014113BD50(pLocal4, pArg1, &tHead, 1))
                {
                    tLocal2.nX = (int)tHead.x;
                    tLocal2.nY = (int)tHead.y;
                }
                else
                {
                    nLocal3 = 0;
                }
            }
        }
        if (nLocal3 && tLocal2.nY > 0 && tLocal2.nY < sub_00000001403487C0() && tLocal2.nX > -100 && tLocal2.nX < sub_0000000140348780() + 100)
        {
            char aName[0x100];
            sub_0000000140B19410((Object_140B19410*)pLocal1, aName);
            int nText = sub_0000000143A6B4B0((char const*)(aName));
            if (nText > 0 && nText < 0xFFFF)
            {
                void* pLocal6 = StrGetStringById((unsigned short)nText);
                if (pLocal6)
                {
                    unsigned char aLocal7[200];
                    sub_00000001404D1080((Registry_1409A3300*)aLocal7, pLocal6);
                    aLocal7[(unsigned int)(sub_0000000140600370(aLocal7) - 1)] = 0;
                    sub_00000001405FC2A0(pArg1, (D2HoverTextStrc*)pLocal1, aLocal7, (Object_1405FC2A0*)(&tLocal2));
                }
            }
        }
    }
}

// 0x00000001405FCA60
void TEXT_FillListBox(unsigned short nArg1)
{
    sub_00000001405FCA30();
    void* pLocal1 = StrGetStringById(nArg1);
    int nLocal2 = sub_00000001416D0C20(13);
    g_0000000149E81638 = (Object_1405FCA60*)sub_00000001405FB8A0(pLocal1, 3);
    sub_00000001416D0C20(nLocal2);
    if (g_0000000149E81638)
    {
        g_0000000149E81638->n10 = 1;
        g_0000000149E81640 = sub_0000000143701630() + ((int(*)(void*))sub_00000001403D26B0)((void*)strlen((const char*)pLocal1)) * 200 + 0x1388;
        g_0000000149E815E4 = 1;
        g_0000000149E815E0 = 1;
        g_0000000149E815EC = 100 - g_0000000149E81638->n0E / 4;
        g_0000000149E815E8 = g_00000001499557E0 / 2 - g_0000000149E81638->n0C / 2;
    }
}

// 0x00000001405FCB70
static bool sub_00000001405FCB70(Object_1405FCB70_2* pArg1, unsigned char nArg2, short* pArg3, void** pArg4)
{
    D2MonStatsTxt* pLocal1;
    D2SuperUniquesTxt* pLocal2;
    int nLocal3;
    switch (pArg1->n10)
    {
    case 2:
        *pArg3 = 0xE40;
        nLocal3 = pArg1->n20;
        *pArg4 = sub_00000001404D02D0(StrGetStringById(sub_00000001406927F0(nLocal3)));
        break;
    case 1:
        *pArg3 = 0xE40;
        pLocal2 = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(nArg2, pArg1->n20);
        if (!pLocal2)
            return false;
        *pArg4 = sub_00000001404D02D0(StrGetStringById(pLocal2->nNameStr));
        break;
    case 0:
    default:
        pLocal1 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg2, pArg1->n03));
        if (!pLocal1)
            return false;
        *pArg3 = 0xE3F;
        *pArg4 = sub_00000001404D02D0(StrGetStringById((*(short*)&pLocal1->wNameStr)));
    }
    return true;
}

// 0x00000001405FCCB0
static int TEXT_FormatPartyEvent(Object_1405FCCB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14050BD80* pLocal1 = (Object_14050BD80*)ROSTER_FindRosterUnitById(pArg1->n03);
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3 = 0;
    if (pLocal1)
    {
        void* pLocal4 = sub_000000014050B020(pLocal1);
        sub_00000001405FE5F0(pArg3, &pLocal4);
    }
    switch (pArg1->n07)
    {
    case 1:
        sub_0000000140600460(pArg2, StrGetStringById(0x277A));
        break;
    case 2:
        sub_0000000140600460(pArg2, StrGetStringById(0x277B));
        break;
    case 3:
        nLocal3 = 1;
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, StrGetStringById(0xFBA));
        SOUNDINST_PlaySound(16, nullptr, 0, 0, 0);
        break;
    case 4:
        nLocal3 = 1;
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, StrGetStringById(0xFBB));
        break;
    case 5:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, StrGetStringById(0xFBC));
        break;
    case 6:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, StrGetStringById(0xFBD));
        break;
    case 7:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, StrGetStringById(0xFBE));
        break;
    case 8:
        sub_0000000140600460(pArg2, StrGetStringById(0xFBF));
        sub_0000000140600430(pArg2, (void*)"%s");
        break;
    case 9:
        sub_0000000140600460(pArg2, (void*)"%s");
        sub_0000000140600430(pArg2, StrGetStringById(0xFC0));
        break;
    case 10:
        sub_0000000140600460(pArg2, StrGetStringById(0x277C));
        break;
    case 11:
        sub_0000000140600460(pArg2, StrGetStringById(0x277D));
    }
    int nLocal5;
    int nLocal6;
    if (nLocal3 == 0 && pLocal2 && (nLocal6 = ROSTER_GetRecordUnitId(pLocal1), (nLocal5 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x92E), sub_000000014063BE40(nLocal5, nLocal6, 4))))
        return 0;
    return 1;
}

// 0x00000001405FCFA0
static void sub_00000001405FCFA0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (pArg1)
    {
        if (!strlen((const char*)pArg2))
        {
            D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg1);
            if (pLocal1)
                sub_0000000140B19370(pLocal1);
            sub_00000001409F3B40(pArg1, nullptr);
            return;
        }
        D2HoverTextStrc* pLocal2 = (D2HoverTextStrc*)sub_0000000140B19280(pArg2, g_0000000149E81604);
        sub_0000000140B194E0(pLocal2, (unsigned char)nArg3);
        D2HoverTextStrc* pLocal3 = UNITS_GetHoverText(pArg1);
        if (pLocal3)
            sub_0000000140B19370(pLocal3);
        sub_00000001409F3B40(pArg1, pLocal2);
    }
}

// 0x00000001405FE500
void* sub_00000001405FE500(void* pArg1, void* pArg2)
{
    int nLocal1;
    void* pLocal2 = Allocator_143E5C680(&nLocal1);
    void* pLocal3 = *(void**)sub_0000000140344440(pArg2);
    Buffer tLocal4;
    String_143E5C680(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    Object_1405FE500 tLocal5;
    void* pLocal6 = sub_0000000140600E30((Object_140600E30*)(&tLocal5), &tLocal4);
    sub_00000001406011F0(pLocal6, pArg1);
    sub_00000001403A6F00(&tLocal5);
    FreeBuffer(tLocal4);
    return pArg1;
}

// 0x00000001405FE8D0
int sub_00000001405FE8D0(void* pArg1, void* pArg2, Object_1405FE8D0* pArg3, int nArg4)
{
    int nLocal1 = pArg3->n00 >> 26 & 3 ? 1 : (pArg3->n00 >> 24 & 3 ? 2 : 0);
    if (pArg3->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_0000000140600380(pArg2);
        void* pLocal3 = sub_00000001406003A0(pArg1);
        nLocal1 = sub_00000001405FF950(pLocal3, pLocal2, pArg3, nArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    while (sub_0000000140601080((char**)pArg1))
    {
        ((Bits32_31_1*)&pArg3->n00)->b = !(pArg3->n00 >> 26 & 3);
        unsigned int nLocal4 = pArg3->n00;
        unsigned char nLocal5;
        nLocal1 = sub_00000001437A3BC0(((Object_1405FE8D0_1*)sub_00000001406010C0(pArg1))->n00, &nLocal5, pArg3);
        if (nLocal1 == 3)
        {
            if (sub_00000001404E3220(nArg4, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_0000000140600380(pArg2);
            void* pLocal7 = sub_00000001406003A0(pArg1);
            nLocal1 = sub_00000001405FF950(pLocal7, pLocal6, pArg3, nArg4);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (nLocal1 != 1 && !sub_0000000140601150(pArg2, nLocal5))
            {
                pArg3->n00 = nLocal4;
                return 2;
            }
            if (nLocal1 != 2)
            {
                sub_00000001406010E0(pArg1);
            }
        }
    }
    return nLocal1;
}

// 0x0000000140600370
int sub_0000000140600370(void* pArg1)
{
    return 200;
}

// 0x00000001406003C0
int sub_00000001406003C0(char (&szTo)[0x132], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSPrintf)(szTo, 0x132, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x0000000140600430
void* sub_0000000140600430(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)306, pArg2);
}

// 0x0000000140600490
void sub_0000000140600490(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)500, (const char*)pArg2);
}

// 0x00000001406004C0
int sub_00000001406004C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    return sub_00000001406009F0(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6);
}

// 0x0000000140600520
int sub_0000000140600520(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_140600520* pArg5, Object_140600520_1* pArg6, Object_140600520_2* pArg7, int nArg8)
{
    if (sub_00000001404E3220(nArg8, sub_00000001404E41B0(2, 8)) == 8)
    {
        if (!nArg4)
        {
            if (pArg5)
            {
                pArg5->p00 = 0;
            }
            if (pArg6)
            {
                pArg6->p00 = 0;
            }
            return pArg7->n00 >> 26 & 3 ? 1 : 2;
        }
        --nArg4;
    }
    void* pLocal2 = 0;
    unsigned long long nLocal3 = 0;
    int nLocal1;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
    {
            Object_140600520_3 tLocal4;
        sub_00000001405E4320(&tLocal4, pArg1, (char*)pArg1 + nArg2);
            Object_140600520_4 tLocal5;
        sub_00000001404DCE40(&tLocal5, pArg3, (char*)pArg3 + nArg4);
        nLocal1 = sub_00000001405FF110(&tLocal4, &tLocal5, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001405E48A0(&tLocal4) - (char*)pArg1);
        nLocal3 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal5) - (char*)pArg3);
        break;
    }
    case 4:
    {
            void* pLocal6;
        sub_00000001405FE8A0(&pLocal6, pArg1);
            Object_140600520_5 tLocal7;
        sub_00000001404DCE40(&tLocal7, pArg3, (char*)pArg3 + nArg4);
        nLocal1 = sub_00000001405FEB90(&pLocal6, &tLocal7, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001406011B0(&pLocal6) - (char*)pArg1);
        nLocal3 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal7) - (char*)pArg3);
        break;
    }
    case 2:
    {
            Object_140600520_6 tLocal8;
        sub_00000001405E4320(&tLocal8, pArg1, (char*)pArg1 + nArg2);
            void* pLocal9;
        sub_0000000140600D70(&pLocal9, &nLocal3);
        nLocal1 = sub_00000001405FEE50(&tLocal8, &pLocal9, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001405E48A0(&tLocal8) - (char*)pArg1);
        break;
    }
    case 6:
    {
            void* pLocal10;
        sub_00000001405FE8A0(&pLocal10, pArg1);
            void* pLocal11;
        sub_0000000140600D40(&pLocal11, &nLocal3);
        nLocal1 = sub_00000001405FE8D0(&pLocal10, &pLocal11, (Object_1405FE8D0*)pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001406011B0(&pLocal10) - (char*)pArg1);
    }
    }
    if (sub_00000001404E3220(nArg8, 8) == 8)
    {
        if (sub_00000001404E3220(nArg8, 2) != 2)
        {
            ((Object_140600520_7*)((char*)pArg3 + nLocal3))->n00 = 0;
        }
        ++nLocal3;
    }
    if (pArg5)
    {
        pArg5->p00 = (void*)nLocal3;
    }
    if (pArg6)
    {
        pArg6->p00 = pLocal2;
    }
    return nLocal1;
}

// 0x0000000140600BC0
void sub_0000000140600BC0(void* pArg1, unsigned long long nArg2, Object_140600BC0* pArg3)
{
    unsigned long long nLocal1 = nArg2 / 60;
    unsigned long long nLocal2 = nArg2 % 60;
    if (nLocal2 > 0)
    {
        if (nLocal1 > 1)
            ((int(*)(void*, void*, ...))sub_00000001406003C0)(pArg1, StrGetStringById(pArg3->n00), nLocal1, nLocal2);
        else if (nLocal1 == 1)
            ((int(*)(void*, void*, ...))sub_00000001406003C0)(pArg1, StrGetStringById(pArg3->n02), nLocal2);
        else
            ((int(*)(void*, void*, ...))sub_00000001406003C0)(pArg1, StrGetStringById(pArg3->n04), nLocal2);
        return;
    }
    if (nLocal1 > 1)
    {
        ((int(*)(void*, void*, ...))sub_00000001406003C0)(pArg1, StrGetStringById(pArg3->n06), nLocal1);
        return;
    }
    if (nLocal1 == 1)
    {
        ((int(*)(void*, void*, ...))sub_00000001406003C0)(pArg1, (void*)"%s", StrGetStringById(pArg3->n08));
        return;
    }
    DebugTrace((char const*)"received request to report time 0 min 0 secs\n", 138, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
}

// 0x0000000140600E30
void* sub_0000000140600E30(Object_140600E30* pArg1, void* pArg2)
{
    pArg1->n28 = 1;
    void* pLocal1 = operator new(40, &pArg1->n00);
    void* pLocal2 = sub_00000001403352C0(pArg2);
    sub_0000000140335390(pLocal1, pLocal2);
    return pArg1;
}

// 0x0000000140600EA0
void* sub_0000000140600EA0(Optional_140600EA0* pThis, Optional_140600EA0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = operator new(0x28, pThis->aValue);
        D2Value1414FAA90Strc(pObject, pFrom);
    }
    return pThis;
}

// 0x0000000140600F20
Object* sub_0000000140600F20(Object* pThis)
{
    pThis->bFlag = false;
    return pThis;
}

// 0x0000000140600F40
void* sub_0000000140600F40(Object_140600F40* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    void** pLocal1 = (void**)operator new(8, &pArg1->n00);
    *pLocal1 = *(void**)sub_0000000140600BB0(pArg2);
    return pArg1;
}

// 0x0000000140601080
bool sub_0000000140601080(char** pArg1)
{
    return **pArg1 != 0;
}

