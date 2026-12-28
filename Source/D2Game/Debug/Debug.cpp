// Source/D2Game/Debug/Debug.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 38 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/DebugPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Class_140BA3D00;
struct D2DynamicPathStrc;
struct D2ItemsTxt;
struct D2MonStatsTxt;
struct D2PlayerDataStrc;
struct D2SkillsTxt_inC54A0;
struct D2StatListStrc;
struct Object_140336000;
struct Object_14038C1A0;
struct Object_140877F30;
struct Object_14090BC00;
struct Object_1409E9F30;
struct Object_140BC4D30_1;
struct Object_140BC4EA0;
struct Object_140BC4F70_1;
struct Object_140BC50B0;
struct Object_140BC50B0_1;
struct Object_140BC5100;
struct Object_140BC5190;
struct Object_140BC5190_1;
struct Object_140BC5190_2;
struct Object_140BC5310;
struct Object_140BC5310_1;
struct Object_140BC5310_2;
struct Object_140BC54A0;
struct Object_140BC54A0_1;
struct Object_140BC54A0_2;
struct Object_140BC54A0_4;
struct Object_140BC54A0_6;
struct Object_140BC54A0_7;
struct Object_140BC5B00;
struct Object_140BC5B00_1;
struct Object_140BC5D20;
struct Object_140BC5D20_1;
struct Object_140BC5D20_2;
struct Object_140BC5E70;
struct Object_140BC5E70_1;
struct Object_140BC5E70_2;
struct Object_140BC5E70_3;
struct Object_140BC5F60;
struct Object_140BC5F60_1;
struct Object_140BC6010;
struct Object_140BC6010_1;
struct Object_140BC6010_2;
struct Object_140BC6110;
struct Object_140BC6110_1;
struct Object_140BC6110_2;
struct Object_140BC6210;
struct Object_140BC6210_1;
struct Object_140BC6210_2;
struct Object_140BC6390;
struct Object_140BC6390_1;
struct Object_140BC64C0;
struct Object_140BC64C0_1;
struct Object_140BC64C0_2;
struct Object_140BC6770;
struct Object_140BC6770_1;
struct Object_140BC6770_2;
struct Object_140BC6980;
struct Object_140BC6980_1;
struct Object_140BC6AA0;
struct Object_140BC6AA0_2;
struct Object_140BC6AA0_3;
struct Object_140BC6AA0_4;
struct Object_140BC6AA0_5;
struct Object_140BC6EB0_1;
struct Object_140BC7290;
struct Object_140BC80B0;
struct Object_140BC80B0_1;
struct Object_140BC84A0;
struct Object_140BC84A0_1;
struct Object_140BC84A0_Arg4;
struct Object_140BC8910;
struct Object_140BC8910_1;
struct Object_140BC8910_2;
struct Object_140BC8910_3;
struct Object_140BC8C10;
struct Object_140BC8C10_1;
struct Object_140BC8C10_2;
struct Object_140BC8C10_3;
struct Object_140BC90F0;
struct Object_140BC90F0_1;
struct Object_140BC90F0_2;
struct Object_140BC90F0_3;
struct Object_140BC90F0_4;
struct Object_140BC90F0_5;
struct Object_140BC9360;
struct Object_140BC9360_2;
struct Object_140BC9B00;
struct Object_140BC9B00_1;
struct Object_140BC9B00_2;
struct Object_140C9ED20;
struct Record_1400C5F30;
struct sub_0000000140914D20_Object;
struct sub_0000000140914D70_Object;
struct sub_0000000140914DC0_Object;


struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    void* dwPrecisionX;                     // 0x00
    void* t08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int t18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x14];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                      // 0x8C
    unsigned char n8D;                      // 0x8D
    void* p8E;                              // 0x8E
    char _unk0x96[0xA];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x137];
    int n200;                               // 0x200
    unsigned char n204;                     // 0x204
};
#pragma pack(pop)
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short nNameStr;                // 0x36
};
struct D2SkillsTxt_inC54A0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140336000
{
    void* sub_0000000140691AC0(unsigned long long, long long, unsigned char);   // 0x0000000140691AC0
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x30];
};
struct Object_140BC4D30_1
{
    void* p00;                          // 0x00
};
struct Object_140BC4EA0
{
    char _unk0x00[0x2638];
    void* ap2638[1];                        // 0x2638
};
struct Object_140BC4F70_1
{
    void* p00;                          // 0x00
};
struct Object_140BC50B0
{
    void* _unk0x00[2];
};
struct Object_140BC50B0_1
{
    void* _unk0x00[2];
};
struct Object_140BC5100
{
    char _unk0x00[0xA0];
};
struct Object_140BC5190
{
    char _unk0x00[0xA0];
};
struct Object_140BC5190_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC5190_2
{
    char _unk0x00[0x100];
};
struct Object_140BC5310
{
    char _unk0x00[0xA0];
};
struct Object_140BC5310_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC5310_2
{
    char _unk0x00[0x100];
};
struct Object_140BC54A0
{
    void* _unk0x00[20];
};
struct Object_140BC54A0_1
{
    void* _unk0x00[20];
};
struct Object_140BC54A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Object_140BC54A0_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140BC54A0_6
{
    long long _unk0x00[36];
};
struct Object_140BC54A0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[10];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[5];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_140BC5B00
{
    char _unk0x00[0xA0];
};
struct Object_140BC5B00_1
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x14];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
struct Object_140BC5D20
{
    char _unk0x00[0xA0];
};
struct Object_140BC5D20_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC5D20_2
{
    char _unk0x00[0x100];
};
struct Object_140BC5E70
{
    void* _unk0x00[3];
};
struct Object_140BC5E70_1
{
    void* _unk0x00[2];
};
struct Object_140BC5E70_2
{
    void* _unk0x00[2];
};
struct Object_140BC5E70_3
{
    void* _unk0x00[2];
};
struct Object_140BC5F60
{
    char _unk0x00[0xA0];
};
struct Object_140BC5F60_1
{
    char _unk0x00[0x100];
};
struct Object_140BC6010
{
    char _unk0x00[0xA0];
};
struct Object_140BC6010_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC6010_2
{
    char _unk0x00[0x100];
};
struct Object_140BC6110
{
    char _unk0x00[0xA0];
};
struct Object_140BC6110_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC6110_2
{
    char _unk0x00[0x100];
};
struct Object_140BC6210
{
    char _unk0x00[0xA0];
};
struct Object_140BC6210_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC6210_2
{
    char _unk0x00[0x100];
};
struct Object_140BC6390
{
    char _unk0x00[0xA0];
};
struct Object_140BC6390_1
{
    char _unk0x00[0x120];
};
struct Object_140BC64C0
{
    char _unk0x00[0xA0];
};
struct Object_140BC64C0_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC64C0_2
{
    char _unk0x00[0x120];
};
struct Object_140BC6770
{
    char _unk0x00[0xA0];
};
struct Object_140BC6770_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC6770_2
{
    char _unk0x00[0x120];
};
struct Object_140BC6980
{
    char _unk0x00[0xA0];
};
struct Object_140BC6980_1
{
    char _unk0x00[0x100];
};
#pragma pack(push, 1)
struct Object_140BC6AA0
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    void* t08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int t18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x14];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x1C];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    void* p8E;                          // 0x8E
    char _unk0x96[0xA];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x137];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
#pragma pack(pop)
struct Object_140BC6AA0_2
{
    long long _unk0x00[1];
};
struct Object_140BC6AA0_3
{
    int _unk0x00[1];
};
struct Object_140BC6AA0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140BC6AA0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140BC6EB0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140BC7290
{
    char _unk0x00[0x8];
    short an08[1];                          // 0x08
};
struct Object_140BC80B0
{
    char _unk0x00[0xA0];
};
struct Object_140BC80B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_140BC84A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140BC84A0_1
{
    void* _unk0x00[2];
};
struct Object_140BC84A0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_140BC8910_1
{
    char _unk0x00[0x8];
};
struct Object_140BC8910_3
{
    char _unk0x00[0x8];
};
struct Object_140BC8910
{
    Object_140BC8910_1 t00;                 // 0x00
    Object_140BC8910_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140BC8910_2
{
    Object_140BC8910_1 t00;                 // 0x00
    Object_140BC8910_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140BC8C10_1
{
    char _unk0x00[0x8];
};
struct Object_140BC8C10_3
{
    char _unk0x00[0x8];
};
struct Object_140BC8C10
{
    Object_140BC8C10_1 t00;                 // 0x00
    Object_140BC8C10_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140BC8C10_2
{
    Object_140BC8C10_1 t00;                 // 0x00
    Object_140BC8C10_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2F];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140BC90F0
{
    Object_140BC90F0_1** p00;               // 0x00
    void** p08;                             // 0x08
};
struct Object_140BC90F0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BC90F0_2
{
    void* _unk0x00[20];
};
struct Object_140BC90F0_3
{
    char _unk0x00[0x80];
};
struct Object_140BC90F0_4
{
    char _unk0x00[0x80];
};
struct Object_140BC90F0_5
{
    char _unk0x00[0x100];
};
struct Object_140BC9360
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140BC9360_2
{
    void* p00;                          // 0x00
};
struct Object_140BC9B00
{
    char _unk0x00[0xA0];
};
struct Object_140BC9B00_1
{
    Object_140BC9B00* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140BC9B00_2
{
    Object_140BC9B00* p00;                  // 0x00
    Object_140BC9B00* p08;                  // 0x08
    Object_140BC9B00* p10;                  // 0x10
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct sub_0000000140BC9910_Vector
{
    void sub_0000000140BC9910();   // 0x0000000140BC9910
    void* _unk0x00[1];
};

extern char g_0000000149E9F2D0[];   // 0x0000000149E9F2D0
extern char g_0000000145D0CA9B[];   // 0x0000000145D0CA9B
extern char g_0000000145D0CA9F[];   // 0x0000000145D0CA9F
extern int g_0000000149E9F2BC;   // 0x0000000149E9F2BC
extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8
extern char g_0000000145D0CBDF[];   // 0x0000000145D0CBDF
extern unsigned char g_0000000149E9F2C0;   // 0x0000000149E9F2C0
extern int g_0000000149E9F2C4;   // 0x0000000149E9F2C4
extern int g_0000000149E9F2C8;   // 0x0000000149E9F2C8
extern int g_0000000149E9F2CC;   // 0x0000000149E9F2CC
extern void* g_00000001499C2F60;   // 0x00000001499C2F60



static void sub_0000000140BC71D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4);
static void* sub_0000000140BC84A0(void* pArg1, Object_140BC84A0* pArg2, void* pArg3, void* pArg4);
static void sub_0000000140BC90F0(Object_140BC90F0* pArg1, D2StatListStrc* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140BC4CB0
void* DEBUG_GetUnitFromTypeAndGUID(int nArg1, int nArg2)
{
    void* ptGame = sub_0000000140B9AAF0();
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return 0;
    }
    void* pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), nArg1, nArg2);
    return pLocal2;
}

// 0x0000000140BC4D30
void* sub_0000000140BC4D30(int nArg1)
{
    D2GameStrc* ptGame = (D2GameStrc*)sub_0000000140B9AAF0();
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    void* pLocal3 = &ptGame->tActs;
    void* pLocal1 = ((Object_140BC4D30_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nArg1))->p00;
    return pLocal1;
}

// 0x0000000140BC4DB0
int sub_0000000140BC4DB0(int nArg1, int nArg2)
{
    void* ptGame = sub_0000000140B9AAF0();
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return 0;
    }
    void* pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), nArg1, nArg2);
    return (int)(long long)sub_0000000140BC9360((D2GameStrc*)ptGame, pLocal2);
}

// 0x0000000140BC4E40
int sub_0000000140BC4E40()
{
    void* ptGame = sub_0000000140B9AAF0();
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
    {
        return 0;
    }
    return sub_0000000140D9B3D0(ptGame);
}

// 0x0000000140BC4EA0
int DEBUG_GetMonsterCount()
{
    Object_140BC4EA0* ptGame = (Object_140BC4EA0*)sub_0000000140B9AAF0();
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame);
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        void* pLocal3 = ptGame->ap2638[nLocal2];
        while (pLocal3)
        {
            ++nLocal1;
            pLocal3 = SUNIT_GetNextUnitFromList((UNIT*)pLocal3);
        }
    }
    return nLocal1;
}

// 0x0000000140BC4F70
void* sub_0000000140BC4F70(unsigned char nArg1, int nArg2, int nArg3)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B9AAF0();
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(nArg1 < (int)(long long)DataTablesGetNumActs(pLocal1->gameVersion), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    void* pLocal2 = &pLocal1->tActs;
    void* pLocal3 = sub_000000014090BC00((Object_14090BC00*)((Object_140BC4F70_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nArg1))->p00, nArg2, nArg3);
    return pLocal3;
}

// 0x0000000140BC5050
void sub_0000000140BC5050(void* pArg1)
{
    void* pLocal1 = (void*)0x1FA0;
    if (sub_0000000140BCA1C0(g_0000000149E9F2D0) >= (void*)0x1FA0)
        sub_0000000140BC9A40(g_0000000149E9F2D0, sub_0000000140BC98F0(g_0000000149E9F2D0));
    sub_0000000140BC9FC0(g_0000000149E9F2D0, pArg1);
}

// 0x0000000140BC50B0
void* sub_0000000140BC50B0()
{
    Object_140BC50B0 tLocal1;
    Object_140BC50B0_1 tLocal2;
    tLocal2 = *(Object_140BC50B0_1*)sub_0000000140BC88B0(&tLocal1);
    return sub_0000000140BC8B80(g_0000000149E9F2D0, &tLocal2);
}

// 0x0000000140BC5100
void sub_0000000140BC5100(void* pArg1)
{
    void* pLocal1 = g_0000000149E9F2D0;
    Object_140BC5100* pLocal2 = (Object_140BC5100*)sub_0000000140BC98F0(pLocal1);
    for (Object_140BC5100* pLocal3 = (Object_140BC5100*)sub_0000000140BC9A10(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140BC5100* pLocal4 = pLocal2;
        sub_0000000140BC9260(pArg1, pLocal4);
    }
    sub_0000000140BC8A30(pArg1);
}

// 0x0000000140BC5190
void sub_0000000140BC5190(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_140BC5190 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC5190_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    int nLocal3 = nArg5 < nArg4 ? 2 : 1;
    void* pLocal4;
    if (nArg5 < nArg4)
        pLocal4 = (void*)"SUCCESS";
    else
        pLocal4 = (void*)"FAILURE";
    void* pLocal5 = sub_000000014033DC20(&tLocal2);
    void* pLocal6 = sub_000000014033DC20(&tLocal1);
    Object_140BC5190_2 tLocal7;
    sub_0000000140381040(&tLocal7, (void*)"ROLL: %s attacks %s (roll: %d out of %d - %s)", pLocal6, pLocal5, nArg5, nArg4, pLocal4);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal7, nLocal3);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC5310
void sub_0000000140BC5310(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_140BC5310 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC5310_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    int nLocal3 = nArg5 < nArg4 ? 2 : 1;
    void* pLocal4;
    if (nArg5 < nArg4)
        pLocal4 = (void*)"SUCCESS";
    else
        pLocal4 = (void*)"FAILURE";
    void* pLocal5 = sub_000000014033DC20(&tLocal1);
    void* pLocal6 = sub_000000014033DC20(&tLocal2);
    Object_140BC5310_2 tLocal7;
    sub_0000000140381040(&tLocal7, (void*)"BLCK: %s %s %s (roll: %d out of %d - %s)", pLocal6, pArg6, pLocal5, nArg5, nArg4, pLocal4);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal7, nLocal3);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC54A0
void sub_0000000140BC54A0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, Object_140BC54A0_2* pArg9, int nArg10)
{
    Object_140BC54A0 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC54A0_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (!nArg4)
    {
        sub_000000014033A5D0(&tLocal2);
        sub_000000014033A5D0(&tLocal1);
        return;
    }
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    if (nArg10)
    {
        nArg4 >>= 8;
        nArg6 >>= 8;
        nArg7 >>= 8;
    }
    int nLocal3 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0) >> 8;
    int nLocal4 = StatsGetCurrentStat((UNIT*)pArg3, 7, 0) >> 8;
    nLocal3 -= nArg7;
    unsigned char nLocal5 = pArg9->n00 & 0x2000 ? true : false;
    void* pLocal6 = nLocal5 ? (void*)" * 2(crit!)" : g_0000000145D0CA9B;
    int nLocal7 = 100 - nArg5;
    void* pLocal8 = nLocal7 > 100 ? (void*)"(vuln)" : (nLocal7 < 100 ? (void*)"(resist)" : g_0000000145D0CA9F);
    void* pLocal9 = (void*)"???";
    int nLocal10 = sub_0000000140BC86C0(pArg9->n10);
    int nLocal11 = sub_0000000140BC86C0(pArg9->n08);
    if (nLocal10 > 0 && nLocal10 < DataTablesGetNumMissileStats(pArg1->gameVersion))
    {
        Object_140BC54A0_4* pLocal12 = (Object_140BC54A0_4*)((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, pArg9->n10));
        if (pLocal12)
        {
            pLocal9 = &pLocal12->n02;
        }
    }
    else
    {
        if (nLocal11 > -1 && nLocal11 < DataTablesGetNumSkills(pArg1->gameVersion))
        {
            D2SkillsTxt_inC54A0* pLocal13 = (D2SkillsTxt_inC54A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pArg9->n08);
            if (pLocal13)
            {
                pLocal9 = &pLocal13->n02;
            }
        }
    }
    Object_140BC54A0_6 tLocal14;
    sub_00000001403FBB10(&tLocal14);
    void* pLocal15 = sub_000000014033DC20(&tLocal2);
    void* pLocal16 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal14, (void*)"DAMG: %s -> %s [%s][%s] dmg=%d hp=%d/%d ", pLocal16, pLocal15, pLocal9, pArg8, nArg7, nLocal3, nLocal4);
    unsigned char nLocal17 = !bcIsStrNullOrEmpty((char*)pLocal6) ? true : false;
    unsigned char nLocal18 = !bcIsStrNullOrEmpty((char*)pLocal8) ? true : false;
    unsigned char nLocal19 = nArg6 ? true : false;
    if (nLocal17 || nLocal18 || nLocal19)
    {
        sub_000000014033DA40(&tLocal14, (void*)"[base=%d", nArg4);
        if (nLocal17)
        {
            sub_000000014033DA40(&tLocal14, (void*)" %s", pLocal6);
        }
        if (nLocal18)
        {
            sub_000000014033DA40(&tLocal14, (void*)" %d%% %s", nLocal7, pLocal8);
        }
        if (nLocal19)
        {
            sub_000000014033DA40(&tLocal14, (void*)" - %d", nArg6);
        }
        sub_000000014033DA40(&tLocal14, (void*)" = %d]", nArg7);
    }
    sub_0000000140BC71D0(pArg1, (UNIT*)pArg2, sub_000000014033DC20(&tLocal14), 4);
    if (sub_0000000140BC5040())
    {
        Object_140BC54A0_7 tLocal20;
        tLocal20.n00 = 0;
        tLocal20.n04 = 6;
        tLocal20.n08 = 0;
        tLocal20.n0C = 6;
        sub_00000001405715E0(&tLocal20.n10);
        sub_00000001408D6900(&tLocal20.n68);
        tLocal20.n98 = 0;
        tLocal20.n9C = 0;
        tLocal20.n00 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 401);
        tLocal20.n04 = UnitGetType((UNIT*)pArg2);
        tLocal20.n08 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 403);
        tLocal20.n0C = UnitGetType((UNIT*)pArg3);
        sub_0000000140BC8B50(&tLocal20.n10, pLocal9);
        sub_0000000140BC8AF0(&tLocal20.n68, pArg8);
        tLocal20.n98 = nArg7;
        tLocal20.n9C = pArg1->nFrame;
        sub_0000000140BC5050(&tLocal20);
        sub_0000000140877F30((Object_140877F30*)(&tLocal20));
    }
    sub_0000000140386330(&tLocal14);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC5B00
void sub_0000000140BC5B00(D2GameStrc* pArg1, void* pArg2, Object_140BC5B00_1* pArg3, int nArg4, int nArg5)
{
    if (g_0000000149E9F2BC == 0 || nArg5 > g_0000000149E9F2BC)
        return;
    Object_140BC5B00 tLocal1;
    sub_0000000140339760(&tLocal1);
    int nLocal2 = pArg3->n18 - nArg4;
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    Object_14038C1A0 tLocal3;
    InlineString16(&tLocal3);
    int nLocal4 = pArg3->n18;
    int nLocal5 = pArg3->n02;
    void* pLocal6 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal3, (void*)"%d %s. TC: %s. Lvl: %d. Pick: %d/%d", nArg5, pLocal6, &pArg3->n50, nLocal5, nLocal2, nLocal4);
    void* pLocal7 = (void*)2;
    Object_140336000 tLocal8;
    InlineString16(&tLocal8);
    long long nLocal9 = nArg5;
    ((void(*)(void*, void*))sub_0000000140336510)(&tLocal8, &((short*)sub_000000014033EFC0(&tLocal3))[nLocal9]);
    (&tLocal8)->sub_0000000140691AC0(0, (long long)nArg5 << 1, 32);
    sub_000000014038C1A0(&tLocal8, &tLocal3);
    sub_0000000140CCBAE0(pArg1, (char const*)sub_000000014033DC20(&tLocal3), 4);
    LogWrite((char const*)"Treasure", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 440, (char const*)"%s", sub_000000014033DC20(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC5D20
void sub_0000000140BC5D20(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140BC5D20 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC5D20_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (nArg4 == 0)
    {
        sub_000000014033A5D0(&tLocal2);
        sub_000000014033A5D0(&tLocal1);
        return;
    }
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    void* pLocal3 = sub_000000014033DC20(&tLocal1);
    void* pLocal4 = sub_000000014033DC20(&tLocal2);
    Object_140BC5D20_2 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"ABSORB: %s absorbs from %s (%s: %d)", pLocal4, pLocal3, pArg5, nArg4 >> 8);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal5, 4);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC5E70
void sub_0000000140BC5E70(void* pArg1, void* pArg2)
{
    if (g_0000000149E9F2B8 == 0)
        return;
    Object_140BC5E70 tLocal1;
    sub_0000000140911E50(&tLocal1, pArg2, 2);
    Object_140BC5E70_1 tLocal2;
    Object_140BC5E70_2 tLocal3;
    tLocal3 = *(Object_140BC5E70_2*)sub_0000000140BC8810(&tLocal2, &pArg1, &pArg2);
    Object_140BC5E70_2 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000140BC99E0(&tLocal1);
    void* pLocal6 = sub_0000000140BC98D0(&tLocal1);
    Object_140BC5E70_3 tLocal7;
    ((void*(*)(void*, void*, void*, Object_140BC84A0_Arg4))sub_0000000140BC84A0)(&tLocal7, pLocal6, pLocal5, *(Object_140BC84A0_Arg4*)(&tLocal4));
    sub_000000014091E4D0(&tLocal1);
}

// 0x0000000140BC5F60
void sub_0000000140BC5F60(void* pArg1, void* pArg2)
{
    Object_140BC5F60 tLocal1;
    sub_0000000140339760(&tLocal1);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    Object_140BC5F60_1 tLocal2;
    sub_0000000140381040(&tLocal2, (void*)"WHIFF: %s tried to melee with no target", sub_000000014033DC20(&tLocal1));
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal2, 1);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC6010
void sub_0000000140BC6010(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BC6010 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC6010_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    void* pLocal3 = sub_000000014033DC20(&tLocal2);
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    Object_140BC6010_2 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"WHIFF: %s tried to melee %s but it is out of range", pLocal4, pLocal3);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal5, 1);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC6110
void sub_0000000140BC6110(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BC6110 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC6110_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    void* pLocal3 = sub_000000014033DC20(&tLocal2);
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    Object_140BC6110_2 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"ATTEMPT: %s is attempting to attack %s", pLocal4, pLocal3);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal5, 0);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC6210
void sub_0000000140BC6210(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, unsigned char nArg8)
{
    Object_140BC6210 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC6210_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (pArg2)
        sub_0000000140BC6EB0(pArg2, &tLocal1);
    if (pArg3)
        sub_0000000140BC6EB0(pArg3, &tLocal2);
    void* pLocal3;
    if (nArg8)
        pLocal3 = (void*)"SUCCESS";
    else
        pLocal3 = (void*)"FAILURE";
    void* pLocal4 = sub_000000014033DC20(&tLocal2);
    void* pLocal5 = sub_000000014033DC20(&tLocal1);
    Object_140BC6210_2 tLocal6;
    sub_0000000140381040(&tLocal6, (void*)"PROCROLL: [%s] %s <-> %s: roll=%d %s chance=%d => %s", pArg4, pLocal5, pLocal4, nArg5, pArg6, nArg7, pLocal3);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal6, 0);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC6390
void sub_0000000140BC6390(void* pArg1, UNIT* pArg2)
{
    Object_140BC6390 tLocal1;
    sub_0000000140339760(&tLocal1);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    int nLocal2 = StatsGetCurrentStat(pArg2, 6, 0) >> 8;
    int nLocal3 = StatsGetCurrentStat(pArg2, 7, 0) >> 8;
    Object_140BC6390_1 tLocal4;
    sub_00000001403FBB10(&tLocal4);
    sub_00000001404109E0(&tLocal4, (void*)"HP: %s: %d/%d", sub_000000014033DC20(&tLocal1), nLocal2, nLocal3);
    if (nLocal2 <= 0)
        sub_000000014033DA40(&tLocal4, (void*)" [DEAD]");
    sub_0000000140BC71D0((D2GameStrc*)pArg1, pArg2, sub_000000014033DC20(&tLocal4), 0);
    sub_0000000140386330(&tLocal4);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC64C0
void sub_0000000140BC64C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    Object_140BC64C0 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC64C0_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (nArg5 == 0)
    {
        sub_000000014033A5D0(&tLocal2);
        sub_000000014033A5D0(&tLocal1);
        return;
    }
    if (nArg8)
    {
        nArg5 >>= 8;
        nArg7 >>= 8;
    }
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    Object_140BC64C0_2 tLocal3;
    sub_00000001403FBB10(&tLocal3);
    int nLocal4;
    if (nArg4 != 0)
        nLocal4 = 100 / nArg4;
    else
        nLocal4 = 0;
    void* pLocal5 = sub_000000014033DC20(&tLocal2);
    void* pLocal6 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal3, (void*)"CRUSH: %s -> %s dmg=%d (%d%%)", pLocal6, pLocal5, nArg7, nLocal4);
    int nLocal7 = 100 - nArg6;
    void* pLocal8 = nLocal7 > 100 ? (void*)"(vuln)" : nLocal7 < 100 ? (void*)"(resist)" : g_0000000145D0CBDF;
    unsigned char nLocal9 = !bcIsStrNullOrEmpty((char*)pLocal8) ? true : false;
    if (nLocal9)
    {
        sub_000000014033DA40(&tLocal3, (void*)"[base=%d", nArg5);
        sub_000000014033DA40(&tLocal3, (void*)" %d%% %s", nLocal7, pLocal8);
        sub_000000014033DA40(&tLocal3, (void*)" = %d]", nArg7);
    }
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, sub_000000014033DC20(&tLocal3), 0);
    sub_0000000140BC6390(pArg1, (UNIT*)pArg3);
    sub_0000000140386330(&tLocal3);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC6770
void sub_0000000140BC6770(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    Object_140BC6770 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC6770_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (nArg4 == 0)
    {
        sub_000000014033A5D0(&tLocal2);
        sub_000000014033A5D0(&tLocal1);
        return;
    }
    if (nArg5)
        nArg4 >>= 8;
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    Object_140BC6770_2 tLocal3;
    sub_00000001403FBB10(&tLocal3);
    void* pLocal4 = sub_000000014033DC20(&tLocal2);
    void* pLocal5 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal3, (void*)"BASH: %s -> %s flat damage=%d", pLocal5, pLocal4, nArg4);
    sub_0000000140BC71D0((D2GameStrc*)pArg1, (UNIT*)pArg2, sub_000000014033DC20(&tLocal3), 0);
    sub_0000000140386330(&tLocal3);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}

// 0x0000000140BC68E0
unsigned char sub_0000000140BC68E0(int* pArg1, int* pArg2)
{
    if (g_0000000149E9F2C0)
    {
        *pArg1 = g_0000000149E9F2C4;
        *pArg2 = g_0000000149E9F2C8;
        return 1;
    }
    return 0;
}

// 0x0000000140BC6920
bool sub_0000000140BC6920(int* pArg1)
{
    if (g_0000000149E9F2C0 != 0)
    {
        *pArg1 = g_0000000149E9F2CC;
        return true;
    }
    return false;
}

// 0x0000000140BC6980
void sub_0000000140BC6980(UNIT* pArg1)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 699);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = DEBUG_GetUnitFromTypeAndGUID(nLocal2, nLocal1);
    void* ptGame = sub_0000000140B9AAF0();
#line 701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame != nullptr);
    Object_140BC6980 tLocal4;
    sub_0000000140339760(&tLocal4);
    sub_0000000140BC6EB0(pLocal3, &tLocal4);
    Object_140BC6980_1 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"CLIENT: %s is starting an attack", sub_000000014033DC20(&tLocal4));
    sub_0000000140BC71D0((D2GameStrc*)ptGame, (UNIT*)pLocal3, &tLocal5, 0);
    sub_000000014033A5D0(&tLocal4);
}

// 0x0000000140BC6AA0
void sub_0000000140BC6AA0(void* pArg1)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 716);
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    void* pLocal3 = DEBUG_GetUnitFromTypeAndGUID(nLocal2, nLocal1);
    if (pLocal3)
    {
        Object_140BC6AA0* pLocal4 = (Object_140BC6AA0*)UnitGetPath((UNIT*)pArg1);
        D2DynamicPathStrc* pLocal5 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pLocal3);
        if (pLocal4 && pLocal5)
        {
            int nLocal6 = (unsigned short)(pLocal4->dwPrecisionX >> 16);
            int nLocal7 = (unsigned short)(pLocal4->dwPrecisionY >> 16);
            void* pLocal8 = UnitGetRoom((UNIT*)pLocal3);
            void* pLocal9 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal8, nLocal6, nLocal7);
            if (!pLocal9)
            {
                return;
            }
            ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A65620)(pLocal5, pLocal3, pLocal9, nLocal6, nLocal7);
            *(Object_140BC6AA0_2*)&pLocal5->dwPrecisionX = *(Object_140BC6AA0_2*)&*(long long*)((char*)pLocal4 + 0);
            *(Object_140BC6AA0_2*)&pLocal5->t08 = *(Object_140BC6AA0_2*)&pLocal4->t08;
            pLocal5->n30 = pLocal4->n30;
            pLocal5->n34 = pLocal4->n34;
            pLocal5->n4C = pLocal4->n4C;
            *(Object_140BC6AA0_3*)&pLocal5->n10 = *(Object_140BC6AA0_3*)&pLocal4->n10;
            *(Object_140BC6AA0_3*)&pLocal5->n14 = *(Object_140BC6AA0_3*)&pLocal4->n14;
            *(Object_140BC6AA0_3*)&pLocal5->t18 = *(Object_140BC6AA0_3*)&pLocal4->t18;
            pLocal5->n78 = pLocal4->n78;
            pLocal5->n7C = pLocal4->n7C;
            pLocal5->n8C = pLocal4->n8C;
            pLocal5->n8D = pLocal4->n8D;
            pLocal5->nA0 = pLocal4->nA0;
            pLocal5->nA4 = pLocal4->nA4;
            pLocal5->nA8 = pLocal4->nA8;
            pLocal5->nAC = pLocal4->nAC;
            pLocal5->nB0 = pLocal4->nB0;
            pLocal5->nBD = pLocal4->nBD;
            pLocal5->nBE = pLocal4->nBE;
            pLocal5->nBF = pLocal4->nBF;
            pLocal5->nC0 = pLocal4->nC0;
            pLocal5->nC4 = pLocal4->nC4;
            *(Object_140BC6AA0_2*)&pLocal5->p8E = *(Object_140BC6AA0_2*)&pLocal4->p8E;
            if (pLocal4->n34)
            {
                memcpy(&((Object_140BC6AA0_4*)(&pLocal5->nC8))->n00, &pLocal4->nC8, (long long)pLocal4->n34 << 2);
            }
            if (pLocal4->n200)
            {
                memcpy(&((Object_140BC6AA0_5*)(&pLocal5->n204))->n00, &pLocal4->n204, (long long)pLocal4->n200 << 2);
            }
            pLocal5->n200 = pLocal4->n200;
            if (pLocal5->n50 != 8 && pLocal4->n50 != 11)
            {
                pLocal5->n50 = pLocal4->n50;
            }
            if (pLocal5->n54 != 8 && pLocal4->n54 != 11)
            {
                pLocal5->n54 = pLocal4->n54;
            }
            pLocal5->n54 = pLocal4->n54;
            pLocal5->n58 = pLocal4->n58;
            sub_00000001409E9E80(pLocal5, sub_00000001409E9F30((Object_1409E9F30*)pLocal4));
        }
    }
}

// 0x0000000140BC6EB0
void* sub_0000000140BC6EB0(void* pArg1, void* pArg2)
{
    clear(pArg2);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    {
        void* pLocal2 = UnitGetClient((UNIT*)pArg1);
        int nLocal3 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 202);
        void* pLocal4 = ClientGetPlayerName(pLocal2);
        return sub_00000001404109E0(pArg2, (void*)"%s (%d)", pLocal4, nLocal3);
    }
    case 1:
    {
        D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 208)));
        void* pLocal6 = StrGetStringById(pLocal5->nNameStr);
        if (!sub_0000000140BC93D0(pLocal5->nNameStr) && pLocal6)
        {
            sub_00000001404109E0(pArg2, (void*)"%s (%d)", pLocal6, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 212));
        }
        else
        {
            int nLocal7 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 216);
            int nLocal8 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 216);
            sub_00000001404109E0(pArg2, (void*)"monster-%d (%d)", nLocal8, nLocal7);
        }
        break;
    }
    case 2:
        break;
    case 3:
    {
        Object_140BC6EB0_1* pLocal9 = (Object_140BC6EB0_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 229)));
        void* pLocal10 = &pLocal9->n02;
        if (pLocal10)
        {
            sub_00000001404109E0(pArg2, (void*)"%s (%d)", pLocal10, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 233));
        }
        else
        {
            int nLocal11 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 237);
            int nLocal12 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 237);
            sub_00000001404109E0(pArg2, (void*)"missile-%d (%d)", nLocal12, nLocal11);
        }
        break;
    }
    default:
    {
        int nLocal13 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 244);
        int nLocal14 = UnitGetType((UNIT*)pArg1);
        void* pLocal15 = g_00000001499C2F60;
        return sub_00000001404109E0(pArg2, (void*)"%s-%d (%d)", pLocal15, nLocal14, nLocal13);
    }
    }
}

// 0x0000000140BC71D0
static void sub_0000000140BC71D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (g_0000000149E9F2B8 == 0)
        return;
    if (pArg2 && UnitGetType(pArg2) && g_0000000149E9F2B8 == 2)
        return;
    if (g_0000000149E9F2B8 < 3)
    {
        sub_0000000140CCBAE0(pArg1, (char const*)pArg3, nArg4);
        LogWrite((char const*)"Combat", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 269, (char const*)"%s", pArg3);
        return;
    }
    DebugTrace((char const*)"%s", pArg3);
}

// 0x0000000140BC7290
void* sub_0000000140BC7290(Object_140C9ED20* pArg1, sub_0000000140914D20_Object* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    pArg3[0] = 0;
    pArg4[0] = 0;
    int nLocal1 = sub_0000000140914D20(pArg2);
    if (nLocal1 != -1)
    {
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg3, (void*)128, (void*)"skill");
        Object_140BC7290* pLocal2 = (Object_140BC7290*)sub_000000014038E6C0(pArg1->n106, nLocal1);
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg4, (void*)128, StrGetStringById(pLocal2->an08[0]));
    }
    int nLocal3 = sub_0000000140914D70((sub_0000000140914D70_Object*)pArg2);
    if (nLocal3 != -1)
    {
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg3, (void*)128, (void*)"missile");
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg4, (void*)128, sub_00000001419D95A0(((D2DataTablesStrc*)DataTablesGetInstance(pArg1->n106))->hMissileStatsIdx, nLocal3, 0));
    }
    int nLocal4 = sub_0000000140914DC0((sub_0000000140914DC0_Object*)pArg2);
    if (nLocal4 != -1)
    {
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg3, (void*)128, (void*)"item");
        UNIT* pLocal5 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 4, nLocal4);
        D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(pArg1->n106, pLocal5->dwClassId);
        return ((void*(*)(void*, void*, void*))bcStrCopy)(pArg4, (void*)128, StrGetStringById(pLocal6->wNameStr));
    }
}

// 0x0000000140BC80B0
void* sub_0000000140BC80B0(Object_140BC80B0** pArg1, Object_140BC80B0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000140BC8460(pArg3, pArg4);
    Object_140BC80B0_1 tLocal3;
    ((void*(*)(void*, void*, void*, void*))sub_0000000140BC9B00)(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000140BC8420(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140BC8360(&pLocal4, pLocal2);
        sub_0000000140BC83A0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140BC81F0(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}

// 0x0000000140BC84A0
static void* sub_0000000140BC84A0(void* pArg1, Object_140BC84A0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140BC84A0*)(&pArg2->n08))
    {
        sub_0000000140BC90F0((Object_140BC90F0*)pArg4, (D2StatListStrc*)pArg2->p00);
    }
    *(Object_140BC84A0_1*)pArg1 = *(Object_140BC84A0_1*)pArg4;
    return pArg1;
}

// 0x0000000140BC8910
void* sub_0000000140BC8910(Object_140BC8910* pArg1, Object_140BC8910_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001405D8620(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n68;
    sub_0000000140BC8860(pLocal2, &pArg2->n68);
    pArg1->n98 = pArg2->n98;
    pArg1->n9C = pArg2->n9C;
    return pArg1;
}

// 0x0000000140BC8B80
void* sub_0000000140BC8B80(void* pArg1, void* pArg2)
{
    ((sub_0000000140BC9910_Vector*)pArg1)->sub_0000000140BC9910();
    void* pLocal1 = sub_0000000140BC99C0(pArg2);
    void* pLocal2 = sub_0000000140BC98B0(pArg2);
    void* pLocal3 = sub_0000000140BC98F0(pArg1);
    sub_0000000140BC8530(pArg1, pLocal3, pLocal2, pLocal1);
    return pArg1;
}

// 0x0000000140BC8C10
void* sub_0000000140BC8C10(Object_140BC8C10* pArg1, Object_140BC8C10_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t08 = pArg2->t08;
    Inner_1404B0A80(&pArg1->n10, &pArg2->n10);
    sub_0000000140BC8A80(&pArg1->n68, &pArg2->n68);
    pArg1->n98 = pArg2->n98;
    pArg1->n9C = pArg2->n9C;
    return pArg1;
}

// 0x0000000140BC90F0
static void sub_0000000140BC90F0(Object_140BC90F0* pArg1, D2StatListStrc* pArg2)
{
    int nLocal1 = STATLIST_GetStatValue((*pArg1->p00)->n106, pArg2, 74, 0);
    Object_140BC90F0_2 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(*pArg1->p08, &tLocal2);
    Object_140BC90F0_3 tLocal3;
    Object_140BC90F0_4 tLocal4;
    sub_0000000140BC7290((Object_140C9ED20*)(*pArg1->p00), (sub_0000000140914D20_Object*)pArg2, (unsigned char*)(&tLocal3), (unsigned char*)(&tLocal4));
    Object_140BC90F0_5 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"POISON: %s takes %d poison damage from %s %s", sub_000000014033DC20(&tLocal2), nLocal1, &tLocal3, &tLocal4);
    sub_0000000140BC71D0((D2GameStrc*)(*pArg1->p00), nullptr, &tLocal5, 4);
    sub_000000014033A5D0(&tLocal2);
}

// 0x0000000140BC9360
void* sub_0000000140BC9360(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_140BC9360*)UnitGetPlayerInfo((UNIT*)pArg2))->n40;
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)pArg1->bDifficultyLevel << 3;
    return ((Object_140BC9360_2*)((char*)pLocal1 + nLocal2))->p00;
}

// 0x0000000140BC93D0
bool sub_0000000140BC93D0(unsigned short nArg1)
{
    return nArg1 != 0x1506 && nArg1 != 0x1507 ? 0 : 1;
}

// 0x0000000140BC9B00
void* sub_0000000140BC9B00(Object_140BC9B00_1* pArg1, Object_140BC9B00_2* pArg2, Object_140BC9B00* pArg3, long long nArg4)
{
    Object_140BC9B00* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_140BC9B00_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000140BC8290((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 160), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000140BC8640(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 160), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000140BC8290(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000140BC94E0(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_140BC9B00* pLocal9 = (Object_140BC9B00*)sub_0000000140BC8290(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000140BC8290(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        ((void(*)(void*, void*, unsigned char))sub_0000000140BC7FD0)(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000140BC9420(pArg1);
        sub_0000000140BC9760(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140BC7E60, 0x0000000140BC83A0, 0x0000000140BC8640, 0x0000000140BC9910
