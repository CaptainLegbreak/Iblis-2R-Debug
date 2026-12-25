// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140B7C230;
struct Object_140B7C910;
struct Object_140B7C910_2;
struct UNIT;
struct Object_140B7CAA0;
struct Object_140B7CAA0_1;
struct Object_140B7CAA0_2;
struct Object_140B7CAA0_3;
struct Object_140B7CAA0_4;
struct Object_140B7CAA0_5;
struct Object_140B7CAA0_6;
struct Object_140B7CAA0
{
    long long _unk0x00[30406];
};
struct Object_140B7CAA0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_140B7CAA0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8C0];
    int nA8C8;                          // 0xA8C8
    unsigned short nA8CC;               // 0xA8CC
    unsigned short nA8CE;               // 0xA8CE
    unsigned short nA8D0;               // 0xA8D0
    unsigned short nA8D2;               // 0xA8D2
    unsigned short nA8D4;               // 0xA8D4
    unsigned short nA8D6;               // 0xA8D6
    int nA8D8;                          // 0xA8D8
    int nA8DC;                          // 0xA8DC
    int nA8E0;                          // 0xA8E0
    unsigned char nA8E4;                // 0xA8E4
    char _unk0xA8E5[0x30D3F];
    int n3B624;                         // 0x3B624
    void* p3B628;                       // 0x3B628
};
struct Object_140B7CAA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x1C];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    Object_140B7CAA0_4* p38;            // 0x38
};
struct Object_140B7CAA0_4
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_140B7CAA0_5
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    short n06;                          // 0x06
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140B7CAA0_6* p10;            // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140B7CAA0_6
{
    int n00;                            // 0x00
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140B07DD0(unsigned int, unsigned int);   // 0x0000000140B07DD0
unsigned short sub_0000000140B7C190(int, int);   // 0x0000000140B7C190
void* PATH_IDAStar_GetNewNode(Object_140B7C230*);   // 0x0000000140B7C230
void* sub_0000000140B7C2B0(int, int);   // 0x0000000140B7C2B0
void* PATH_IDAStar_VisitNodes(void*, int, void*);   // 0x0000000140B7C4E0
int PATH_IDAStar_FlushNodeToDynamicPath(Object_140B7C910_2*, Object_140B7C910*);   // 0x0000000140B7C910
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B7CAA0
int PATH_IdaStar_ComputePathWithRooms(Object_140B7CAA0_1* pArg1, Object_140B7CAA0_3* pArg2)
{
    Object_140B7CAA0 tLocal3;
    Object_140B7CAA0_2* pLocal2 = (Object_140B7CAA0_2*)(&tLocal3);
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\IDAstar.cpp"
    D2_ASSERT_TEXT((int)(pArg1->n08 * pArg1->n0C) <= 0xC350, "ptRoomCoords->nSizeGameX * ptRoomCoords->nSizeGameY <= MAXPROOM");
    memset(&pLocal2->nA8E4, 0, ((long long)(int)(pArg1->n08 + 6) << 2) * (long long)(int)(pArg1->n0C + 6));
    pLocal2->nA8CC = pArg1->n00;
    pLocal2->nA8CE = pArg1->n04;
    pLocal2->nA8D4 = *(unsigned short*)((char*)pArg1 + 8);
    pLocal2->nA8D6 = *(unsigned short*)((char*)pArg1 + 12);
    pLocal2->nA8D0 = (unsigned short)(pLocal2->nA8CC + pLocal2->nA8D4);
    pLocal2->nA8D2 = (unsigned short)(pLocal2->nA8CE + pLocal2->nA8D6);
    pLocal2->nA8D8 = pLocal2->nA8D4 + 6;
    pLocal2->nA8DC = -pLocal2->nA8CC + 3;
    pLocal2->nA8E0 = -pLocal2->nA8CE + 3;
    pLocal2->n3B624 = 0;
    if (pArg2->n28 == 16)
    {
        pLocal2->n3B624 = 1;
        pLocal2->p3B628 = UNITS_GetSeed((UNIT*)pArg2->p38->p40);
    }
    int nLocal4 = pArg2->n00;
    int nLocal5 = pArg2->n04;
    Object_140B7CAA0_5 tLocal6;
    tLocal6.n04 = 0;
    tLocal6.n02 = sub_0000000140B7C190(nLocal4, nLocal5);
    tLocal6.n00 = (short)tLocal6.n02;
    tLocal6.n08 = nLocal4;
    tLocal6.n06 = -3;
    int nLocal7 = sub_0000000140B07DD0(nLocal4, nLocal5);
    tLocal6.p10 = (Object_140B7CAA0_6*)sub_0000000140B7C2B0(nLocal7, nLocal7);
    tLocal6.n18 = tLocal6.p10->n00 + nLocal7 & 7;
    tLocal6.p28 = 0;
    tLocal6.p20 = 0;
    pLocal2->nA8C8 = 0;
    pLocal2->p00 = PATH_IDAStar_GetNewNode((Object_140B7C230*)pLocal2);
    int nLocal8 = tLocal6.n00;
    int nLocal9 = nLocal8;
    switch (pArg2->n28)
    {
    case 0:
    {
        nLocal8 = tLocal6.n00;
            int nLocal10;
        if (nLocal8 > pArg2->n24)
        {
            nLocal10 = nLocal8;
        }
        else
        {
            nLocal10 = pArg2->n24;
        }
        nLocal9 = (short)(*(unsigned short*)((char*)&nLocal10 + 0));
        break;
    }
    case 16:
    {
        nLocal8 = (short)(unsigned short)(tLocal6.n00 + tLocal6.n00 / 2);
            int nLocal11;
        if (nLocal8 > pArg2->n24)
        {
            nLocal11 = nLocal8;
        }
        else
        {
            nLocal11 = pArg2->n24;
        }
        nLocal9 = (short)(*(unsigned short*)((char*)&nLocal11 + 0));
    }
    }
    void* pLocal12;
    do
    {
        memcpy(pLocal2->p00, &tLocal6, 48);
        pLocal12 = PATH_IDAStar_VisitNodes(pLocal2, nLocal8, pArg2);
        nLocal8 += 5;
        if (!pLocal12 && pLocal2->nA8C8 == 900)
        {
            break;
        }
        pLocal2->nA8C8 = 1;
    } while (!pLocal12 && nLocal8 < nLocal9);
    int nLocal1 = 0;
    if (pLocal12)
    {
        nLocal1 = PATH_IDAStar_FlushNodeToDynamicPath((Object_140B7C910_2*)pLocal12, (Object_140B7C910*)pArg2);
        if (nLocal1 >= 78)
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
