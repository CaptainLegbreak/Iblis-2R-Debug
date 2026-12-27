// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    INVALID_BYTE_LINK = 255,
};
struct D2DrlgActStrc;
struct D2Record14005F300Strc;
struct ROOM;
struct Object_14036A0A0_1;
struct Object_14036A0A0_2;
struct Object_14090C8E0;
struct UNIT;
struct Object_14036A0A0_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_14036A0A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x28];
    Object_14036A0A0_2* p98;                // 0x98
};
struct ROOM
{
    char _unk0x00[0x18];
    Object_14036A0A0_1* p18;                // 0x18
};
struct UNIT
{
    char _unk0x00[0x1B6];
    unsigned short n1B6;                    // 0x1B6
    unsigned short n1B8;                    // 0x1B8
    unsigned char portalDestLevelId;        // 0x1BA
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001403902F0(void*, void*);   // 0x00000001403902F0
void** sub_0000000140390BF0(D2Record14005F300Strc*);   // 0x0000000140390BF0
void* sub_000000014039A110(void*);   // 0x000000014039A110
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090C8E0(unsigned char, Object_14090C8E0*, int, int, int, ROOM*);   // 0x000000014090C8E0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014036A0A0
void sub_000000014036A0A0(UNIT* ptLocalPortal)
{
#line 3069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(ptLocalPortal);
#line 3070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(ptLocalPortal->portalDestLevelId != INVALID_BYTE_LINK);
    int nLocal1 = ptLocalPortal->n1B6;
    int nLocal2 = ptLocalPortal->n1B8;
    int nLocal3 = nLocal1 / 5;
    int nLocal4 = nLocal2 / 5;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)ptLocalPortal);
    sub_000000014090C8E0(nLocal5, (Object_14090C8E0*)gpGlobal_007A0634, ptLocalPortal->portalDestLevelId, nLocal3, nLocal4, nullptr);
    ROOM* destRoom = (ROOM*)sub_000000014090BC00(gpGlobal_007A0634, nLocal1, nLocal2);
#line 3084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(destRoom);
    Object_14036A0A0_1* drlgDestRoom = destRoom->p18;
#line 3086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(drlgDestRoom);
    for (int nLocal6 = 0; (unsigned long long)(long long)nLocal6 < (unsigned long long)sub_000000014039A110(&drlgDestRoom->n10); ++nLocal6)
    {
        void* pLocal7 = &drlgDestRoom->n10;
        Object_14036A0A0_1* pLocal8 = *(Object_14036A0A0_1**)sub_0000000140388120(pLocal7, (void*)(long long)nLocal6);
        if (pLocal8 && pLocal8 != drlgDestRoom)
        {
            int nLocal9 = pLocal8->n68;
            int nLocal10 = pLocal8->n6C;
            sub_000000014090C8E0(nLocal5, (Object_14090C8E0*)gpGlobal_007A0634, pLocal8->p98->n1F8, nLocal9, nLocal10, nullptr);
        }
    }
    int nLocal11 = 1;
    sub_000000014039E770(UnitGetControl(sub_0000000140367E00()), nLocal1, nLocal2, 1);
    void* pLocal12 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
    D2DrlgActStrc* pLocal13 = gpGlobal_007A0634;
    sub_00000001403902F0(pLocal12, &pLocal13);
}
