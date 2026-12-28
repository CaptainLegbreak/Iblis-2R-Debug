// Source/D2Client/Sound/SoundChan.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 47 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <intrin.h>
#include "intrin.h"
#include "D2Client/SoundPrivate.h"


struct Array_1406C8AC0;
struct Buffer;
struct Channel_1406C8F60;
struct Channels_149E8A1D0;
struct Element_1406C8AC0;
struct Object_140604A30;
struct Object_140604A30_1;
struct Object_1406C3ED0;
struct Object_1406C3ED0_1;
struct Object_1406C3ED0_2;
struct Object_1406C3ED0_3;
struct Object_1406C3ED0_4;
struct Object_1406C3ED0_5;
struct Object_1406C3ED0_6;
struct Object_1406C3ED0_7;
struct Object_1406C3ED0_8;
struct Object_1406C4840;
struct Object_1406C4840_1;
struct Object_1406C4930;
struct Object_1406C4930_1;
struct Object_1406C4930_1_SoundChannelPlay;
struct Object_1406C4930_2;
struct Object_1406C4930_3;
struct Object_1406C4930_4;
struct Object_1406C4930_5;
struct Object_1406C4930_6;
struct Object_1406C4D90;
struct Object_1406C4DD0;
struct Object_1406C4E20;
struct Object_1406C4E20_1;
struct Object_1406C4E20_2;
struct Object_1406C4E20_3;
struct Object_1406C4F50;
struct Object_1406C4F50_1;
struct Object_1406C4F50_2;
struct Object_1406C5080;
struct Object_1406C5080_1;
struct Object_1406C5080_2;
struct Object_1406C5270;
struct Object_1406C5270_1;
struct Object_1406C53B0;
struct Object_1406C53B0_1;
struct Object_1406C53E0;
struct Object_1406C53E0_1;
struct Object_1406C54A0;
struct Object_1406C54A0_1;
struct Object_1406C54A0_2;
struct Object_1406C54A0_3;
struct Object_1406C54A0_4;
struct Object_1406C5680;
struct Object_1406C5680_sSoundChannelFindFree;
struct Object_1406C56C0;
struct Object_1406C58B0;
struct Object_1406C58B0_1;
struct Object_1406C58B0_2;
struct Object_1406C58B0_3;
struct Object_1406C5EA0;
struct Object_1406C5EA0_1;
struct Object_1406C6B80;
struct Object_1406C6B80_1;
struct Object_1406C6C80;
struct Object_1406C6D40;
struct Object_1406C6E40;
struct Object_1406C6E40_1;
struct Object_1406C7060;
struct Object_1406C7060_1;
struct Object_1406C7190;
struct Object_1406C7890;
struct Object_1406C78E0;
struct Object_1406C78E0_1;
struct Object_1406C78E0_2;
struct Object_1406C7CD0;
struct Object_1406C7CD0_1;
struct Object_1406C7CD0_2;
struct Object_1406C80D0;
struct Object_1406C80D0_1;
struct Object_1406C80D0_inC5270;
struct Object_1406C8590;
struct Object_1406C8590_1;
struct Object_1406C8830;
struct Object_1406C8B60;
struct Object_1406C8B60_1;
struct Object_1406C8D70;
struct Object_1406C8D70_2;
struct Object_1406C8D70_3;
struct Object_1406C9190;
struct Object_1406C9190_1;
struct Object_1406C92E0_1;
struct Registry_1409A3300;
struct Sound_1406C59D0;
struct View_140426BE0;


struct Array_1406C8AC0
{
    Element_1406C8AC0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
#pragma pack(push, 1)
struct Channel_1406C8F60
{
    char a00[0x14];                     // 0x00
    Sound_1406C59D0* p14;               // 0x14
    char _unk0x1C[0x18];
};
#pragma pack(pop)
struct Channels_149E8A1D0
{
    Channel_1406C8F60* begin();   // 0x00000001406C8F60
    Channel_1406C8F60* end();   // 0x00000001406C9190
};
struct Element_1406C8AC0
{
    char aData[0x8C];
};
#pragma pack(push, 1)
struct Object_140604A30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    UNIT** p2C;                             // 0x2C
    char _unk0x34[0x10];
    int n44;                                // 0x44
    char _unk0x48[0x6];
    int n4E;                                // 0x4E
    char _unk0x52[0x18];
    void* p6A;                              // 0x6A
};
#pragma pack(pop)
struct Object_1406C3ED0
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1406C3ED0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                      // 0x32
    char _unk0x33[0x94];
    int nC7;                                // 0xC7
    char _unk0xCB[0x9];
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C3ED0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                      // 0x32
    char _unk0x33[0x6F];
    unsigned char nA2;                      // 0xA2
    int anA3[1];                            // 0xA3
    char _unk0xA7[0x8];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x5];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned short nB7;                     // 0xB7
    unsigned short nB9;                     // 0xB9
    char _unk0xBB[0x4];
    int nBF;                                // 0xBF
    unsigned short nC3;                     // 0xC3
    unsigned short nC5;                     // 0xC5
    char _unk0xC7[0xC];
    unsigned char nD3;                      // 0xD3
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)
struct Object_1406C3ED0_3
{
    char _unk0x00[0xA0];
};
struct Object_1406C3ED0_4
{
    char _unk0x00[0xC];
};
struct Object_1406C3ED0_5
{
    int n00;                                // 0x00
    Object_1406C3ED0_4 t04;                 // 0x04
    char _unk0x10[0x4];
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};
struct Object_1406C3ED0_6
{
    char _unk0x00[0x10];
};
struct Object_1406C3ED0_7
{
    char _unk0x00[0x8];
    Object_1406C3ED0_5* p08;                // 0x08
};
struct Object_1406C3ED0_8
{
    char _unk0x00;
};
#pragma pack(push, 1)
struct Object_1406C4840
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C4840_1* p14;                // 0x14
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C4840_1
{
    char _unk0x00[0x52];
    int n52;                                // 0x52
};
#pragma pack(pop)
struct Object_1406C4930
{
    void* _unk0x00[3];
};
struct Object_1406C4930_5
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1406C4930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    Object_1406C4930_2* p14;                // 0x14
    Object_1406C4930_5 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C4930_1_SoundChannelPlay
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_140604A30* p14;                  // 0x14
    Object_1406C3ED0_4 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
struct Object_1406C4930_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    Object_1406C4930_5 t14;                 // 0x14
    char _unk0x20[0x4];
    int n24;                                // 0x24
    float f28;                              // 0x28
};
struct Object_1406C4930_3
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_1406C4930_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1406C4930_6
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};
struct Object_1406C4D90
{
    unsigned char n00;                      // 0x00
};
struct Object_1406C4DD0
{
    unsigned char n00;                  // 0x00
};
struct Object_1406C4E20
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1406C4E20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C4E20_2* p14;                // 0x14
};
#pragma pack(pop)
struct Object_1406C4E20_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1406C4E20_3
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_1406C4F50
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1406C4F50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C4F50_2* p14;                // 0x14
};
#pragma pack(pop)
struct Object_1406C4F50_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
};
struct Object_1406C5080
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
#pragma pack(push, 1)
struct Object_1406C5080_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C5080_2* p14;                // 0x14
    char _unk0x1C[0x18];
};
#pragma pack(pop)
struct Object_1406C5080_2
{
    char _unk0x00[0x48];
    unsigned short n48;                     // 0x48
};
struct Object_1406C80D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1406C5270
{
    char _unk0x00[0x74];
    Object_1406C80D0_1 at74[1];             // 0x74
};
struct Object_1406C5270_1
{
    char _unk0x00;
};
struct Object_1406C53B0
{
    char _unk0x00[0x34];
    unsigned short n34;                     // 0x34
};
struct Object_1406C53B0_1
{
    char _unk0x00[0x36];
    unsigned short n36;                     // 0x36
};
struct Object_1406C53E0
{
    unsigned char n00;                      // 0x00
};
struct Object_1406C53E0_1
{
    void* _unk0x00[2];
};
struct Object_1406C54A0
{
    char _unk0x00[0x24];
};
struct Object_1406C54A0_1
{
    char _unk0x00[0x10];
};
struct Object_1406C54A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};
struct Object_1406C54A0_3
{
    char _unk0x00[0x34];
    unsigned short n34;                     // 0x34
};
struct Object_1406C54A0_4
{
    void* _unk0x00[2];
};
struct Object_1406C5680
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
#pragma pack(push, 1)
struct Object_1406C5680_sSoundChannelFindFree
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_140604A30* p14;                  // 0x14
};
#pragma pack(pop)
struct Object_1406C56C0
{
    void* _unk0x00[3];
};
struct Object_1406C58B0
{
    void* _unk0x00[2];
};
struct Object_1406C58B0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    int n88;                                // 0x88
};
struct Object_1406C58B0_2
{
    void* _unk0x00[2];
};
struct Object_1406C58B0_3
{
    char _unk0x00[0x8];
    Object_1406C58B0_1* p08;                // 0x08
};
#pragma pack(push, 1)
struct Object_1406C5EA0
{
    char _unk0x00[0x14];
    Object_1406C5EA0_1* p14;                // 0x14
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C5EA0_1
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
    int n3C;                                // 0x3C
};
#pragma pack(pop)
struct Object_1406C6B80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406C6B80_1
{
    void* p00;                          // 0x00
};
struct Object_1406C6C80
{
    char _unk0x00[0x34];
};
struct Object_1406C6D40
{
    char _unk0x00[0x34];
};
struct Object_1406C6E40
{
    char _unk0x00[0x34];
};
struct Object_1406C6E40_1
{
    char _unk0x00[0x34];
};
struct Object_1406C7060
{
    Object_1406C7060_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1406C7060_1
{
    char _unk0x00[0x8C];
};
struct Object_1406C7190
{
    char _unk0x00[0x34];
};
struct Object_1406C7890
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    int n10;                            // 0x10
    float f14;                          // 0x14
};
struct Object_1406C78E0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1406C78E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_1406C78E0_2 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C78E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_1406C78E0_2 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
struct Object_1406C7CD0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1406C7CD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_1406C7CD0_2 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C7CD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_1406C7CD0_2 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
struct Object_1406C80D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    int n1C;                                // 0x1C
    float f20;                              // 0x20
};
struct Object_1406C80D0_inC5270
{
    char _unk0x00[0x28];
};
struct Object_1406C8590
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406C8590_1
{
    int _unk0x00[35];
};
struct Object_1406C8830
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1406C8B60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406C8B60_1
{
    Object_1406C8B60* p00;              // 0x00
};
struct Object_1406C8D70
{
    void* _unk0x00[2];
};
struct Object_1406C8D70_2
{
    void* _unk0x00[2];
};
struct Object_1406C8D70_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_1406C9190
{
    char _unk0x00[0x34];
};
struct Object_1406C9190_1
{
    Object_1406C9190* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1406C92E0_1
{
    void* sub_00000001406C9AE0(unsigned long long, void*);   // 0x00000001406C9AE0
};
#pragma pack(push, 1)
struct Sound_1406C59D0
{
    int _unk0x00;
    int n04;                            // 0x04
    char _unk0x08[0x38];
    unsigned int n40;                   // 0x40
    int _unk0x44;
    unsigned short n48;                 // 0x48
    int n4A;                            // 0x4A
};
#pragma pack(pop)
struct View_140426BE0
{
    View_140426BE0(const char*);   // 0x0000000140426BE0
    // iblis: differs the view's own constructor
    const char* pText;                  // 0x00
    unsigned long long nSize;           // 0x08
};

extern char g_0000000145C74DAD[];   // 0x0000000145C74DAD
extern char g_0000000145C75E20[];   // 0x0000000145C75E20
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E8A170[];   // 0x0000000149E8A170
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
// iblis: differs this file reads it as another type
extern char g_0000000145C75E48[];   // 0x0000000145C75E48
extern int g_000000014996FB18;   // 0x000000014996FB18
extern int g_000000014996FB1C;   // 0x000000014996FB1C
extern char g_0000000145C75E70[];   // 0x0000000145C75E70
extern char g_0000000145C75E98[];   // 0x0000000145C75E98
extern int g_0000000149E8A1C8;   // 0x0000000149E8A1C8
extern unsigned char g_00000001499762E8;   // 0x00000001499762E8
extern Object_1406C5080* g_0000000149E8AEE8;   // 0x0000000149E8AEE8
extern int g_0000000149E8AEF4;   // 0x0000000149E8AEF4
extern int g_00000001499762E4;   // 0x00000001499762E4
extern char g_0000000145C75DD0[];   // 0x0000000145C75DD0
extern char g_0000000145C75DF8[];   // 0x0000000145C75DF8
extern char g_0000000149E8A050[];   // 0x0000000149E8A050
extern int g_0000000149E8AEF0;   // 0x0000000149E8AEF0


void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static int sub_00000001406C53B0();
static void sub_00000001406C53E0();
static int sub_00000001406C54A0();
static int sub_00000001406C5680(Object_1406C5680* pArg1, int nArg2);
static void* sSoundChannelFindFree(Object_140604A30* pArg1, int nArg2);
static void sLogSoundFailure(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5);
static bool sub_00000001406C59D0(Sound_1406C59D0* pSound);
static float sub_00000001406C8040(void* pArg1, unsigned char nArg2);
static void* sub_00000001406C80D0(void* pArg1, Object_1406C80D0* pArg2, Object_1406C80D0_1* pArg3);


// 0x00000001406C3ED0
void* SoundChannelPlay(Object_140604A30* pArg1)
{
    Object_1406C3ED0 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C75E20, 1);
    unsigned char nLocal2 = 0;
    Object_1406C3ED0_1* pLocal3 = (Object_1406C3ED0_1*)sub_0000000140421DC0(pArg1->n04, &nLocal2, 0);
    if (!(pArg1->n44 & 1))
        pArg1->n04 = SoundSelectRandom(pArg1->n04, 0);
    else if (!nLocal2)
    {
        int nLocal4 = pLocal3->nC7;
        int nLocal5 = pArg1->n04 - nLocal4;
        unsigned char nLocal6 = 0;
        short* pLocal7 = (short*)sub_0000000140421DC0(nLocal4, &nLocal6, 0);
        if (nLocal6)
            pArg1->n04 = *pLocal7 + nLocal5;
    }
    if (!((bool(*)(void*))sub_00000001406C59D0)(pArg1))
    {
        sLogSoundFailure(pArg1->p6A, &pLocal3->n02, &pLocal3->n32, &pLocal3->nD4, 0);
        void* pLocal8 = nullptr;
        ((void(*)(void*))sub_000000014033AAB0)(&tLocal1);
        return pLocal8;
    }
    Object_1406C3ED0_2* pLocal9 = (Object_1406C3ED0_2*)sub_0000000140421DC0(pArg1->n04, nullptr, 0);
    if (!pLocal9)
    {
        Buffer tLocal10;
        void* pLocal11 = c_str(sub_000000014376F6D0(&tLocal10, pArg1->n04));
        void* pLocal12 = pArg1->p6A;
        sLogSoundFailure(pLocal12, &pLocal3->n02, pLocal11, g_0000000145C74DAD, 1);
        FreeBuffer(tLocal10);
        void* pLocal13 = nullptr;
        ((void(*)(void*))sub_000000014033AAB0)(&tLocal1);
        return pLocal13;
    }
    int nLocal14 = pArg1->n04;
    int nLocal15 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), pLocal3);
    sub_0000000140AE0BC0(nLocal15, nLocal14);
    int nLocal16 = 0;
    if (!(pLocal9->anAF[1] & gdwBitMasks[0]))
        nLocal16 |= 6;
    Object_1406C4930_1_SoundChannelPlay* pLocal17 = (Object_1406C4930_1_SoundChannelPlay*)sSoundChannelFindFree(pArg1, nLocal16);
    if (!pLocal17)
    {
        sLogSoundFailure(pArg1->p6A, &pLocal9->n02, &pLocal9->n32, &pLocal9->nD4, 2);
        void* pLocal18 = nullptr;
        ((void(*)(void*))sub_000000014033AAB0)(&tLocal1);
        return pLocal18;
    }
    Object_1406C3ED0_3 tLocal19;
    sub_0000000140421F20(pArg1->n04, &tLocal19, 155);
    bool bLocal20 = (pLocal9->anAF[0] & gdwBitMasks[5]) != 0;
    int nLocal21 = pLocal9->nBF;
    void* pLocal22 = &pLocal9->n02;
    UNIT* pLocal23 = pArg1->p2C ? *pArg1->p2C : nullptr;
    if (pLocal23 == UnitGetControl(UnitGetControlIndex()) && (((const char*(*)(const char*, const char*))bcStrStr)((char const*)pLocal22, (char const*)"_run_") || ((const char*(*)(const char*, const char*))bcStrStr)((char const*)pLocal22, (char const*)"_walk_")))
        nLocal21 = 0x8F403157;
    unsigned char nLocal24 = pLocal9->nA2;
    if (!D2SoundSampleInit(&pLocal17->n00, &tLocal19, nLocal16 & 2 ? true : false, bLocal20, nLocal21, nLocal24))
    {
        sLogSoundFailure(pArg1->p6A, &pLocal9->n02, &pLocal9->n32, &pLocal9->nD4, 4);
        void* pLocal26 = nullptr;
        ((void(*)(void*))sub_000000014033AAB0)(&tLocal1);
        return pLocal26;
    }
    sub_00000001415679B0(&pLocal17->n00, pLocal9->anAF[1] & gdwBitMasks[4] ? true : false);
    if (!bLocal20 && pLocal9->nD3 == 1)
    {
        int nLocal27 = pLocal9->anA3[0];
        sub_0000000141567A80(&pLocal17->n00, nLocal27, 1);
    }
    pLocal17->p14 = pArg1;
    sub_0000000141567C70(&pLocal17->n00, (float)pLocal9->nC3 / 1e+02f);
    sub_0000000141568520(&pLocal17->n00, pArg1->n4E);
    if (nLocal16 & 2)
        sub_0000000141567D50(&pLocal17->n00, (float)pLocal9->nC5);
    int nLocal28 = 100;
    if (pLocal9->nB7 && pLocal9->nB9)
        nLocal28 = sub_00000001406C0070(pLocal9->nB9 - pLocal9->nB7) + pLocal9->nB7;
    sub_00000001415675E0(&pLocal17->n00, nLocal28);
    pLocal17->n2C = sub_00000001406C0130(pLocal9->nB5, pLocal9->nB6);
    pLocal17->n28 = -1;
    pLocal17->f30 = 0.0f;
    memset(&pLocal17->t1C, 0, 12);
    ((void(*)(Object_1406C4930_1_SoundChannelPlay*, unsigned char))SoundChannelSetLocation)(pLocal17, 1);
    if (!D2SoundSampleStart(&pLocal17->n00))
    {
        sLogSoundFailure(pArg1->p6A, &pLocal9->n02, &pLocal9->n32, &pLocal9->nD4, 6);
        sub_00000001415663A0(&pLocal17->n00);
        pLocal17->p14 = nullptr;
        void* pLocal29 = nullptr;
        ((void(*)(void*))sub_000000014033AAB0)(&tLocal1);
        return pLocal29;
    }
    if (D2SoundGetAttenuationMode() == 1)
        D2SoundSampleSetMinDistance(&pLocal17->n00, sub_0000000140422080(pArg1->n04));
    Object_1406C3ED0_5* pLocal30;
    if (pArg1->p6A < sub_00000001406C9C20(sub_00000001406C7F40(g_0000000149E8A170)))
    {
        void* pLocal31 = sub_00000001406C7F40(g_0000000149E8A170);
        void* pLocal32 = pArg1->p6A;
        pLocal30 = (Object_1406C3ED0_5*)sub_00000001406C8C20(pLocal31, pLocal32);
    }
    else
    {
        Object_1406C3ED0_6 tLocal33;
        pLocal30 = ((Object_1406C3ED0_7*)sub_00000001406C3D80(&tLocal33, pLocal22))->p08;
    }
    Object_1406C3ED0_5* pLocal34 = pLocal30;
    Object_1406C3ED0_5* pLocal35 = pLocal34;
    Object_1406C3ED0_8 tLocal36 = {};
    pLocal35->t04 = pLocal17->t1C;
    pLocal35->f14 = sub_00000001406C8040(&tLocal36, (unsigned char)pLocal17->n2C);
    pLocal35->n00 = nLocal2 ? 1 : 0;
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal35->n18), &pLocal9->n02);
    sub_00000001406C7030((Registry_1409A3300*)(&pLocal35->n38), &pLocal9->n32);
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal35->n68), &pLocal9->nD4);
    Object_1406C4930_1_SoundChannelPlay* pLocal37 = pLocal17;
    ((void(*)(void*))sub_000000014033AAB0)(&tLocal1);
    return pLocal37;
}

// 0x00000001406C4840
void sub_00000001406C4840(Object_1406C4840* pArg1)
{
    Object_1406C4840* pLocal1 = pArg1;
    if (sub_000000014060C5D0(&pLocal1->n00))
    {
        if (pLocal1->p14)
        {
            int nLocal2 = sub_00000001415682E0(&pLocal1->n00);
            pLocal1->p14->n52 = nLocal2;
        }
        sub_00000001415663A0(&pLocal1->n00);
    }
    sub_00000001406C5EA0((Object_1406C5EA0*)pLocal1);
}

// 0x00000001406C48C0
void sub_00000001406C48C0()
{
    if (!sub_000000014155CF10())
        return;
    sub_0000000141568690(0);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal1)
    {
        sub_00000001406C4840((Object_1406C4840*)(sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal1)));
    }
    sub_0000000141568670();
}

// 0x00000001406C4930
void SoundChannelSetLocation(Object_1406C4930_1* pArg1, unsigned char nArg2)
{
    Object_1406C4930 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C75E48, 1);
    Object_1406C4930_1* pLocal2 = pArg1;
    (void)(pLocal2->p14 || (_wassert((wchar_t const*)L"ptChannel->ptInst", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundChan.cpp", 653), 0));
    Object_1406C4930_2* pLocal3 = pLocal2->p14;
    Object_1406C4930_3* pLocal4 = (Object_1406C4930_3*)sub_0000000140421DC0(pLocal3->n04, nullptr, 0);
    Object_1406C4930_4* pLocal5 = (Object_1406C4930_4*)(&pLocal3->t14);
    int nLocal6 = pLocal3->n24;
    if (pLocal4->anAF[1] & gdwBitMasks[3])
        nLocal6 = nLocal6 * sub_0000000142A47E70(sub_0000000140580060()) / 100;
    if (g_000000014996FB18 != 100 && !sub_00000001406C01B0(pLocal3->n04) && !sub_00000001406C02B0(pLocal3->n04) && !sub_00000001406C03B0(pLocal3->n04))
        nLocal6 = nLocal6 * g_000000014996FB18 / 100;
    if (g_000000014996FB1C != 100 && !(pLocal4->anAF[1] & gdwBitMasks[2]))
        nLocal6 = nLocal6 * g_000000014996FB1C / 100;
    if (!nArg2 && nLocal6 == pLocal2->n28 && pLocal3->f28 == pLocal2->f30 && sub_0000000141567450(&pLocal2->n00) == nLocal6 && !memcmp((const void*)(&pLocal3->t14), (const void*)(&pLocal2->t1C), 12))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal7 = nLocal6 * pLocal2->n2C / 255;
    float fLocal8 = pLocal5->f00;
    float fLocal9 = pLocal5->f04;
    float fLocal10 = pLocal5->f08;
    if (!D2SoundGetAttenuationMode())
    {
        float fLocal11 = ((Object_1406C4930_6*)sub_000000014155CF70())->f1C;
        fLocal8 *= fLocal11;
        fLocal9 *= fLocal11 * 2.0f;
        fLocal10 *= fLocal11;
    }
    if (pLocal2->n10 == 0)
    {
        float fLocal12 = sub_0000000140422080(pLocal3->n04);
        float fLocal13 = sub_0000000140422130(pLocal3->n04);
        float fLocal14 = sub_00000001406C0770(pLocal5->f00, pLocal5->f04);
        if (fLocal14 > fLocal12)
        {
            float fLocal15 = fLocal13 - fLocal12;
            float fLocal16 = fLocal13 - fLocal14;
            nLocal7 = (int)((float)nLocal7 * fLocal16 / fLocal15);
        }
        int nLocal17;
        int nLocal18;
        sub_00000001415626D0(fLocal8, fLocal9, fLocal10, &nLocal17, &nLocal18);
        sub_00000001415674F0(&pLocal2->n00, nLocal18);
        nLocal7 = nLocal7 * nLocal17 / 255;
    }
    if (pLocal2->n10 & 2)
        sub_0000000141567780(&pLocal2->n00, fLocal8, fLocal9, fLocal10);
    sub_0000000141567B90(&pLocal2->n00, pLocal3->f28);
    sub_0000000141567330(&pLocal2->n00, nLocal7);
    pLocal2->t1C = pLocal3->t14;
    pLocal2->n28 = nLocal6;
    pLocal2->f30 = pLocal3->f28;
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001406C4D90
int sub_00000001406C4D90(Object_1406C4D90* pArg1)
{
    Object_1406C4D90* pLocal1 = pArg1;
    return sub_00000001415682E0(&pLocal1->n00);
}

// 0x00000001406C4DD0
bool sub_00000001406C4DD0(Object_1406C4DD0* pArg1)
{
    if (!pArg1 || sub_0000000140608580(&pArg1->n00, 0))
    {
        return false;
    }
    return sub_0000000141566E10(&pArg1->n00);
}

// 0x00000001406C4E20
void SoundChannelHandling()
{
    Object_1406C4E20 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C75E70, 1);
    if ((unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0) != (unsigned long long)(unsigned int)(unsigned short)sub_00000001406C53B0())
    {
        sub_00000001406C53E0();
        sub_00000001406C54A0();
    }
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal2)
    {
        Object_1406C4E20_1* pLocal3 = (Object_1406C4E20_1*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal2);
        if (pLocal3->p14 && !(((Object_1406C4E20_3*)sub_0000000140421DC0(pLocal3->p14->n04, nullptr, 0))->anAF[1] & gdwBitMasks[4]) && !sub_0000000141566E10(&pLocal3->n00))
        {
            if (sub_0000000141567170(&pLocal3->n00))
                sub_00000001406C4840((Object_1406C4840*)pLocal3);
            sub_00000001406C5EA0((Object_1406C5EA0*)pLocal3);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001406C4F50
void* SoundChannelFind(int nArg1)
{
    Object_1406C4F50 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C75E98, 1);
    if (g_0000000149E8A1C8 == 0)
    {
        void* pLocal2 = nullptr;
        sub_000000014033AAB0(&tLocal1);
        return pLocal2;
    }
    Object_1406C4F50_1* pLocal3 = nullptr;
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal4)
    {
        Object_1406C4F50_1* pLocal5 = (Object_1406C4F50_1*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal4);
        if (!pLocal5->p14 || pLocal5->p14->n04 != nArg1)
            continue;
        if (!sub_0000000141566E10(&pLocal5->n00))
            continue;
        if (!pLocal3 || pLocal5->p14->n40 < pLocal3->p14->n40)
            pLocal3 = pLocal5;
    }
    Object_1406C4F50_1* pLocal6 = pLocal3;
    sub_000000014033AAB0(&tLocal1);
    return pLocal6;
}

// 0x00000001406C5080
void sub_00000001406C5080()
{
    if (!g_00000001499762E8)
    {
        g_0000000149E8AEE8 = nullptr;
        return;
    }
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    Object_1406C9190_1* pLocal3 = (Object_1406C9190_1*)g_0000000149E8A1D0;
    Object_1406C5080_1* pLocal4 = (Object_1406C5080_1*)sub_00000001406C8F60(pLocal3);
    for (Object_1406C5080_1* pLocal5 = (Object_1406C5080_1*)sub_00000001406C9190(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1406C5080_1* pLocal6 = pLocal4;
        if (pLocal6->p14 && sub_000000014060C5D0(&pLocal6->n00) && sub_0000000141566E10(&pLocal6->n00))
        {
            ++nLocal1;
            nLocal2 += pLocal6->p14->n48;
        }
    }
    if (nLocal1 > 1)
        nLocal2 /= nLocal1;
    float fLocal7 = (float)nLocal1;
    float fLocal8 = fLocal7 / (float)(unsigned short)sub_00000001406C53B0();
    if (fLocal8 > 0.85f && nLocal2 >= 100)
    {
        void* pLocal9 = &g_0000000149E8AEE8->n0C;
        g_0000000149E8AEE8 = *(Object_1406C5080**)sub_00000001406C6FD0((long long*)(&pLocal9), (long long*)((void*)"}"));
        return;
    }
    void* pLocal10 = (char*)g_0000000149E8AEE8 - 1;
    void* pLocal11 = nullptr;
    g_0000000149E8AEE8 = *(Object_1406C5080**)sub_00000001406C6F10((long long*)(&pLocal11), (long long*)(&pLocal10));
}

// 0x00000001406C5220
void sub_00000001406C5220(int nValue)
{
    g_0000000149E8AEF4 = nValue;
    sub_00000001406C53E0();
    sub_00000001406C54A0();
}

// 0x00000001406C5270
void sub_00000001406C5270(int nArg1, unsigned char nArg2)
{
    if (nArg1 == g_00000001499762E4 && !nArg2)
        return;
    Object_1406C5270* pLocal1;
    if (sub_0000000142A47E70(sub_00000001405808D0()))
        pLocal1 = (Object_1406C5270*)((unsigned long long(*)(int))sub_00000001406EE1C0)(sub_0000000140421B00((void*)"ESOUNDENVIRON_DISABLE_REVERB"));
    else
        pLocal1 = (Object_1406C5270*)((unsigned long long(*)(int))sub_00000001406EE1C0)(nArg1);
    if (sub_000000014155CF60())
    {
        Object_1406C5270_1 tLocal2 = {};
        Object_1406C80D0_inC5270 tLocal3;
        sub_00000001406C80D0(&tLocal2, (Object_1406C80D0*)(&tLocal3), &pLocal1->at74[0]);
        Object_1406C80D0_inC5270 tLocal4;
        sub_00000001406C80D0(&tLocal2, (Object_1406C80D0*)(&tLocal4), &pLocal1->at74[1]);
        D2SoundEAXSetParams(&tLocal3, &tLocal4);
    }
    g_00000001499762E4 = nArg1;
}

// 0x00000001406C53B0
static int sub_00000001406C53B0()
{
    int nLocal1 = ((Object_1406C53B0*)sub_000000014155CF70())->n34;
    return nLocal1 + ((Object_1406C53B0_1*)sub_000000014155CF70())->n36;
}

// 0x00000001406C53E0
static void sub_00000001406C53E0()
{
    if (g_0000000149E8A1C8 == 0)
        return;
    sub_00000001406C48C0();
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal1)
    {
        Object_1406C53E0* pLocal2 = (Object_1406C53E0*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal1);
        D2SoundSampleDestroy(&pLocal2->n00);
        Object_1406C53E0_1 tLocal3;
        sub_000000014060BB40(&tLocal3, nullptr);
        sub_000000014060C2C0(&pLocal2->n00, &tLocal3);
        sub_000000014060C040(&tLocal3);
    }
    g_0000000149E8A1C8 = 0;
    sub_00000001406C7CA0(g_0000000149E8A170, nullptr);
}

// 0x00000001406C54A0
static int sub_00000001406C54A0()
{
    if (!sub_000000014155CF10())
        return 0;
    (void)(g_0000000149E8A1C8 == 0 || (_wassert((wchar_t const*)L"!sgfSoundChannelsActive", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundChan.cpp", 211), 0));
    void* pLocal1;
    sub_00000001406C7C40(g_0000000149E8A170, sub_00000001406C7330(&pLocal1));
    sub_00000001406C7B10(&pLocal1);
    sub_00000001406C9040(g_0000000149E8A1D0);
    Object_1406C54A0 tLocal2 = {};
    Object_1406C54A0_1 tLocal3;
    sub_00000001406C77F0(&tLocal3);
    ((Object_1406C92E0_1*)g_0000000149E8A1D0)->sub_00000001406C9AE0((unsigned long long)(unsigned int)(unsigned short)sub_00000001406C53B0(), &tLocal3);
    sub_00000001406C7BB0(&tLocal3);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal4)
    {
        Object_1406C54A0_2* pLocal5 = (Object_1406C54A0_2*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal4);
        pLocal5->n10 = 0;
        if (nLocal4 < (unsigned long long)(unsigned int)((Object_1406C54A0_3*)sub_000000014155CF70())->n34)
            pLocal5->n10 = 0;
        else
            pLocal5->n10 = 6;
        Object_1406C54A0_4 tLocal6;
        sub_000000014060C2C0(&pLocal5->n00, sub_00000001415662E0(&tLocal6, pLocal5->n10, g_0000000149E8AEF4 != 0 ? true : false));
        sub_000000014060C040(&tLocal6);
        if (!sub_000000014060C5D0(&pLocal5->n00))
        {
            sub_00000001406C53E0();
            return 0;
        }
    }
    sub_00000001406C5270(0, 0);
    g_0000000149E8A1C8 = 1;
    return 1;
}

// 0x00000001406C5680
static int sub_00000001406C5680(Object_1406C5680* pArg1, int nArg2)
{
    return pArg1->n10 == nArg2 ? 1 : 0;
}

// 0x00000001406C56C0
static void* sSoundChannelFindFree(Object_140604A30* pArg1, int nArg2)
{
    Object_1406C56C0 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C75DD0, 1);
    long long nLocal2 = 0;
    for (; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal2)
    {
        Object_1406C5680_sSoundChannelFindFree* pLocal3 = (Object_1406C5680_sSoundChannelFindFree*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal2);
        if (pLocal3->p14)
            continue;
        if (!sub_00000001406C5680((Object_1406C5680*)pLocal3, nArg2))
            continue;
        if (sub_0000000141566E10(&pLocal3->n00))
            continue;
        sub_00000001415663A0(&pLocal3->n00);
        Object_1406C5680_sSoundChannelFindFree* pLocal4 = pLocal3;
        sub_000000014033AAB0(&tLocal1);
        return pLocal4;
    }
    Object_1406C5680_sSoundChannelFindFree* pLocal5 = nullptr;
    nLocal2 = 0;
    for (; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal2)
    {
        Object_1406C5680_sSoundChannelFindFree* pLocal6 = (Object_1406C5680_sSoundChannelFindFree*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal2);
        if (!sub_00000001406C5680((Object_1406C5680*)pLocal6, nArg2))
            continue;
        if (!pLocal6->p14)
            continue;
        if (!pLocal5 || sub_0000000140604A30(pLocal5->p14, (Object_140604A30_1*)pLocal6->p14, 1, 1))
            pLocal5 = pLocal6;
    }
    if (pLocal5 && sub_0000000140604A30(pArg1, (Object_140604A30_1*)pLocal5->p14, 0, 0))
    {
        sub_00000001406C4840((Object_1406C4840*)pLocal5);
        Object_1406C5680_sSoundChannelFindFree* pLocal7 = pLocal5;
        sub_000000014033AAB0(&tLocal1);
        return pLocal7;
    }
    void* pLocal8 = nullptr;
    sub_000000014033AAB0(&tLocal1);
    return pLocal8;
}

// 0x00000001406C58B0
static void sLogSoundFailure(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1406C58B0 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C75DF8, 1);
    Object_1406C58B0_1* pLocal2;
    if (pArg1 < sub_00000001406C9C20(sub_00000001406C7F40(g_0000000149E8A170)))
    {
        void* pLocal3 = sub_00000001406C7F40(g_0000000149E8A170);
        pLocal2 = (Object_1406C58B0_1*)sub_00000001406C8C20(pLocal3, pArg1);
    }
    else
    {
        Object_1406C58B0_2 tLocal4;
        pLocal2 = ((Object_1406C58B0_3*)sub_00000001406C3D80(&tLocal4, pArg2))->p08;
    }
    Object_1406C58B0_1* pLocal5 = pLocal2;
    Object_1406C58B0_1* pLocal6 = pLocal5;
    pLocal6->n00 = 2;
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal6->n18), pArg2);
    sub_00000001406C7030((Registry_1409A3300*)(&pLocal6->n38), pArg3);
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal6->n68), pArg4);
    pLocal6->n88 = nArg5;
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001406C59D0
static bool sub_00000001406C59D0(Sound_1406C59D0* pSound)
{
    if (!(*(void**)&g_0000000149E8AEE8))
    {
        Channel_1406C8F60* pChannel = ((Channel_1406C8F60*)SoundChannelFind(pSound->n04));
        if (pChannel && pChannel->p14->n4A == 0 && pSound->n40 - pChannel->p14->n40 < 2 && pChannel->p14->n48 >= pSound->n48)
        {
            return false;
        }
    }
    else
    {
        int nGroup = sub_0000000140421580(pSound->n04);
        unsigned int nTicks = 4;
        View_140426BE0 tName((char*)sub_0000000140421DC0(nGroup, nullptr, 0) + 2);
        if (((const char*(*)(View_140426BE0, View_140426BE0))sub_00000001406C8D70)(tName, "impact") || ((const char*(*)(View_140426BE0, View_140426BE0))sub_00000001406C8D70)(tName, "hit") || ((const char*(*)(View_140426BE0, View_140426BE0))sub_00000001406C8D70)(tName, "attack") || ((const char*(*)(View_140426BE0, View_140426BE0))sub_00000001406C8D70)(tName, "death"))
        {
            nTicks = 10;
        }
        unsigned short nVolume = pSound->n48 - ((const unsigned short&(*)(const unsigned short&, const unsigned short&))sub_00000001406C6F70)(pSound->n48, 75);
        for (Channel_1406C8F60& tChannel : (*(Channels_149E8A1D0*)g_0000000149E8A1D0))
        {
            if (!tChannel.p14)
            {
                continue;
            }
            if (sub_0000000140421580(tChannel.p14->n04) == nGroup)
            {
                bool bRecent = sub_000000014060C5D0(tChannel.a00) && sub_0000000141566E10(tChannel.a00) && tChannel.p14->n48 >= nVolume && pSound->n40 - tChannel.p14->n40 <= nTicks;
                if (bRecent)
                {
                    return false;
                }
            }
        }
    }
    return true;
}

// 0x00000001406C5EA0
void sub_00000001406C5EA0(Object_1406C5EA0* pArg1)
{
    if (pArg1->p14)
    {
        pArg1->p14->n3C = 2;
        pArg1->p14->p34 = nullptr;
        pArg1->p14 = nullptr;
    }
}

// 0x00000001406C5EF0
void sub_00000001406C5EF0()
{
    if (!sub_0000000142959C00((char const*)"Sound Log Filter", 0))
        return;
    sub_00000001439BA440(g_0000000149E8A050, 1);
    if (sub_000000014294F900((char const*)"Channel", g_0000000149E8AEF0 == 0 ? true : false))
        g_0000000149E8AEF0 = 0;
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294F900((char const*)"Sound ID", g_0000000149E8AEF0 == 1 ? true : false))
        g_0000000149E8AEF0 = 1;
}

// 0x00000001406C6B80
void* sub_00000001406C6B80(Object_1406C6B80* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1406C6B80_1*)sub_0000000140600B90(pArg2))->p00;
    pArg1->p08 = sub_00000001406C7EE0(sub_00000001406C7210(pArg3));
    return pArg1;
}

// 0x00000001406C6C10
void sub_00000001406C6C10(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(52, pArg1);
    sub_00000001406C79B0(pLocal1, pArg2);
}

// 0x00000001406C6C80
void sub_00000001406C6C80(Object_1406C6C80* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_00000001406C8480(pArg1, 0);
    }
}

// 0x00000001406C6CE0
void sub_00000001406C6CE0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    ((void(*)(void*, void*, void*))sub_00000001406C7190)(pArg1, (void*)((long long)((char*)pArg2 - (char*)pArg1) / 52), pArg3);
}

// 0x00000001406C6D40
void sub_00000001406C6D40(Object_1406C6D40* pArg1, Object_1406C6D40* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_00000001406C6F00(pArg1);
        ((void*(*)(void*, void*, unsigned char))sub_00000001406C6C10)(pLocal3, pArg3, nLocal2);
    }
}

// 0x00000001406C6E40
void* sub_00000001406C6E40(Object_1406C6E40_1* pArg1, Object_1406C6E40_1* pArg2, Object_1406C6E40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(52, sub_00000001406C6F00(pArg3));
        void* pLocal2 = sub_00000001406C73A0(pArg1);
        sub_00000001406C78E0((Object_1406C78E0*)pLocal1, (Object_1406C78E0_1*)pLocal2);
    }
    return pArg3;
}

// 0x00000001406C6F10
void* sub_00000001406C6F10(long long* pArg1, long long* pArg2)
{
    long long* pLocal1 = *pArg1 > *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x00000001406C6F70
void* sub_00000001406C6F70(unsigned short* pArg1, unsigned short* pArg2)
{
    unsigned short* pLocal1 = *pArg1 < *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x00000001406C6FD0
void* sub_00000001406C6FD0(long long* pArg1, long long* pArg2)
{
    long long* pLocal1 = *pArg1 < *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x00000001406C7030
void sub_00000001406C7030(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)48, (const char*)pArg2);
}

// 0x00000001406C7060
void* sub_00000001406C7060(Object_1406C7060* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406C99B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406C7060_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(140, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 140);
    sub_00000001406C7890((Object_1406C7890*)pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406C7190
void* sub_00000001406C7190(Object_1406C7190* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        sub_00000001406C7DA0(pArg1, pArg3);
    }
    return pArg1;
}

// 0x00000001406C7220
bool sub_00000001406C7220(float fArg1)
{
    return sub_00000001406C93D0(fArg1) == 1;
}

// 0x00000001406C7270
bool sub_00000001406C7270(float fArg1)
{
    return sub_00000001406C93D0(fArg1) == 2;
}

void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0
struct Object_1406C7330
{
    Object_1406C7330();                     // 0x00000001406C76C0
    char aData[0xFFFA8];
};

// 0x00000001406C7330
void* sub_00000001406C7330(void* pResult)
{
    sub_00000001406C6B00(pResult, new Object_1406C7330());
    return pResult;
}

// 0x00000001406C7890
void* sub_00000001406C7890(Object_1406C7890* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n04), 0, 12);
    pArg1->n10 = 0;
    pArg1->f14 = 0.0f;
    return pArg1;
}

// 0x00000001406C78E0
void* sub_00000001406C78E0(Object_1406C78E0* pArg1, Object_1406C78E0_1* pArg2)
{
    Object_1406C78E0* pLocal1 = pArg1;
    sub_000000014060BAD0(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p14 = pArg2->p14;
    pArg1->t1C = pArg2->t1C;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->f30 = pArg2->f30;
    return pArg1;
}

// 0x00000001406C7CD0
void* sub_00000001406C7CD0(Object_1406C7CD0* pArg1, Object_1406C7CD0_1* pArg2)
{
    sub_000000014060C2C0(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p14 = pArg2->p14;
    pArg1->t1C = pArg2->t1C;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->f30 = pArg2->f30;
    return pArg1;
}

// 0x00000001406C8040
static float sub_00000001406C8040(void* pArg1, unsigned char nArg2)
{
    float fLocal1 = (float)nArg2 / 255.0f;
    float fLocal2 = sub_00000001406C9900(fLocal1);
    if (sub_00000001406C7270(fLocal2) || sub_00000001406C7220(fLocal2))
        return sub_00000001406C9960();
    return 6.0f * fLocal2;
}

// 0x00000001406C80D0
static void* sub_00000001406C80D0(void* pArg1, Object_1406C80D0* pArg2, Object_1406C80D0_1* pArg3)
{
    Object_1406C80D0 tLocal1 = {};
    tLocal1.n00 = pArg3->n00;
    tLocal1.n04 = pArg3->n04;
    tLocal1.n08 = pArg3->n08;
    tLocal1.f0C = (float)pArg3->n0C / 1e+03f;
    tLocal1.f10 = (float)pArg3->n10 / 1e+03f;
    tLocal1.n14 = pArg3->n14;
    tLocal1.f18 = (float)pArg3->n18 / 1e+03f;
    tLocal1.n1C = pArg3->n1C;
    tLocal1.f20 = (float)pArg3->n20 / 1e+03f;
    *pArg2 = tLocal1;
    return pArg2;
}

// 0x00000001406C8480
void* sub_00000001406C8480(void* pObject, unsigned int nFlags)
{
    sub_00000001406C7BB0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, (size_t)0x34);
    }

    return pObject;
}

// 0x00000001406C8590
void sub_00000001406C8590(Object_1406C8590* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406C6C60(pArg1->p00, (Object_1406C8590_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406C84D0(pArg1);
}

// 0x00000001406C8830
void sub_00000001406C8830(Object_1406C8830* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 0x1D41);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001406C8AC0
void sub_00000001406C8AC0(Array_1406C8AC0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406C6DC0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001406C6C60(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406C84D0(pArray);
}

// 0x00000001406C8B60
void sub_00000001406C8B60(void* pArg1, void* pArg2)
{
    Object_1406C8B60_1* pLocal1 = (Object_1406C8B60_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x8C), 16);
}

// 0x00000001406C8C90
unsigned char sub_00000001406C8C90(void* pArg1, void* pArg2)
{
    if ((unsigned long long)sub_00000001406C9C60(pArg1) != (unsigned long long)sub_00000001406C9C60(pArg2))
        return 0;
    char* pLocal1 = (char*)sub_00000001406C8F80(pArg1);
    char* pLocal2 = (char*)sub_00000001406C91B0(pArg1);
    for (char* pLocal3 = (char*)sub_00000001406C8F80(pArg2); pLocal1 != pLocal2; ++pLocal1, ++pLocal3)
    {
        if (*pLocal1 != *pLocal3)
            return 0;
    }
    return 1;
}

// 0x00000001406C8D70
void* sub_00000001406C8D70(void* pArg1, void* pArg2)
{
    if (sub_00000001406C9C60(pArg2) > sub_00000001406C9C60(pArg1))
    {
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)sub_00000001406C8F80(pArg1);
    void* pLocal2 = (void*)((char*)sub_00000001406C91B0(pArg1) - (char*)sub_00000001406C9C60(pArg2));
    for (; ; ++nLocal1)
    {
        Object_1406C8D70 tLocal3;
        tLocal3 = *(Object_1406C8D70*)pArg2;
        Object_1406C8D70_2 tLocal5;
        void* pLocal4 = &tLocal5;
        Object_1406C8D70_3 tLocal6;
        *(Object_1406C8D70*)(&tLocal6) = *(Object_1406C8D70*)sub_00000001406C7A80(pLocal4, (void*)nLocal1, sub_00000001406C9C60(pArg2));
        *(Object_1406C8D70*)(&tLocal6.n18) = tLocal3;
        *(Object_1406C8D70*)(&tLocal6.n28) = *(Object_1406C8D70*)(&tLocal6);
        if (sub_00000001406C8C90(&tLocal6.n28, &tLocal6.n18))
        {
            return (void*)nLocal1;
        }
        if ((void*)nLocal1 == pLocal2)
        {
            break;
        }
    }
    return 0;
}

// 0x00000001406C9190
void* sub_00000001406C9190(Object_1406C9190_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406C7330, 0x00000001406C73B0, 0x00000001406C74B0, 0x00000001406C8430, 0x00000001406C8FE0, 0x00000001406C9040
