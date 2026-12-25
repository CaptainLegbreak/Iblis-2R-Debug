// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct Object_140AD4E60;
struct Object_140AD4E60_1;
struct Object_140AD4E60_2;
struct Object_140AD4E60_3;
struct Room_140263330;
struct UNIT;
struct Object_140AD4E60_3
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140AD4E60_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140AD4E60_1
{
    char _unk0x00[0x40];
    UNIT* hUnit;                            // 0x40
    char _unk0x48[0x26C];
    int n2B4;                               // 0x2B4
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                     // 0x380
    unsigned char n381;                     // 0x381
};
struct Object_140AD4E60
{
    char _unk0x00[0x8];
    Room_140263330* p08;                    // 0x08
    char _unk0x10[0x20];
    int n30;                                // 0x30
    int n34;                                // 0x34
    Object_140AD4E60_1* ptPath;             // 0x38
};

extern Object_140AD4E60_2 g_0000000145CEB260[];   // 0x0000000145CEB260
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
unsigned char sub_0000000140B08950(int, int, int*, int);   // 0x0000000140B08950

// 0x0000000140AD4E60
int sub_0000000140AD4E60(Object_140AD4E60* ptPathInfo, unsigned int nArg2, int* pArg3, int* pArg4)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT((UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_MONSTER));
    Object_140AD4E60_1* pLocal1 = ptPathInfo->ptPath;
    Room_140263330* pLocal2 = ptPathInfo->p08;
    int nLocal3 = ptPathInfo->n30;
    int nLocal4 = ptPathInfo->n34;
    int nLocal5 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[0]].n00);
    int nLocal6 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[0]].n04);
    if (!sub_0000000140A35850(pLocal2, nLocal5, nLocal6, nLocal3, nLocal4))
    {
        *pArg4 = pArg3[0];
        return 1;
    }
    unsigned char nLocal7 = 0;
    if (pArg3[2] != 255 && pLocal1->n381 && pLocal1->n380 > 0)
    {
        unsigned short nLocal8 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[2]].n00);
        unsigned short nLocal9 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[2]].n04);
        Object_140AD4E60_3 tLocal10;
        tLocal10.n00 = nLocal8;
        tLocal10.n02 = nLocal9;
        if (sub_0000000140B08950(*(int*)&tLocal10, pLocal1->n2B4, (int*)(&pLocal1->n2B8), pLocal1->n380))
        {
            if (!sub_0000000140A35850(pLocal2, nLocal8, nLocal9, nLocal3, nLocal4))
            {
                *pArg4 = pArg3[2];
                return 1;
            }
            nLocal7 = 1;
        }
    }
    int nLocal11 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[1]].n00);
    int nLocal12 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[1]].n04);
    if (!sub_0000000140A35850(pLocal2, nLocal11, nLocal12, nLocal3, nLocal4))
    {
        *pArg4 = pArg3[1];
        return 1;
    }
    if (!nLocal7)
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
        D2_ASSERT_TEXT(pArg3[2] != 255, "pnTestDir[2] != PATH_DIR_NULL");
        int nLocal13 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[2]].n00);
        int nLocal14 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[2]].n04);
        if (!sub_0000000140A35850(pLocal2, nLocal13, nLocal14, nLocal3, nLocal4))
        {
            *pArg4 = pArg3[2];
            return 1;
        }
    }
    return 0;
}
