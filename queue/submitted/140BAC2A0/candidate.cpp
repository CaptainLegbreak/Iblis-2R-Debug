// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140BB99A0;
struct Object_140BB99A0_1;
struct Object_140BB9E20;
struct ROOM;
struct Object_140BAC2A0_1;
struct Object_140BAC2A0_2;
struct Object_140BAC2A0_3;
struct Object_140BAC2A0_4;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};
struct Object_140BAC2A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    void* p60;                          // 0x60
    unsigned short n68;                 // 0x68
    unsigned short n6A;                 // 0x6A
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    char _unk0x74[0x70];
    int aE4[7];
};
struct Object_140BAC2A0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140BAC2A0_3
{
    int _unk0x00[35];
};
struct Object_140BAC2A0_4
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BB99A0(void*, Object_140BB99A0*, Object_140BB99A0_1*);   // 0x0000000140BB99A0
int sub_0000000140BB9E20(unsigned char, Object_140BB9E20*);   // 0x0000000140BB9E20
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BAC2A0
int sub_0000000140BAC2A0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (!sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal1), (Object_140BB99A0_1*)(&nLocal2)))
    {
        nLocal1 = 0;
        nLocal2 = 0x7FFFFFFF;
    }
    Object_140BAC2A0_2* ptTableDesc = (Object_140BAC2A0_2*)sub_000000014095E160(pArg1->gameVersion);
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptTableDesc, "ptTableDesc");
    Object_140BAC2A0_1 tLocal4;
    tLocal4.n18 = (long long)((char*)ptTableDesc->p20 - (char*)ptTableDesc->p18) / 140;
    unsigned long long nLocal5 = (long long)nLocal1;
    for (; nLocal5 < tLocal4.n18 && nLocal5 < (unsigned long long)(long long)nLocal2; ++nLocal5)
    {
        Object_140BAC2A0_4* pLocal6 = (Object_140BAC2A0_4*)((Object_140BAC2A0_3*)ptTableDesc->p18 + (nLocal5));
        if (pLocal6 && pLocal6->n54)
        {
            int nLocal7 = sub_0000000140BB9E20(pArg1->gameVersion, (Object_140BB9E20*)pLocal6);
            if (nLocal7 != -1)
            {
                UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&tLocal4.n20));
                tLocal4.p08 = sub_0000000140C05420(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal4.n20), (D2CoordStrc*)(&tLocal4), 1);
                if (tLocal4.p08)
                {
                    memset(&tLocal4.p30, 0, 200);
                    tLocal4.p30 = pArg2;
                    tLocal4.p40 = pArg1;
                    tLocal4.n6A = pArg1->wVersion;
                    tLocal4.n50 = nLocal7;
                    tLocal4.n54 = 3;
                    tLocal4.n58 = tLocal4.n00;
                    tLocal4.n5C = tLocal4.n04;
                    tLocal4.p60 = tLocal4.p08;
                    tLocal4.n68 = 1;
                    tLocal4.n70 = 4;
                    tLocal4.n48 = g_00000001499C1FD4;
                    tLocal4.aE4[0] = sub_0000000140382210((unsigned long long)((void*)(nLocal5 + 1)));
                    tLocal4.p10 = GAME_CreateItemEx(pArg1, &tLocal4.p30, 0);
                    if (!tLocal4.p10)
                    {
                        sub_0000000141969BE0(1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x61A, (void*)"Problems with magic suffix: %d!", sub_0000000140382210((unsigned long long)((void*)nLocal5)));
                    }
                    else
                    {
                        if (!g_00000001499C1FD0)
                        {
                            UNITS_SetFlag((UNIT*)tLocal4.p10, 0x8000, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
