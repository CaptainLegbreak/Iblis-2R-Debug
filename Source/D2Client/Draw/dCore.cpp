// Source/D2Client/Draw/dCore.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 38 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2Client/DrawPrivate.h"


struct Buffer;
struct Channels_1404EBFE0;
struct Class_1404EFD00;
struct Color_1404EBFE0;
struct Key_140384160;
struct Object_14033A3B0;
struct Object_140384160_DrawUpdateFPS;
struct Object_14040D610;
struct Object_14040DB70;
struct Object_14041E630_1;
struct Object_1404E9A30;
struct Object_1404E9A30_1;
struct Object_1404E9A30_2;
struct Object_1404E9A30_3;
struct Object_1404E9A30_4;
struct Object_1404E9A30_5;
struct Object_1404EA4F0;
struct Object_1404EA4F0_1;
struct Object_1404EA4F0_2;
struct Object_1404EA4F0_3;
struct Object_1404EA4F0_4;
struct Object_1404EA4F0_5;
struct Object_1404EACA0;
struct Object_1404EACA0_1;
struct Object_1404EACA0_2;
struct Object_1404EACA0_3;
struct Object_1404EACA0_4;
struct Object_1404EB310;
struct Object_1404EB310_1;
struct Object_1404EB310_2;
struct Object_1404EB310_3;
struct Object_1404EB840;
struct Object_1404EBAB0;
struct Object_1404EBE50;
struct Object_1404EBE50_1;
struct Object_1404EBE50_2;
struct Object_1404EBE50_3;
struct Object_1404EF020;
struct Object_1404EF020_1;
struct Object_1404EF020_2;
struct Object_1404EF2A0;
struct Object_1404EF2A0_16;
struct Object_1404EF2A0_18;
struct Object_1404EF2A0_22;
struct Object_1404EF2A0_2;
struct Object_1404EF2A0_4;
struct Object_1404EF2A0_5;
struct Object_1404EF2A0_6;
struct Object_1404EF2A0_7;
struct Object_1404EF2A0_8;
struct Object_1404EF740;
struct Object_1404EF740_11;
struct Object_1404EF740_17;
struct Object_1404EF740_19;
struct Object_1404EF740_23;
struct Object_1404EF740_25;
struct Object_1404EF740_29;
struct Object_1404EF740_2;
struct Object_1404EF740_4;
struct Object_1404EF740_5;
struct Object_1404EF740_6;
struct Object_1404EF740_7;
struct Object_1404EF740_8;
struct Object_1404EFCB0;
struct Object_1404EFCB0_inEEF80;
struct Object_1404EFCB0_inF0E10;
struct Object_1404EFD00;
struct Object_1404EFD80;
struct Object_1404EFD80_12;
struct Object_1404EFD80_18;
struct Object_1404EFD80_19;
struct Object_1404EFD80_21;
struct Object_1404EFD80_25;
struct Object_1404EFD80_27;
struct Object_1404EFD80_2;
struct Object_1404EFD80_33;
struct Object_1404EFD80_36;
struct Object_1404EFD80_3;
struct Object_1404EFD80_40;
struct Object_1404EFD80_46;
struct Object_1404EFD80_47;
struct Object_1404EFD80_49;
struct Object_1404EFD80_53;
struct Object_1404EFD80_55;
struct Object_1404EFD80_5;
struct Object_1404EFD80_9;
struct Object_1404F06F0;
struct Object_1404F06F0_1;
struct Object_1404F06F0_2;
struct Object_1404F06F0_Arg3;
struct Object_1404F0CE0;
struct Object_1404F0EE0;
struct Object_1404F0F40;
struct Object_1404F0FB0;
struct Object_1404F0FB0_1;
struct Object_1404F0FB0_2;
struct Object_1404F11D0;
struct Object_1404F1300;
struct Object_1404F1300_1;
struct Object_1404F1360;
struct Object_143EA7800;
struct Object_143EA7800_1;
struct Object_143EA7800_2;
struct Object_143EA7800_3;
struct OsMemoryStatus;
struct Range_1404EBFE0;
struct Rect_14040D610;
struct Registry_1409A3300;
struct Rgba_1404EBFE0;
struct Settings_14040DB70;
struct Static_1404EDDE0;
struct String_1404E9A30;
struct Text_140339830;
struct sub_00000001404EE390_Iterator;
struct sub_00000001404EE390_Ring;


struct Channels_1404EBFE0
{
    float r;                            // 0x00
    float g;                            // 0x04
    float b;                            // 0x08
    float a;                            // 0x0C
};
struct Class_1404EFD00
{
    Object_1404EF2A0 sub_00000001404EFD00();   // 0x00000001404EFD00
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Color_1404EBFE0
{
    float r;                            // 0x00
    float g;                            // 0x04
    float b;                            // 0x08
    float a;                            // 0x0C
};
struct Key_140384160
{
    Key_140384160(const char*);   // 0x0000000140384160
    Key_140384160(const Key_140384160&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140384160_DrawUpdateFPS
{
    Object_140384160_DrawUpdateFPS(void*);                // 0x0000000140384160
    Object_140384160_DrawUpdateFPS(const Object_140384160_DrawUpdateFPS&);
    void* _unk0x00[2];
};
struct Object_1404E9A30
{
    void* _unk0x00[2];
};
struct Object_1404E9A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int _unk0x08[0xC];
    int n38;                                // 0x38
    int _unk0x3C[0x19];
};
struct Object_1404E9A30_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
};
struct Object_1404E9A30_3
{
    void* _unk0x00[2];
};
struct Object_1404E9A30_4
{
    void* _unk0x00[2];
};
struct Object_1404E9A30_5
{
    void* _unk0x00[2];
};
struct Object_1404EA4F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
};
struct Object_1404EA4F0_1
{
    char _unk0x00[0x344];
    unsigned int n344;                  // 0x344
};
struct Object_1404EA4F0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
};
struct Object_1404EA4F0_3
{
    void* _unk0x00[2];
};
struct Object_1404EA4F0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404EA4F0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404EACA0
{
    void* _unk0x00[2];
};
struct Object_1404EACA0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
};
struct Object_1404EACA0_2
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
};
struct Object_1404EACA0_3
{
    long long _unk0x00[4];
};
struct Object_1404EACA0_4
{
    long long _unk0x00[4];
};
struct Object_1404EB310
{
    Object_1404EB310() = default; Object_1404EB310(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_1404EB310_1
{
    void* _unk0x00[7];
};
struct Object_1404EB310_2
{
    long long _unk0x00[7];
};
struct Object_1404EB310_3
{
    void* _unk0x00[2];
};
struct Object_1404EB840
{
    char n00;                           // 0x00
};
struct Object_1404EBAB0
{
    long long _unk0x00[5];
};
struct Object_1404EBE50
{
    long long _unk0x00[5];
};
struct Object_1404EBE50_1
{
    long long _unk0x00[5];
};
struct Object_1404EBE50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x30];
    int n38;                            // 0x38
    char _unk0x3C[0x64];
};
struct Object_1404EBE50_3
{
    Object_1404EBE50_3(int, int, int, int);   // 0x000000014040D610
    void* _unk0x00[2];
};
struct Object_1404EF020
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1404EF020_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1404EF020_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1404EF2A0
{
    Object_1404EF2A0() = default;
    Object_1404EF2A0(int, int, int);
    void* _unk0x00[2];
};
struct Object_1404EF2A0_16
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_18
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_2
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_22
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404EF2A0_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
};
struct Object_1404EF2A0_5
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_6
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_7
{
    void* _unk0x00[2];
};
struct Object_1404EF2A0_8
{
    long long _unk0x00[2];
};
struct Object_1404EF740
{
    void* _unk0x00[2];
};
struct Object_1404EF740_11
{
    void* _unk0x00[2];
};
struct Object_1404EF740_17
{
    void* _unk0x00[2];
};
struct Object_1404EF740_19
{
    void* _unk0x00[2];
};
struct Object_1404EF740_2
{
    void* _unk0x00[2];
};
struct Object_1404EF740_23
{
    void* _unk0x00[2];
};
struct Object_1404EF740_25
{
    void* _unk0x00[2];
};
struct Object_1404EF740_29
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404EF740_4
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_1404EF740_5
{
    void* _unk0x00[2];
};
struct Object_1404EF740_6
{
    void* _unk0x00[2];
};
struct Object_1404EF740_7
{
    void* _unk0x00[2];
};
struct Object_1404EF740_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1404EFCB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1404EFCB0_inEEF80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1404EFCB0_inF0E10
{
    long long p00;                          // 0x00
};
struct Object_1404EFD00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1404EFD80
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_12
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_18
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_19
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_2
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_21
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_25
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_27
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_3
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_33
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_36
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_40
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_46
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_47
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_49
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_5
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_53
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_55
{
    void* _unk0x00[2];
};
struct Object_1404EFD80_9
{
    void* _unk0x00[2];
};
struct Object_1404F06F0
{
    void* _unk0x00[2];
};
struct Object_1404F06F0_1
{
    void* _unk0x00[2];
};
struct Object_1404F06F0_2
{
    void* _unk0x00[2];
};
struct Object_1404F06F0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1404F0CE0
{
    unsigned long long n00;             // 0x00
};
struct Object_1404F0EE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1404F0F40
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1404F0FB0
{
    void* _unk0x00[2];
};
struct Object_1404F0FB0_1
{
    void* _unk0x00[2];
};
struct Object_1404F0FB0_2
{
    void* _unk0x00[2];
};
struct Object_1404F11D0
{
    long long _unk0x00[2];
};
struct Object_1404F1300
{
    void* _unk0x00[2];
};
struct Object_1404F1300_1
{
    void* _unk0x00[2];
};
struct Object_1404F1360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Range_1404EBFE0
{
    float fMin;                         // 0x00
    float fMax;                         // 0x04
};
struct Rect_14040D610
{
    Rect_14040D610(int, int, int, int);   // 0x000000014040D610
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Rgba_1404EBFE0
{
    int r;                              // 0x00
    int g;                              // 0x04
    int b;                              // 0x08
    int a;                              // 0x0C
};
struct Settings_14040DB70
{
    Settings_14040DB70();   // 0x000000014040DB70
    int n00;                            // 0x00
    int n04;                            // 0x04
    Rgba_1404EBFE0 t08;                 // 0x08
    int _unk0x18[8];
    int n38;                            // 0x38
    int _unk0x3C[25];
};
struct Static_1404EDDE0
{
    ~Static_1404EDDE0();   // 0x00000001404EDDE0
    void* _unk0x00[1];
};
struct String_1404E9A30
{
    char* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    char a18[16];                           // 0x18
};
struct Text_140339830
{
    Text_140339830();   // 0x0000000140339830
    ~Text_140339830();   // 0x0000000140335510
    Text_140339830& operator+=(const Text_140339830&);   // 0x00000001403C2910
    const char* c_str() const;   // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct sub_00000001404EE390_Iterator
{
    const sub_00000001404EE390_Ring* pRing; // 0x00
    unsigned long long nPos;                // 0x08

    unsigned long long GetOffset() const;   // 0x00000001404F0EE0
};
struct sub_00000001404EE390_Ring
{
    unsigned long long nHead;               // 0x00
};

extern char g_0000000145C11A98[];   // 0x0000000145C11A98
extern unsigned int g_0000000149D67750;   // 0x0000000149D67750
extern int g_0000000149D67788;   // 0x0000000149D67788
extern unsigned int g_0000000149D6778C;   // 0x0000000149D6778C
extern int g_0000000149D67790;   // 0x0000000149D67790
extern int g_0000000149D67794;   // 0x0000000149D67794
extern unsigned char g_0000000149D67798;   // 0x0000000149D67798
extern unsigned char g_0000000149D6779A;   // 0x0000000149D6779A
extern bool g_0000000149D6779B;   // 0x0000000149D6779B
extern int g_0000000149D6779C;   // 0x0000000149D6779C
extern char g_0000000149D67758[];   // 0x0000000149D67758
extern char g_0000000145C11B00[];   // 0x0000000145C11B00
extern char g_0000000149D68390[];   // 0x0000000149D68390
extern char g_0000000149D68394[];   // 0x0000000149D68394
extern char g_0000000149D68398[];   // 0x0000000149D68398
extern char g_0000000149D6839C[];   // 0x0000000149D6839C
extern char g_0000000149D683A0[];   // 0x0000000149D683A0
extern char g_0000000149D683A4[];   // 0x0000000149D683A4
extern char g_0000000149D683B0[];   // 0x0000000149D683B0
extern char g_0000000149D683C0[];   // 0x0000000149D683C0
extern char g_0000000149D683D0[];   // 0x0000000149D683D0
extern char g_0000000149D683E0[];   // 0x0000000149D683E0
extern char g_0000000149D683F0[];   // 0x0000000149D683F0
extern char g_0000000149D68400[];   // 0x0000000149D68400
extern char g_0000000145C11AC0[];   // 0x0000000145C11AC0
extern char g_0000000145C11AE0[];   // 0x0000000145C11AE0
extern char g_0000000145C11AF0[];   // 0x0000000145C11AF0
extern int g_0000000149D677AC;   // 0x0000000149D677AC
extern int g_0000000149D677B0;   // 0x0000000149D677B0
extern int g_0000000149D677B8[];   // 0x0000000149D677B8
extern char g_0000000145C11B10[];   // 0x0000000145C11B10
extern int g_0000000149D677A0;   // 0x0000000149D677A0
extern int g_0000000149D677A4;   // 0x0000000149D677A4
extern int g_0000000149D677A8;   // 0x0000000149D677A8
extern Object_1404EACA0_1 g_0000000145C10F90[];   // 0x0000000145C10F90
extern int g_0000000149D677D4;   // 0x0000000149D677D4
extern int g_0000000149D677D8;   // 0x0000000149D677D8
extern char g_0000000149D677E0[];   // 0x0000000149D677E0
extern int g_0000000149D68140;   // 0x0000000149D68140
extern unsigned char g_0000000145C105CC;   // 0x0000000145C105CC
extern unsigned char g_0000000145C105CD;   // 0x0000000145C105CD
extern unsigned char g_0000000145C105CE;   // 0x0000000145C105CE
extern char g_0000000145C11B38[];   // 0x0000000145C11B38
extern unsigned int g_000000014996220C;   // 0x000000014996220C
extern int g_0000000149D677B4;   // 0x0000000149D677B4
extern int g_0000000149D677D0;   // 0x0000000149D677D0
extern int g_0000000149D677DC;   // 0x0000000149D677DC
extern unsigned char g_0000000149D67799;   // 0x0000000149D67799

namespace By_EBFE0
{
Color_1404EBFE0 sub_00000001404EF020(const Color_1404EBFE0&, const Color_1404EBFE0&, float);   // 0x00000001404EF020
// iblis: differs it returns the record by value
}
namespace By_EBFE0
{
Text_140339830 sub_000000014376CC50(const char*, ...);   // 0x000000014376CC50
// iblis: differs it returns the record by value
}
namespace Obj_1404B9F90 { 
void* sub_00000001404EF270(void*, void*);   // 0x00000001404EF270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
namespace Obj_1404B9F90 { 
void* sub_00000001404EF270(void*, void*);   // 0x00000001404EF270
// iblis: differs the object is seen here through a placeholder type of this unit
}


static void* sub_00000001404EBAB0(void* pArg1);
static long long sub_00000001404EE390(const sub_00000001404EE390_Iterator* pLeft, const sub_00000001404EE390_Iterator* pRight);
static void* sub_00000001404EEF80(Object_1404EFCB0* pArg1);
static void* sub_00000001404EF190(void** pArg1, void* pArg2);
static void sub_00000001404EF2A0(Object_1404EF2A0_22* pArg1, void* pArg2, void* pArg3);
static void sub_00000001404EF740(Object_1404EF740_29* pArg1, void* pArg2, void* pArg3);
static bool sub_00000001404EFCB0(Object_1404EFCB0* pArg1);
static void* sub_00000001404EFD00(Object_1404EFD00* pArg1, void* pArg2);
static void* sub_00000001404EFD80(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void* sub_00000001404F06F0(void* pArg1, void* pArg2, Object_1404F06F0_2* pArg3);
unsigned long long sub_00000001404F0CE0(Object_1404F0CE0* pArg1, unsigned long long nArg2);
static void* sub_00000001404F0E10(Object_1404EFCB0* pArg1);
bool sub_00000001404F0E80(void* pArg1);
void* GetOffset(Object_1404F0EE0* pArg1);
void sub_00000001404F0F40(Object_1404F0F40* pArg1);
static unsigned long long sub_00000001404F0F60();
void* sub_00000001404F0FB0(void* pArg1);
static void* sub_00000001404F11D0(void* pArg1, unsigned long long nArg2);
static void* sub_00000001404F1300(void* pArg1);
static void* sub_00000001404F1360(void* pArg1, void* pArg2, Object_1404F1360* pArg3);
void* sub_00000001404F13F0(long long* pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001404E9A30
void DrawUpdateFPS()
{
    Object_1404E9A30 tLocal1;
    ((void*(*)(Object_14033A3B0*, void*, unsigned char))ZoneScoped)((Object_14033A3B0*)(&tLocal1), g_0000000145C11A98, 1);
    int nLocal2 = sub_0000000143701630();
    unsigned int nLocal3 = nLocal2 - g_0000000149D67788;
    if (g_0000000149D67798 && !g_0000000149D67794)
    {
        g_0000000149D67794 = nLocal2;
        g_0000000149D67790 = 0;
    }
    if (nLocal3 <= 1000)
    {
        ++g_0000000149D6778C;
        ++g_0000000149D67790;
    }
    else
    {
        g_0000000149D67788 = nLocal2;
        g_0000000149D67750 = g_0000000149D6778C;
        g_0000000149D6778C = 0;
    }
    sub_00000001404EBC60();
    if (!g_0000000149D67798)
    {
        g_0000000149D67794 = 0;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    String_1404E9A30 aLocal4;
    InlineString16(&aLocal4);
    void* pLocal5 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"newline"));
    Object_1404E9A30_1 tLocal6;
    sub_000000014040DB70((Object_14040DB70*)(&tLocal6));
    tLocal6.n38 = 1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal6.n00 = 2;
        tLocal6.n04 = 24;
    }
    int nLocal7 = g_0000000149D67750;
    void* pLocal8 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayFPS"));
    String_1404E9A30 aLocal9;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal9, pLocal8, nLocal7)));
    FreeBuffer(*(Buffer*)&aLocal9);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal10 = sub_00000001403694D0();
    void* pLocal11 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayPing"));
    String_1404E9A30 aLocal12;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal12, pLocal11, nLocal10)));
    FreeBuffer(*(Buffer*)&aLocal12);
    Object_1404E9A30_2 tLocal13;
    sub_0000000143705E90((OsMemoryStatus*)(&tLocal13));
    int nLocal14 = sub_0000000140536CA0();
    int nLocal15 = sub_0000000140536C90();
    sub_00000001416D4C10(85, 30, (void*)"Mouse: %d, %d", nLocal15, nLocal14);
    if (g_0000000149D6779A)
    {
        float fLocal16 = GetScale_14019F160();
        Object_1404E9A30_3 tLocal17;
        sub_000000014040D610((Object_14040D610*)(&tLocal17), 30, 90, 0, 0);
        void* pLocal18 = c_str(&aLocal4);
        sub_00000001416D2B40(pLocal18, (Object_14041E630_1*)(&tLocal17), &tLocal6, fLocal16);
        FreeBuffer(*(Buffer*)&aLocal4);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (g_0000000149D6779B)
    {
        float fLocal19 = GetScale_14019F160();
        Object_1404E9A30_4 tLocal20;
        sub_000000014040D610((Object_14040D610*)(&tLocal20), 10, 0, 0, 0);
        sub_00000001416D2B40((void*)"logging fps to stats.csv", (Object_14041E630_1*)(&tLocal20), &tLocal6, fLocal19);
    }
    if (g_0000000149D6779C)
    {
        sub_00000001404EA4F0();
        FreeBuffer(*(Buffer*)&aLocal4);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_000000014033D8E0(&aLocal4, pLocal5);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    String_1404E9A30 aLocal21;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal21, ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayPhysicalMemory")), (void*)((unsigned long long)((char*)tLocal13.p00 - (char*)tLocal13.p08) / 0x100000 + 1), (void*)((unsigned long long)tLocal13.p00 / 0x100000 + 10))));
    FreeBuffer(*(Buffer*)&aLocal21);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    String_1404E9A30 aLocal22;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal22, ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayMemoryPage")), (void*)((unsigned long long)((char*)tLocal13.p10 - (char*)tLocal13.p18) / 0x100000 + 1), (void*)((unsigned long long)tLocal13.p10 / 0x100000 + 1))));
    FreeBuffer(*(Buffer*)&aLocal22);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    sub_00000001404EBAB0(&aLocal4);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    void* pLocal23 = sub_0000000140FFD0F0();
    void* pLocal24 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayVideo"));
    String_1404E9A30 aLocal25;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal25, pLocal24, pLocal23)));
    FreeBuffer(*(Buffer*)&aLocal25);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal26 = sub_000000014053E160();
    void* pLocal27 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayGFXMemory"));
    String_1404E9A30 aLocal28;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal28, pLocal27, nLocal26)));
    FreeBuffer(*(Buffer*)&aLocal28);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal29 = sub_000000014053E180();
    int nLocal30 = sub_000000014053E170();
    void* pLocal31 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayCOFMemory"));
    String_1404E9A30 aLocal32;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal32, pLocal31, nLocal30, nLocal29)));
    FreeBuffer(*(Buffer*)&aLocal32);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal33 = sub_0000000143E940B0();
    int nLocal34 = sub_0000000143E94060();
    void* pLocal35 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplaySpriteCacheMemory"));
    String_1404E9A30 aLocal36;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal36, pLocal35, nLocal34, nLocal33)));
    FreeBuffer(*(Buffer*)&aLocal36);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal37 = sub_0000000143E940D0();
    void* pLocal38 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayCELDataCacheMemory"));
    String_1404E9A30 aLocal39;
    sub_00000001403C2910(&aLocal4, sub_000000014376CC50(&aLocal39, pLocal38, nLocal37));
    FreeBuffer(*(Buffer*)&aLocal39);
    float fLocal40 = GetScale_14019F160();
    Object_1404E9A30_5 tLocal41;
    sub_000000014040D610((Object_14040D610*)(&tLocal41), 10, 10, 0, 0);
    void* pLocal42 = c_str(&aLocal4);
    sub_00000001416D2B40(pLocal42, (Object_14041E630_1*)(&tLocal41), &tLocal6, fLocal40);
    FreeBuffer(*(Buffer*)&aLocal4);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404EA340
void sub_00000001404EA340()
{
    g_0000000149D6779A = 0;
    g_0000000149D67798 = !g_0000000149D67798 ? 1 : 0;
    if (g_0000000149D67798)
        sub_0000000143EA7870();
    sub_00000001403B8B90((void*)"Drawing FPS: %s", g_0000000149D67798 ? (void*)"Enabled" : (void*)"Disabled");
}

// 0x00000001404EA3D0
void sub_00000001404EA3D0()
{
    if (!g_0000000149D6779A && g_0000000149D67798)
    {
        g_0000000149D6779A = 1;
        return;
    }
    sub_00000001404EA340();
    g_0000000149D6779A = 1;
}

// 0x00000001404EA420
void sub_00000001404EA420()
{
    if (g_0000000149D6779C == 0 && g_0000000149D67798)
    {
        g_0000000149D6779C = 1;
        return;
    }
    sub_00000001404EA340();
    g_0000000149D6779C = 1;
}

// 0x00000001404EA460
void sub_00000001404EA460()
{
    if (g_0000000149D6779C == 0)
        sub_00000001404EA420();
    if (g_0000000149D6779B)
        sub_0000000141004120(g_0000000149D67758);
    g_0000000149D6779B = !g_0000000149D6779B;
    if (g_0000000149D6779B && !sub_00000001404EF210(g_0000000149D67758))
        sub_00000001404F1240(g_0000000149D67758, (void*)0x1A5E0);
}

// 0x00000001404EA4F0
void sub_00000001404EA4F0()
{
    Object_1404EA4F0_1* pLocal1 = (Object_1404EA4F0_1*)sub_0000000142B782F0();
    Object_1404EA4F0_2* pLocal2 = (Object_1404EA4F0_2*)(&((Object_1404EA4F0*)pLocal1)[pLocal1->n344].nB8);
    static Static_1404EDDE0 s_t149D68430;
    int nLocal4;
    float fLocal3 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal4, &pLocal2->n18));
    int nLocal6;
    float fLocal5 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal6, &pLocal2->nB0));
    int nLocal8;
    float fLocal7 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal8, &pLocal2->nB8));
    float fLocal9 = fLocal3 - (fLocal5 + fLocal7);
    int nLocal11;
    float fLocal10 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal11, &pLocal2->n68));
    int nLocal13;
    float fLocal12 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal13, &pLocal2->n70));
    float fLocal14 = fLocal10 + fLocal12;
    void* pLocal15;
    sub_00000001403EF270(&pLocal15);
    Object_1404EA4F0_3 tLocal16;
    sub_00000001404EDA80(&tLocal16, &pLocal15, &fLocal3);
    void* pLocal17;
    sub_00000001404ED9F0(&pLocal17, &pLocal15);
    if (g_0000000149D6779B)
    {
        float aLocal18[] = { fLocal3, fLocal9, fLocal10, sub_0000000142E86660() };
        sub_00000001404F1070(g_0000000149D67758, aLocal18);
    }
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D68390, fLocal3);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D68394, fLocal9);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D68398, fLocal7);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D6839C, fLocal5);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D683A0, fLocal14);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D683A4, fLocal12);
    float fLocal19 = sub_00000001404EE7B0(&tLocal16, &s_t149D68430);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683B0, fLocal3);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683C0, fLocal9);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683D0, fLocal7);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683E0, fLocal5);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683F0, fLocal14);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D68400, fLocal12);
    float fLocal20 = *(float*)g_0000000149D68390 > 0.0f ? 1000.0f / *(float*)g_0000000149D68390 : 0.0f;
    void* pLocal21 = 1.0f > sub_0000000142E86660() ? (void*)g_0000000145C11B00 : g_0000000145C11AF0;
    void* pLocal22 = pLocal21;
    int nLocal23 = 10;
    int nLocal24 = 100;
    int nLocal25 = 10;
    float fLocal26 = sub_0000000140411050(sub_0000000141003FB0());
    nLocal24 *= (int)fLocal26;
    sub_00000001404EBFE0((const char*)((void*)"FPS: %.2f "), fLocal20, (const Range_1404EBFE0*)((void*)""), nLocal23, nLocal25);
    sub_00000001404EBFE0((const char*)((void*)"(%.1f)"), *(float*)g_0000000149D683B0 > 0.0f ? 1000.0f / *(float*)g_0000000149D683B0 : 0.0f, (const Range_1404EBFE0*)((void*)""), nLocal24, nLocal25);
    sub_00000001404EBFE0((const char*)((void*)"[%.1f"), fLocal19, (const Range_1404EBFE0*)((void*)""), nLocal24 + (int)fLocal26 * 50, nLocal25);
    if (!sub_00000001404EFCB0((Object_1404EFCB0*)(&s_t149D68430)))
    {
        void* pLocal27 = sub_00000001404F0E10((Object_1404EFCB0*)(&s_t149D68430));
        void* pLocal28 = sub_00000001404EEF80((Object_1404EFCB0*)(&s_t149D68430));
        if (sub_00000001404EE180(pLocal27, pLocal28))
        {
            void* pLocal29 = &((Object_1404EA4F0_4*)sub_00000001404F0E10((Object_1404EFCB0*)(&s_t149D68430)))->n08;
            void* pLocal30 = &((Object_1404EA4F0_5*)sub_00000001404EEF80((Object_1404EFCB0*)(&s_t149D68430)))->n08;
            void* pLocal32;
            float fLocal31 = (float)(long long)sub_0000000140347B20(sub_00000001404ED0E0(&pLocal32, pLocal30, pLocal29)) / 1e+09f;
            fLocal31 = 10.0f > sub_00000001404205A0(fLocal31 + 0.0500000007f) ? fLocal31 / 10.0f : fLocal31;
            sub_00000001404EBFE0((const char*)((void*)"@ %.1f s]"), fLocal31, (const Range_1404EBFE0*)g_0000000145C11AC0, nLocal24 + (int)fLocal26 * 100, nLocal25);
        }
    }
    nLocal25 += (int)fLocal26 * 20;
    sub_00000001404EBFE0((const char*)((void*)"CPU: %.1f"), *(float*)g_0000000149D68394, (const Range_1404EBFE0*)g_0000000145C11AE0, nLocal23, nLocal25);
    sub_00000001404EBFE0((const char*)((void*)"(%.1f)"), *(float*)g_0000000149D683C0, (const Range_1404EBFE0*)g_0000000145C11AE0, nLocal24, nLocal25);
    nLocal25 += (int)fLocal26 * 20;
    sub_00000001404EBFE0((const char*)((void*)"GPU: %.1f"), *(float*)g_0000000149D683A0, (const Range_1404EBFE0*)pLocal22, nLocal23, nLocal25);
    sub_00000001404EBFE0((const char*)((void*)"(%.1f)"), *(float*)g_0000000149D683F0, (const Range_1404EBFE0*)pLocal22, nLocal24, nLocal25);
    nLocal25 += (int)fLocal26 * 20;
    if (1.0 > (double)sub_0000000142E86660())
    {
        sub_00000001404EBE50(nLocal23, nLocal25);
    }
}

// 0x00000001404EAC50
void sub_00000001404EAC50()
{
    g_0000000149D677AC = 0;
    g_0000000149D677B0 = 0;
    for (int nLocal1 = 0; nLocal1 < 6; ++nLocal1)
    {
        g_0000000149D677B8[nLocal1] = 0;
    }
}

// 0x00000001404EACA0
void DrawUpdatePingometer()
{
    Object_1404EACA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C11B10, 1);
    int nLocal3;
    if ((unsigned int)(sub_0000000143701630() - g_0000000149D677A8) > 0x3A98)
    {
        unsigned int nLocal2 = sub_00000001403694D0();
        g_0000000149D677A8 = sub_0000000143701630();
        g_0000000149D677AC += nLocal2;
        ++g_0000000149D677B0;
        nLocal3 = 0;
        for (; nLocal3 < 6; ++nLocal3)
        {
            if (nLocal2 >= g_0000000145C10F90[nLocal3].n00 && nLocal2 <= g_0000000145C10F90[nLocal3].n04)
            {
                ++((int*)g_0000000149D677B8)[nLocal3];
                break;
            }
        }
    }
    if (!g_0000000149D677A0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal4 = 70;
    int nLocal5 = 160;
    sub_0000000141002FA0(nLocal5, nLocal4, nLocal5 + 55, nLocal4, 255, 255);
    sub_0000000141002FA0(nLocal5, nLocal4, nLocal5, nLocal4 - 30, 255, 255);
    int nLocal6 = 9;
    int nLocal7 = 69;
    unsigned int nLocal8 = 0;
    nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        if ((unsigned int)((int*)g_0000000149D677B8)[nLocal3] > nLocal8)
        {
            nLocal8 = ((int*)g_0000000149D677B8)[nLocal3];
        }
    }
    if (!nLocal8)
    {
        nLocal8 = 1;
    }
    nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        int nLocal9 = nLocal3 * nLocal6 + 160;
        int nLocal10 = nLocal9 + nLocal6;
        int nLocal11 = (unsigned int)(((int*)g_0000000149D677B8)[nLocal3] * 30) / nLocal8 - 1;
        if (nLocal11 > 0)
        {
            int nLocal12 = nLocal7 - nLocal11;
            sub_0000000141002B60(nLocal9, nLocal12, nLocal10, nLocal7, sub_00000001416D3C10(g_0000000145C10F90[nLocal3].n08, ((Object_1404EACA0_2*)((void*)(g_0000000145C10F90)))[nLocal3].n09, g_0000000145C10F90[nLocal3].n0A), 1, 1);
        }
    }
    int nLocal14 = sub_00000001416D0C20(6);
    Object_1404EACA0_3 tLocal15;
    SStrPrintf((char*)(&tLocal15), 30, "%u", nLocal8);
    Object_1404EACA0_4 tLocal16;
    sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
    sub_00000001416D2880(&tLocal16, 160 - sub_00000001416D2380(&tLocal16, 0, GetScale_14019F160()) - 4, 45, 0, 0, 5);
    SStrPrintf((char*)(&tLocal15), 30, "Ping-o-meter");
    sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
    sub_00000001416D2880(&tLocal16, 188 - sub_00000001416D2380(&tLocal16, 0, GetScale_14019F160()) / 2, 82, 0, 0, 5);
    int nLocal17 = g_0000000149D677B0 > 0 ? g_0000000149D677B0 : 1;
    int nLocal18 = g_0000000149D677AC / nLocal17;
    SStrPrintf((char*)(&tLocal15), 30, "Average ping: %d", nLocal18);
    sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
    sub_00000001416D2880(&tLocal16, 188 - sub_00000001416D2380(&tLocal16, 0, GetScale_14019F160()) / 2, 94, 0, 0, 5);
    if (g_0000000149D677A4)
    {
        nLocal3 = 0;
        for (; nLocal3 < 6; ++nLocal3)
        {
            SStrPrintf((char*)(&tLocal15), 30, "Bucket #%2d: %u - %u", nLocal3 + 1, g_0000000145C10F90[nLocal3].n00, g_0000000145C10F90[nLocal3].n04);
            sub_00000001404ED2D0((Registry_1409A3300*)(&tLocal16), &tLocal15);
            sub_00000001416D2880(&tLocal16, 246, nLocal3 * 12 + 60, 0, 0, 5);
        }
    }
    sub_00000001416D0C20(nLocal14);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404EB2B0
void sub_00000001404EB2B0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 600; ++nLocal1)
    {
        ((int*)g_0000000149D677E0)[nLocal1] = 0;
    }
    g_0000000149D68140 = 0;
    g_0000000149D677D4 = 0;
    g_0000000149D677D8 = 0;
}

// 0x00000001404EB310
void DrawUpdateFPSometer()
{
    Object_1404EB310 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C11B38, 1);
    int nLocal2 = sub_0000000143701630();
    unsigned int nLocal3 = g_0000000149D67750;
    if ((unsigned int)(nLocal2 - g_0000000149D677DC) > 1000)
    {
        g_0000000149D677DC = nLocal2;
        g_0000000149D677D4 += nLocal3;
        ++g_0000000149D677D8;
    }
    int nLocal5;
    if ((unsigned int)(nLocal2 - g_0000000149D677D0) > g_000000014996220C)
    {
        g_0000000149D677D0 = nLocal2;
        int nLocal4 = nLocal3;
        if (g_0000000149D677D8 > 0)
        {
            nLocal4 = (unsigned int)g_0000000149D677D4 / (unsigned int)g_0000000149D677D8;
        }
        g_0000000149D677D8 = 0;
        g_0000000149D677D4 = 0;
        if (g_0000000149D68140 >= 600)
        {
            nLocal5 = 0;
            for (; nLocal5 < 599; ++nLocal5)
            {
                ((int*)g_0000000149D677E0)[nLocal5] = ((int*)g_0000000149D677E0)[nLocal5 + 1];
            }
            g_0000000149D68140 = 599;
        }
        ((int*)g_0000000149D677E0)[g_0000000149D68140] = nLocal4;
        ++g_0000000149D68140;
    }
    if (!g_0000000149D677B4)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal6 = sub_00000001416D0C20(6);
    Object_1404EB310_1 tLocal7;
    memset(&tLocal7, 0, 50);
    int nLocal8 = 75;
    int nLocal9 = 20;
    sub_0000000141002FA0(nLocal9, nLocal8, nLocal9 + 599, nLocal8, 255, 255);
    sub_0000000141002FA0(nLocal9, nLocal8, nLocal9, nLocal8 - 30, 255, 255);
    sub_0000000141002FA0(nLocal9 + 600, nLocal8, nLocal9 + 600, nLocal8 - 30, 255, 255);
    int nLocal10 = 10;
    Object_1404EB310_2 tLocal11;
    while (nLocal10 <= 30)
    {
        sub_0000000141002FA0(nLocal9, nLocal8 - nLocal10, nLocal9 + 4, nLocal8 - nLocal10, 255, 255);
        sub_0000000141002FA0(nLocal9 + 596, nLocal8 - nLocal10, nLocal9 + 600, nLocal8 - nLocal10, 255, 255);
        SStrPrintf((char*)(&tLocal11), 50, "%d", nLocal10);
        sub_00000001404ED300((Registry_1409A3300*)(&tLocal7), &tLocal11);
        sub_00000001416D2880(&tLocal7, 5, nLocal8 - nLocal10 + 4, 0, 0, 5);
        nLocal10 += 10;
    }
    int nLocal12 = g_000000014996220C * 600;
    double fLocal13 = (double)(nLocal12 / 1000) / 60.0;
    double fLocal14 = fLocal13;
    Object_1404EB310_3 tLocal15;
    sub_00000001404C7360((Registry_1409A3300*)(&tLocal15), (void*)"minutes");
    if (fLocal13 >= 120.0)
    {
        fLocal14 = fLocal13 / 60.0;
        sub_00000001404C7360((Registry_1409A3300*)(&tLocal15), (void*)"hours");
    }
    SStrPrintf((char*)(&tLocal11), 50, "FPS-o-meter: last %.1f %s", fLocal14, &tLocal15);
    sub_00000001404ED300((Registry_1409A3300*)(&tLocal7), &tLocal11);
    sub_00000001416D2880(&tLocal7, 320 - sub_00000001416D2380(&tLocal7, 0, GetScale_14019F160()) / 2, 87, 0, 0, 5);
    nLocal5 = 0;
    for (; nLocal5 < 600; ++nLocal5)
    {
        if ((unsigned int)((int*)g_0000000149D677E0)[nLocal5] > 0)
        {
            int nLocal16 = nLocal9 + nLocal5;
            int nLocal17 = nLocal8 - ((int*)g_0000000149D677E0)[nLocal5];
            sub_0000000141002FA0(nLocal16, nLocal17, nLocal16, nLocal17, sub_00000001416D3C10(g_0000000145C105CC, g_0000000145C105CD, g_0000000145C105CE), 255);
        }
    }
    sub_00000001416D0C20(nLocal6);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404EB840
int sub_00000001404EB840(void* pArg1)
{
    int nLocal1 = (char)((unsigned char*)pArg1)[0] != 0;
    if (!nLocal1)
    {
        g_0000000149D677B4 = !g_0000000149D677B4;
        return 1;
    }
    g_0000000149D677B4 = 1;
    if ((char)((unsigned char*)pArg1)[0] != 61 && (char)((unsigned char*)pArg1)[0] != 32)
    {
        return 0;
    }
    if ((char)((unsigned char*)pArg1)[1] < 49 || (char)((unsigned char*)pArg1)[1] > 57)
    {
        return 0;
    }
    void* pLocal2 = &((char*)pArg1)[1];
    unsigned long long nLocal3 = strlen((const char*)pLocal2);
    int nLocal4 = 0;
    if ((char)(*(unsigned char*)((char*)((char*)pLocal2 + nLocal3) + -1)) == 104)
    {
        nLocal4 = 1;
        --nLocal3;
    }
    if (nLocal3 > 6)
    {
        return 0;
    }
    int nLocal5 = 0;
    int nLocal6 = 1;
    unsigned long long nLocal7 = nLocal3;
    void* pLocal8;
    while ((pLocal8 = (void*)nLocal7, --nLocal7, pLocal8))
    {
        nLocal5 += (((Object_1404EB840*)((char*)pLocal2 + nLocal7))->n00 - 48) * nLocal6;
        nLocal6 *= 10;
    }
    unsigned int nLocal9 = nLocal5 * 60 * 1000;
    if (nLocal4)
    {
        nLocal9 *= 60;
    }
    unsigned int nLocal10 = nLocal9 / 600;
    if (nLocal10 < 1)
    {
        nLocal10 = 1;
    }
    if (nLocal10 != g_000000014996220C)
    {
        g_000000014996220C = nLocal10;
        sub_00000001404EB2B0();
    }
    return 1;
}

// 0x00000001404EBAB0
static void* sub_00000001404EBAB0(void* pArg1)
{
    float fLocal1 = 0.0009765625f;
    unsigned int nLocal2;
    int nLocal5;
    int nLocal4;
    int nLocal3;
    sub_0000000143EA7800((Object_143EA7800*)(&nLocal2), (Object_143EA7800_2*)(&nLocal3), (Object_143EA7800_1*)(&nLocal4), (Object_143EA7800_3*)(&nLocal5));
    if (nLocal4 > 0)
    {
        float fLocal6 = 100.0f * (float)nLocal3 / (float)nLocal4;
        sub_000000014033D8E0(pArg1, ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"newline")));
        int nLocal7 = nLocal5;
        int nLocal8 = nLocal3;
        double fLocal9 = (double)((float)nLocal2 * fLocal1);
        void* pLocal10 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"DebugDisplayTileCache"));
        Object_1404EBAB0 tLocal11;
        sub_000000014033D8E0(pArg1, c_str(sub_000000014376CC50(&tLocal11, pLocal10, fLocal9, (double)fLocal6, nLocal8, nLocal7)));
        FreeBuffer(*(Buffer*)(&tLocal11));
        return sub_000000014033D8E0(pArg1, ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"newline")));
    }
}

// 0x00000001404EBC60
void sub_00000001404EBC60()
{
    int* pLocal1 = (int*)sub_0000000140369510();
    if (!g_0000000149D67799)
        return;
    int nLocal2 = sub_00000001403694F0();
    int nLocal3 = sub_00000001403694D0();
    sub_00000001416D4C10(10, 20, (void*)"HB Times: Cur Ping %u, Avg Ping %u", nLocal3, nLocal2);
    sub_00000001416D4C10(10, 30, (void*)"Cli Send : %u", pLocal1[0] - pLocal1[0]);
    sub_00000001416D4C10(10, 40, (void*)"Serv Recv: %u", pLocal1[1] - pLocal1[0]);
    sub_00000001416D4C10(10, 50, (void*)"Serv Send: %u", pLocal1[2] - pLocal1[0]);
    sub_00000001416D4C10(10, 60, (void*)"Cli Recv : %u", pLocal1[3] - pLocal1[0]);
    sub_00000001416D4C10(10, 70, (void*)"Cli Proc : %u", pLocal1[4] - pLocal1[0]);
}

// 0x00000001404EBE50
void sub_00000001404EBE50(int nArg1, int nArg2)
{
    void* pLocal1 = (void*)"DRS is on, current percentage is: %.1f";
    Object_1404EBE50 tLocal2;
    InlineString16(&tLocal2);
    void* pLocal3 = ((void*(*)(Object_140384160_DrawUpdateFPS))StrGetStringByKey)(Object_140384160_DrawUpdateFPS((void*)"newline"));
    Object_1404EBE50_1 tLocal4;
    c_str(sub_00000001403C2910(&tLocal2, sub_000000014376CC50(&tLocal4, pLocal1, (double)(100.0f * sub_0000000142E86660()))));
    FreeBuffer(*(Buffer*)(&tLocal4));
    sub_000000014033D8E0(&tLocal2, pLocal3);
    Object_1404EBE50_2 tLocal5;
    sub_000000014040DB70((Object_14040DB70*)(&tLocal5));
    tLocal5.n38 = 1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal5.n00 = 2;
        tLocal5.n04 = 24;
    }
    float fLocal6 = GetScale_14019F160();

    Object_1404EBE50_3 tLocal7{ nArg1 + 10, nArg2 + 10, 0, 0 };
    void* pLocal8 = c_str(&tLocal2);
    sub_00000001416D2B40(pLocal8, (Object_14041E630_1*)(&tLocal7), &tLocal5, fLocal6);
    FreeBuffer(*(Buffer*)(&tLocal2));
}

// 0x00000001404EBFE0
void sub_00000001404EBFE0(const char* szFormat, float fValue, const Range_1404EBFE0* pRange, int nX, int nY)
{
    static Color_1404EBFE0 s_tBad = Color_1404EBFE0{ 1.0f, 0.0f, 0.0f, 1.0f };
    static Color_1404EBFE0 s_tFair = Color_1404EBFE0{ 0.88f, 0.92f, 0.2f, 1.0f };
    static Color_1404EBFE0 s_tGood = Color_1404EBFE0{ 0.0f, 1.0f, 0.0f, 1.0f };
    Color_1404EBFE0 tColor = s_tGood;
    float fMin = pRange->fMin;
    float fMax = pRange->fMax;
    if (fMin > fMax)
    {
        fValue *= -1.0f;
        fMax *= -1.0f;
        fMin *= -1.0f;
    }
    if (fValue > fMin)
    {
        float fSpan = fMax - fMin;
        float fOver = fValue - fMin;
        tColor = By_EBFE0::sub_00000001404EF020(s_tFair, s_tBad, ((const float&(*)(const float&, const float&, const float&))sub_00000001404ED230)(fOver / fSpan, 0.0f, 1.0f));
    }
    Rgba_1404EBFE0 tRgba = { (int)(255.0f * tColor.r), (int)(255.0f * tColor.g), (int)(255.0f * tColor.b), (int)(255.0f * tColor.a) };
    Text_140339830 szText;
    const char* szNewline = ((const char*(*)(Key_140384160))StrGetStringByKey)("newline");
    (szText += By_EBFE0::sub_000000014376CC50((const char*)((void*)szFormat), sub_00000001404EEF00(fValue))).c_str();
    ((void*(*)(void*, const char*))sub_000000014033D8E0)(&szText, szNewline);
    Settings_14040DB70 tSettings;
    tSettings.n38 = 1;
    tSettings.t08 = tRgba;
    if (UISystem::GetRenderingToHD())
    {
        tSettings.n00 = 2;
        tSettings.n04 = 24;
    }
    ((void(*)(const char*, const Rect_14040D610&, const Settings_14040DB70&, float))sub_00000001416D2B40)(szText.c_str(), { nX + 10, nY + 10, 0, 0 }, tSettings, GetScale_14019F160());
}

// 0x00000001404ED2D0
void sub_00000001404ED2D0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)30, (const char*)pArg2);
}

// 0x00000001404ED300
void sub_00000001404ED300(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)50, (const char*)pArg2);
}

// 0x00000001404EE390
static long long sub_00000001404EE390(const sub_00000001404EE390_Iterator* pLeft, const sub_00000001404EE390_Iterator* pRight)
{
    return pLeft->GetOffset() - pRight->GetOffset();
}

// 0x00000001404EEF80
static void* sub_00000001404EEF80(Object_1404EFCB0* pArg1)
{
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    BC_ASSERT_TEXT(!sub_00000001404EFCB0((Object_1404EFCB0*)((Object_1404EFCB0_inEEF80*)pArg1)), "!empty()");
    return ((void*(*)(void*, void*))sub_00000001404F11D0)(((Object_1404EFCB0_inEEF80*)pArg1), !((Object_1404EFCB0_inEEF80*)pArg1)->p08 ? (void*)0x400 : (char*)((Object_1404EFCB0_inEEF80*)pArg1)->p08 - 1);
}

// 0x00000001404EF020
void* sub_00000001404EF020(Object_1404EF020* pArg1, Object_1404EF020_2* pArg2, Object_1404EF020_1* pArg3, float fArg4)
{
    Object_1404EF020 tLocal1;
    tLocal1.f00 = fArg4 * pArg3->f00 + (1.0f - fArg4) * pArg2->f00;
    tLocal1.f04 = fArg4 * pArg3->f04 + (1.0f - fArg4) * pArg2->f04;
    tLocal1.f08 = fArg4 * pArg3->f08 + (1.0f - fArg4) * pArg2->f08;
    tLocal1.f0C = fArg4 * pArg3->f0C + (1.0f - fArg4) * pArg2->f0C;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x00000001404EF190
static void* sub_00000001404EF190(void** pArg1, void* pArg2)
{
    sub_00000001404EDB40(pArg2, pArg1, *pArg1);
    return pArg2;
}

// 0x00000001404EF2A0
static void sub_00000001404EF2A0(Object_1404EF2A0_22* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001404EE010(pArg2, pArg3))
    {
        return;
    }
    Object_1404EF2A0 tLocal1;
    tLocal1 = *(Object_1404EF2A0*)pArg3;
    Object_1404EF2A0_2 tLocal2;
    sub_00000001404F1360(pArg1, &tLocal2, (Object_1404F1360*)(&tLocal1));
    Object_1404EF2A0 tLocal3;
    tLocal3 = *(Object_1404EF2A0*)pArg2;
    Object_1404EF2A0_4 tLocal4;
    sub_00000001404F1360(pArg1, &tLocal4, (Object_1404F1360*)(&tLocal3));
    void* pLocal8;
    void* pLocal5;
    Object_1404EF2A0_5 tLocal6;
    Object_1404EF2A0_7 tLocal9;
    Object_1404EF2A0_6 tLocal7;
    for (; (pLocal5 = Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal6), sub_00000001404ED010(&tLocal7, &tLocal2), sub_00000001404EE0E0(&tLocal7, pLocal5)) && (pLocal8 = pArg3, sub_00000001404ED010(&tLocal9, &tLocal4), sub_00000001404EE0E0(&tLocal9, pLocal8)); sub_00000001404EE2D0(&tLocal2), sub_00000001404EE2D0(&tLocal4))
    {
        void* pLocal10 = operator new(16, (Object_1404EF2A0_8*)sub_00000001404F0F90(pArg1) + (tLocal4.n08));
        void* pLocal11 = sub_00000001404ED860(sub_00000001404EE220(&tLocal2));
        sub_00000001404EDD10(pLocal10, pLocal11);
    }
    Object_1404EF2A0 tLocal12;
    tLocal12 = *(Object_1404EF2A0*)(&tLocal4);
    Object_1404EF2A0 tLocal13;
    tLocal13 = ((Class_1404EFD00*)pArg1)->sub_00000001404EFD00();
    Object_1404EF2A0 tLocal14;
    tLocal14 = tLocal13;
    Object_1404EF2A0 tLocal15;
    tLocal15 = *(Object_1404EF2A0*)(&tLocal2);
    Object_1404EF2A0 tLocal16;
    tLocal16 = tLocal12;
    Object_1404EF2A0 tLocal17;
    tLocal17 = tLocal14;
    Object_1404EF2A0 tLocal18;
    tLocal18 = tLocal15;
    *(Object_1404EF2A0*)(&tLocal4) = sub_00000001404ED880(&tLocal18, &tLocal17, &tLocal16);
    Object_1404EF2A0 tLocal20;
    Object_1404EF2A0_16 tLocal19;
    tLocal20 = *(Object_1404EF2A0*)Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal19);
    void* pLocal21 = pArg3;
    Object_1404EF2A0_18 tLocal23;
    void* pLocal22 = sub_00000001404ED010(&tLocal23, &tLocal4);
    Object_1404EF2A0 tLocal24;
    tLocal24 = *(Object_1404EF2A0*)sub_00000001404ED6E0(pLocal22, pLocal21);
    Object_1404EF2A0 tLocal25;
    tLocal25 = tLocal20;
    Object_1404EF2A0 tLocal26;
    tLocal26 = tLocal24;
    sub_00000001404ED330(pArg1, &tLocal26, &tLocal25);
    pArg1->p08 = (void*)tLocal4.n08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}

// 0x00000001404EF740
static void sub_00000001404EF740(Object_1404EF740_29* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001404EE010(pArg2, pArg3))
    {
        return;
    }
    Object_1404EF740 tLocal1;
    tLocal1 = *(Object_1404EF740*)pArg2;
    Object_1404EF740_2 tLocal2;
    sub_00000001404F1360(pArg1, &tLocal2, (Object_1404F1360*)(&tLocal1));
    Object_1404EF740 tLocal3;
    tLocal3 = *(Object_1404EF740*)pArg3;
    Object_1404EF740_4 tLocal4;
    sub_00000001404F1360(pArg1, &tLocal4, (Object_1404F1360*)(&tLocal3));
    void* pLocal6;
    Object_1404EF740_6 tLocal7;
    Object_1404EF740_5 tLocal5;
    while (sub_00000001404EE130(&tLocal2, sub_00000001404EF190((void**)pArg1, &tLocal5)) && (pLocal6 = pArg2, sub_00000001404ED010(&tLocal7, &tLocal4), sub_00000001404EE0E0(&tLocal7, pLocal6)))
    {
        void* pLocal8 = sub_00000001404F0F90(pArg1);
        void* pLocal9 = operator new(16, &((Object_1404EF740_7*)pLocal8)[((Object_1404EF740_8*)sub_00000001404EE330(&tLocal4))->n08]);
        void* pLocal10 = sub_00000001404ED860(sub_00000001404EE220(sub_00000001404EE330(&tLocal2)));
        sub_00000001404EDD10(pLocal9, pLocal10);
    }
    Object_1404EF740 tLocal11;
    tLocal11 = *(Object_1404EF740*)(&tLocal4);
    Object_1404EF740 tLocal12;
    tLocal12 = *(Object_1404EF740*)(&tLocal2);
    Object_1404EF740 tLocal14;
    Object_1404EF740_11 tLocal13;
    tLocal14 = *(Object_1404EF740*)sub_00000001404EF190((void**)pArg1, &tLocal13);
    Object_1404EF740 tLocal15;
    tLocal15 = tLocal14;
    Object_1404EF740 tLocal16;
    tLocal16 = tLocal11;
    Object_1404EF740 tLocal17;
    tLocal17 = tLocal12;
    Object_1404EF740 tLocal18;
    tLocal18 = tLocal15;
    Object_1404EF740_17 tLocal19;
    *(Object_1404EF740*)(&tLocal4) = *(Object_1404EF740*)sub_00000001404ED940(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_1404EF740 tLocal20;
    tLocal20 = *(Object_1404EF740*)pArg2;
    Object_1404EF740 tLocal22;
    Object_1404EF740_19 tLocal21;
    tLocal22 = *(Object_1404EF740*)sub_00000001404ED010(&tLocal21, &tLocal4);
    Object_1404EF740 tLocal23;
    tLocal23 = tLocal20;
    Object_1404EF740 tLocal24;
    tLocal24 = tLocal22;
    Object_1404EF740_23 tLocal25;
    Object_1404EF740 tLocal26;
    tLocal26 = *(Object_1404EF740*)sub_00000001404ED750(&tLocal25, &tLocal24, &tLocal23);
    Object_1404EF740_25 tLocal27;
    Object_1404EF740 tLocal28;
    tLocal28 = *(Object_1404EF740*)sub_00000001404EF240(pArg1, &tLocal27);
    Object_1404EF740 tLocal29;
    tLocal29 = tLocal26;
    Object_1404EF740 tLocal30;
    tLocal30 = tLocal28;
    sub_00000001404ED330(pArg1, &tLocal30, &tLocal29);
    pArg1->p00 = tLocal4.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}

// 0x00000001404EFCB0
static bool sub_00000001404EFCB0(Object_1404EFCB0* pArg1)
{
    return pArg1->p00 == pArg1->p08;
}

// 0x00000001404EFD00
static void* sub_00000001404EFD00(Object_1404EFD00* pArg1, void* pArg2)
{
    sub_00000001404EDB40(pArg2, pArg1, pArg1->p08);
    return pArg2;
}

// 0x00000001404EFD80
static void* sub_00000001404EFD80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001404EE010(pArg3, pArg4))
    {
        Object_1404EFD80 tLocal1;
        tLocal1 = *(Object_1404EFD80*)pArg3;
        sub_00000001404F1360(pArg1, pArg2, (Object_1404F1360*)(&tLocal1));
        return pArg2;
    }
    Object_1404EFD80_2 tLocal3;
    void* pLocal2 = sub_00000001404EF240(pArg1, &tLocal3);
    void* pLocal4 = pArg3;
    long long nLocal5 = sub_00000001404EE390((sub_00000001404EE390_Iterator const*)pLocal4, (sub_00000001404EE390_Iterator const*)pLocal2);
    void* pLocal6 = pArg4;
    Object_1404EFD80_3 tLocal8;
    void* pLocal7 = Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal8);
    long long nLocal9 = sub_00000001404EE390((sub_00000001404EE390_Iterator const*)pLocal7, (sub_00000001404EE390_Iterator const*)pLocal6);
    if (nLocal5 < nLocal9)
    {
        Object_1404EFD80 tLocal10;
        tLocal10 = *(Object_1404EFD80*)pArg4;
        Object_1404EFD80_5 tLocal11;
        Object_1404EFD80 tLocal12;
        tLocal12 = *(Object_1404EFD80*)sub_00000001404F1360(pArg1, &tLocal11, (Object_1404F1360*)(&tLocal10));
        Object_1404EFD80 tLocal13;
        tLocal13 = tLocal12;
        Object_1404EFD80 tLocal14;
        tLocal14 = *(Object_1404EFD80*)pArg3;
        Object_1404EFD80_9 tLocal15;
        Object_1404EFD80 tLocal16;
        tLocal16 = *(Object_1404EFD80*)sub_00000001404F1360(pArg1, &tLocal15, (Object_1404F1360*)(&tLocal14));
        Object_1404EFD80 tLocal17;
        tLocal17 = tLocal16;
        Object_1404EFD80_12 tLocal18;
        Object_1404EFD80 tLocal19;
        tLocal19 = *(Object_1404EFD80*)sub_00000001404EF190((void**)pArg1, &tLocal18);
        Object_1404EFD80 tLocal20;
        tLocal20 = tLocal19;
        Object_1404EFD80 tLocal21;
        tLocal21 = tLocal13;
        Object_1404EFD80 tLocal22;
        tLocal22 = tLocal17;
        Object_1404EFD80 tLocal23;
        tLocal23 = tLocal20;
        Object_1404EFD80_18 tLocal24;
        sub_00000001404ED940(&tLocal24, &tLocal23, &tLocal22, &tLocal21);
        Object_1404EFD80_19 tLocal26;
        void* pLocal25 = &tLocal26;
        Object_1404EFD80 tLocal27;
        tLocal27 = *(Object_1404EFD80*)sub_00000001404ED010(pLocal25, &tLocal24);
        Object_1404EFD80_21 tLocal28;
        Object_1404EFD80 tLocal29;
        tLocal29 = *(Object_1404EFD80*)sub_00000001404EF240(pArg1, &tLocal28);
        Object_1404EFD80 tLocal30;
        tLocal30 = tLocal27;
        Object_1404EFD80 tLocal31;
        tLocal31 = tLocal29;
        sub_00000001404ED330(pArg1, &tLocal31, &tLocal30);
        Object_1404EFD80_25 tLocal33;
        void* pLocal32 = &tLocal33;
        Object_1404EFD80 tLocal34;
        tLocal34 = *(Object_1404EFD80*)sub_00000001404ED010(pLocal32, &tLocal24);
        Object_1404EFD80 tLocal36;
        Object_1404EFD80_27 tLocal35;
        tLocal36 = *(Object_1404EFD80*)sub_00000001404EF240(pArg1, &tLocal35);
        Object_1404EFD80 tLocal37;
        tLocal37 = tLocal34;
        Object_1404EFD80 tLocal38;
        tLocal38 = tLocal36;
        sub_00000001404EF740((Object_1404EF740_29*)pArg1, &tLocal38, &tLocal37);
        Object_1404EFD80 tLocal39;
        tLocal39 = *(Object_1404EFD80*)pArg4;
        sub_00000001404F1360(pArg1, pArg2, (Object_1404F1360*)(&tLocal39));
        return pArg2;
    }
    else
    {
        Object_1404EFD80 tLocal40;
        tLocal40 = *(Object_1404EFD80*)pArg3;
        Object_1404EFD80_33 tLocal41;
        Object_1404EFD80 tLocal42;
        tLocal42 = *(Object_1404EFD80*)sub_00000001404F1360(pArg1, &tLocal41, (Object_1404F1360*)(&tLocal40));
        Object_1404EFD80 tLocal43;
        tLocal43 = tLocal42;
        Object_1404EFD80 tLocal45;
        Object_1404EFD80_36 tLocal44;
        tLocal45 = *(Object_1404EFD80*)sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal44);
        Object_1404EFD80 tLocal46;
        tLocal46 = tLocal45;
        Object_1404EFD80 tLocal47;
        tLocal47 = *(Object_1404EFD80*)pArg4;
        Object_1404EFD80 tLocal49;
        Object_1404EFD80_40 tLocal48;
        tLocal49 = *(Object_1404EFD80*)sub_00000001404F1360(pArg1, &tLocal48, (Object_1404F1360*)(&tLocal47));
        Object_1404EFD80 tLocal50;
        tLocal50 = tLocal49;
        Object_1404EFD80 tLocal51;
        tLocal51 = tLocal43;
        Object_1404EFD80 tLocal52;
        tLocal52 = tLocal46;
        Object_1404EFD80 tLocal53;
        tLocal53 = tLocal50;
        Object_1404EFD80_46 tLocal54;
        ((void(*)(void*, void*, void*, void*))sub_00000001404ED880)(&tLocal54, &tLocal53, &tLocal52, &tLocal51);
        Object_1404EFD80 tLocal56;
        Object_1404EFD80_47 tLocal55;
        tLocal56 = *(Object_1404EFD80*)Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal55);
        Object_1404EFD80_49 tLocal58;
        void* pLocal57 = &tLocal58;
        Object_1404EFD80 tLocal59;
        tLocal59 = *(Object_1404EFD80*)sub_00000001404ED010(pLocal57, &tLocal54);
        Object_1404EFD80 tLocal60;
        tLocal60 = tLocal56;
        Object_1404EFD80 tLocal61;
        tLocal61 = tLocal59;
        sub_00000001404ED330(pArg1, &tLocal61, &tLocal60);
        Object_1404EFD80 tLocal63;
        Object_1404EFD80_53 tLocal62;
        tLocal63 = *(Object_1404EFD80*)Obj_1404B9F90::sub_00000001404EF270(pArg1, &tLocal62);
        Object_1404EFD80_55 tLocal65;
        void* pLocal64 = &tLocal65;
        Object_1404EFD80 tLocal66;
        tLocal66 = *(Object_1404EFD80*)sub_00000001404ED010(pLocal64, &tLocal54);
        Object_1404EFD80 tLocal67;
        tLocal67 = tLocal63;
        Object_1404EFD80 tLocal68;
        tLocal68 = tLocal66;
        sub_00000001404EF2A0((Object_1404EF2A0_22*)pArg1, &tLocal68, &tLocal67);
        Object_1404EFD80 tLocal69;
        tLocal69 = *(Object_1404EFD80*)pArg3;
        sub_00000001404F1360(pArg1, pArg2, (Object_1404F1360*)(&tLocal69));
        return pArg2;
    }
}

// 0x00000001404F06F0
static void* sub_00000001404F06F0(void* pArg1, void* pArg2, Object_1404F06F0_2* pArg3)
{
    Object_1404F06F0 tLocal1;
    Object_1404F06F0_1 tLocal2;
    tLocal2 = *(Object_1404F06F0_1*)sub_00000001404EE3E0(&tLocal1, pArg3, (void*)1);
    Object_1404F06F0_2 tLocal3;
    tLocal3 = *pArg3;
    Object_1404F06F0_1 tLocal4;
    tLocal4 = tLocal2;
    Object_1404F06F0_2 tLocal5;
    tLocal5 = tLocal3;
    sub_00000001404EFD80(pArg1, pArg2, &tLocal5, &tLocal4);
    return pArg2;
}

struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0_2;
struct Object_1404F07D0_3;
struct Object_1404F07D0_4;
struct Object_1404F07D0_5;
struct Object_1404F07D0_6;
struct Object_1404F07D0_7;
struct Object_1404F07D0_8;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0_12;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0_18;
struct Object_1404F07D0_19;
struct Object_1404F07D0_20;
struct Object_1404F07D0_21;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_2
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_3
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_4
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_5
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_6
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_7
{
    long long _unk0x00[2];
};
struct Object_1404F07D0_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1404F07D0_12
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_18
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_19
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1404F07D0_21
{
    void* _unk0x00[2];
};
void* sub_00000001404EFD00(Object_1404EFD00*, void*);   // 0x00000001404EFD00

void* sub_00000001404F1300(void*);   // 0x00000001404F1300
void* sub_00000001404F1360(void*, void*, Object_1404F1360*);   // 0x00000001404F1360
void* sub_00000001404F13F0(long long*, void*);   // 0x00000001404F13F0

// 0x00000001404F07D0
void* sub_00000001404F07D0(Object_1404F07D0_20* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (!nArg4)
    {
        Object_1404F07D0 tLocal1;
        tLocal1 = *(Object_1404F07D0*)pArg3;
        sub_00000001404F1360(pArg1, pArg2, (Object_1404F1360*)(&tLocal1));
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    BC_ASSERT_TEXT((char*)sub_00000001404F1300(pArg1) + nArg4 <= (void*)sub_00000001404F0F60(), "size() + sz <= max_size()");
    Object_1404F07D0_2 tLocal2;
    sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal2);
    Object_1404F07D0_3 tLocal3;
    Object_1404F07D0_4 tLocal4;
    sub_00000001404EE460(&tLocal3, sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal4), (void*)nArg4);
    Object_1404F07D0_5 tLocal6;
    void* pLocal5;
    Object_1404F07D0_6 tLocal7;
    while ((pLocal5 = pArg3, sub_00000001404ED010(&tLocal6, &tLocal2), sub_00000001404EE0E0(&tLocal6, pLocal5)) && sub_00000001404EE130(&tLocal3, sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal7)))
    {
        void* pLocal8 = sub_0000000140335550((void*)16, (Object_1404F07D0_7*)sub_00000001404F0F90(pArg1) + ((Object_1404F07D0_8*)sub_00000001404EE330(&tLocal3))->n08);
        void* pLocal9 = sub_00000001404ED860(sub_00000001404EE220(sub_00000001404EE330(&tLocal2)));
        sub_00000001404EDD10(pLocal8, pLocal9);
    }
    Object_1404F07D0 tLocal10;
    tLocal10 = *(Object_1404F07D0*)(&tLocal3);
    Object_1404F07D0 tLocal11;
    tLocal11 = *(Object_1404F07D0*)(&tLocal2);
    Object_1404F07D0 tLocal12;
    tLocal12 = *(Object_1404F07D0*)pArg3;
    Object_1404F07D0_12 tLocal13;
    Object_1404F07D0 tLocal14;
    tLocal14 = *(Object_1404F07D0*)sub_00000001404F1360(pArg1, &tLocal13, (Object_1404F1360*)(&tLocal12));
    Object_1404F07D0 tLocal15;
    tLocal15 = tLocal14;
    Object_1404F07D0 tLocal16;
    tLocal16 = tLocal10;
    Object_1404F07D0 tLocal17;
    tLocal17 = tLocal11;
    Object_1404F07D0 tLocal18;
    tLocal18 = tLocal15;
    Object_1404F07D0_18 tLocal19;
    *(Object_1404F07D0*)(&tLocal3) = *(Object_1404F07D0*)sub_00000001404ED940(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_1404F07D0_19 tLocal20;
    sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal20);
    pArg1->p08 = sub_00000001404F13F0((long long*)pArg1, (char*)sub_00000001404F1300(pArg1) + nArg4);
    Object_1404F07D0_21 tLocal21;
    Object_1404F07D0 tLocal22;
    tLocal22 = *(Object_1404F07D0*)sub_00000001404ED010(&tLocal21, sub_00000001404ED7E0(&tLocal3, &tLocal20));
    Object_1404F07D0 tLocal23;
    tLocal23 = *(Object_1404F07D0*)pArg3;
    Object_1404F07D0 tLocal24;
    tLocal24 = tLocal22;
    Object_1404F07D0 tLocal25;
    tLocal25 = tLocal23;
    sub_00000001404ED330(pArg1, &tLocal25, &tLocal24);
    *(Object_1404F07D0*)pArg2 = *(Object_1404F07D0*)(&tLocal3);
    return pArg2;
}

// 0x00000001404F0CE0
unsigned long long sub_00000001404F0CE0(Object_1404F0CE0* pArg1, unsigned long long nArg2)
{
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    BC_ASSERT_TEXT(nArg2 < 0x401, "n < storage_length");
    return (nArg2 < pArg1->n00 ? nArg2 + 0x401 : nArg2) - pArg1->n00;
}

// 0x00000001404F0E10
static void* sub_00000001404F0E10(Object_1404EFCB0* pArg1)
{
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    BC_ASSERT_TEXT(!sub_00000001404EFCB0((Object_1404EFCB0*)((Object_1404EFCB0_inF0E10*)pArg1)), "!empty()");
    return sub_00000001404F11D0(((Object_1404EFCB0_inF0E10*)pArg1), ((Object_1404EFCB0_inF0E10*)pArg1)->p00);
}

// 0x00000001404F0E80
bool sub_00000001404F0E80(void* pArg1)
{
    return (unsigned long long)sub_00000001404F1300(pArg1) == sub_00000001404F0F60();
}

// 0x00000001404F0EE0
void* GetOffset(Object_1404F0EE0* pArg1)
{
    return sub_00000001404F0D90(pArg1, pArg1->p08);
}

// 0x00000001404F0F40
void sub_00000001404F0F40(Object_1404F0F40* pArg1)
{
    pArg1->n18 = 0;
}

// 0x00000001404F0F60
static unsigned long long sub_00000001404F0F60()
{
    return 1024;
}

// 0x00000001404F0FB0
void* sub_00000001404F0FB0(void* pArg1)
{
    Object_1404F0FB0 tLocal1;
    Object_1404F0FB0* pLocal2 = &tLocal1;
    Object_1404F0FB0_1 tLocal3;
    Object_1404F0FB0_2 tLocal4;
    return ((void*(*)(void*, void*, Object_1404F06F0_Arg3))sub_00000001404F06F0)(pArg1, &tLocal3, *(Object_1404F06F0_Arg3*)sub_00000001404ED010(pLocal2, sub_00000001404EF190((void**)pArg1, &tLocal4)));
}

// 0x00000001404F11D0
static void* sub_00000001404F11D0(void* pArg1, unsigned long long nArg2)
{
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    BC_ASSERT_TEXT(nArg2 < 0x401, "n < storage_length");
    return (Object_1404F11D0*)sub_00000001404F0F90(pArg1) + (nArg2);
}

// 0x00000001404F1300
static void* sub_00000001404F1300(void* pArg1)
{
    Object_1404F1300 tLocal1;
    sub_00000001404EE390_Iterator* pLocal2 = (sub_00000001404EE390_Iterator*)sub_00000001404EF1D0(pArg1, &tLocal1);
    Object_1404F1300_1 tLocal3;
    sub_00000001404EE390_Iterator* pLocal4 = (sub_00000001404EE390_Iterator*)sub_00000001404EFD40(pArg1, &tLocal3);
    return (void*)sub_00000001404EE390((sub_00000001404EE390_Iterator const*)pLocal4, (sub_00000001404EE390_Iterator const*)pLocal2);
}

// 0x00000001404F1360
static void* sub_00000001404F1360(void* pArg1, void* pArg2, Object_1404F1360* pArg3)
{
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    BC_ASSERT_TEXT(pArg3->p00 == pArg1, "i.parent == this");
    sub_00000001404EDB40(pArg2, pArg1, pArg3->p08);
    return pArg2;
}

// 0x00000001404F13F0
void* sub_00000001404F13F0(long long* pArg1, void* pArg2)
{
    return (void*)((unsigned long long)(*pArg1 + (long long)pArg2) % 0x401);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404EF270
