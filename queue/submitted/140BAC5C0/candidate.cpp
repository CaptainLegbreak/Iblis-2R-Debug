// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2GameStrc;
struct D2ItemCreateStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140BB99A0;
struct Object_140BB99A0_1;
struct Object_140BB9E20;
struct ROOM;
struct Object_140BAC5C0_1;
struct Object_140BAC5C0_2;
struct Object_140BAC5C0_3;
struct Object_140BAC5C0_4;
struct Object_140BAC5C0_5;
struct Object_140BAC5C0_6;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};
struct Object_140BAC5C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
};
struct Object_140BAC5C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8B];
};
struct Object_140BAC5C0_3
{
    int _unk0x00[35];
};
struct Object_140BAC5C0_4
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_140BAC5C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BAC5C0_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    char _unk0x44[0x64];
    int aA8[10];
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068C090(void*);   // 0x000000014068C090
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BB99A0(void*, Object_140BB99A0*, Object_140BB99A0_1*);   // 0x0000000140BB99A0
int sub_0000000140BB9E20(unsigned char, Object_140BB9E20*);   // 0x0000000140BB9E20
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BAC5C0
int sub_0000000140BAC5C0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (!sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal1), (Object_140BB99A0_1*)(&nLocal2)))
    {
        nLocal1 = 0;
        nLocal2 = 0x7FFFFFFF;
    }
    Object_140BAC5C0_1* ptTableDesc = (Object_140BAC5C0_1*)sub_000000014095E160(pArg1->gameVersion);
#line 1588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptTableDesc, "ptTableDesc");
    unsigned long long nLocal4 = (long long)((char*)(&((Object_140BAC5C0_2*)sub_000000014068A280(&ptTableDesc->n00))[(long long)sub_000000014068C090(ptTableDesc)].n00) - (char*)ptTableDesc->p20) / 140;
    unsigned long long nLocal5 = (long long)nLocal1;
    for (; nLocal5 < nLocal4 && nLocal5 < (unsigned long long)(long long)nLocal2; ++nLocal5)
    {
        Object_140BAC5C0_4* pLocal6 = (Object_140BAC5C0_4*)((Object_140BAC5C0_3*)ptTableDesc->p20 + (nLocal5));
        if (pLocal6 && pLocal6->n54)
        {
            int nLocal7 = sub_0000000140BB9E20(pArg1->gameVersion, (Object_140BB9E20*)pLocal6);
            if (nLocal7 != -1)
            {
                void* pLocal8;
                UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal8));
                Object_140BAC5C0_5 tLocal10;
                void* pLocal9 = sub_0000000140C05420((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal8), (D2CoordStrc*)(&tLocal10), 1);
                if (pLocal9)
                {
                    Object_140BAC5C0_6 tLocal11;
                    memset(&tLocal11, 0, 200);
                    tLocal11.p00 = pArg2;
                    tLocal11.p10 = pArg1;
                    tLocal11.n3A = pArg1->wVersion;
                    tLocal11.n20 = nLocal7;
                    tLocal11.n24 = 3;
                    tLocal11.n28 = tLocal10.n00;
                    tLocal11.n2C = tLocal10.n04;
                    tLocal11.p30 = pLocal9;
                    tLocal11.n38 = 1;
                    tLocal11.n40 = 4;
                    tLocal11.n18 = g_00000001499C1FD4;
                    tLocal11.aA8[0] = sub_0000000140382210((void*)(nLocal5 + 1));
                    void* pLocal12 = GAME_CreateItemEx((D2GameStrc*)pArg1, (D2ItemCreateStrc*)(&tLocal11), 0);
                    if (!pLocal12)
                    {
                        sub_0000000141969BE0(1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x657, (void*)"Problems with magic prefix: %d!", sub_0000000140382210((void*)nLocal5));
                    }
                    else
                    {
                        if (!g_00000001499C1FD0)
                        {
                            UNITS_SetFlag((UNIT*)pLocal12, 0x8000, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
