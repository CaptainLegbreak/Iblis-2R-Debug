// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140B7DBD0;
struct Object_140B7DBD0_1;
struct Object_140B7DBD0_2;
struct Object_140B7DBD0_3;
struct Object_140B7DBD0_4;
struct Object_140B7DBD0_5;
struct Object_140B7DBD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    int n30;                            // 0x30
    int n34;                            // 0x34
    Object_140B7DBD0_1* p38;            // 0x38
};
struct Object_140B7DBD0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_140B7DBD0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_140B7DBD0_3
{
    char _unk0x00[0x2B4];
    int n2B4;                           // 0x2B4
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
struct Object_140B7DBD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B7DBD0_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
unsigned char sub_0000000140B08950(int, int, int*, int);   // 0x0000000140B08950

// 0x0000000140B7DBD0
int sub_0000000140B7DBD0(Object_140B7DBD0* pArg1, Object_140B7DBD0_2* pArg2)
{
    void* pLocal1 = pArg1->p08;
    Object_140B7DBD0_3* pLocal2 = (Object_140B7DBD0_3*)pArg1->p38;
    int nLocal3 = pArg1->n30;
    int nLocal4 = pArg1->n34;
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathWF.cpp"
    D2_ASSERT_TEXT((!UnitGetType((UNIT*)pArg1->p38->p40) || UnitGetType((UNIT*)pArg1->p38->p40) == 1), "(UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_MONSTER)");
    pArg2->n10 = 0;
    int nLocal5 = 2;
    unsigned char aLocal11[] = { 0, 0 };
    if (pLocal2->n381 && pLocal2->n380 > 0)
    {
        int nLocal6 = pArg2->n00;
        int nLocal7 = 0;
        for (; nLocal7 < 2; ++nLocal7)
        {
            nLocal6 = ((int*)pArg2->p20)[nLocal6];
            unsigned short nLocal8 = (unsigned short)(pArg2->n08 + ((Object_140B7DBD0_4*)((void*)""))[nLocal6].n00);
            unsigned short nLocal9 = (unsigned short)(pArg2->n0A + ((Object_140B7DBD0_4*)((void*)""))[nLocal6].n04);
            Object_140B7DBD0_5 tLocal10;
            tLocal10.n00 = nLocal8;
            tLocal10.n02 = nLocal9;
            if (sub_0000000140B08950(*(int*)((char*)&tLocal10 + 0), pLocal2->n2B4, (int*)(&pLocal2->n2B8), pLocal2->n380))
            {
                if (!sub_0000000140A35850(pLocal1, nLocal8, nLocal9, nLocal3, nLocal4))
                {
                    pArg2->n0C = nLocal8;
                    pArg2->n0E = nLocal9;
                    pArg2->n00 = nLocal6;
                    return 1;
                }
                aLocal11[nLocal7] = 1;
            }
        }
    }
    pArg2->n0C = (unsigned short)(pArg2->n08 + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n00);
    pArg2->n0E = (unsigned short)(pArg2->n0A + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n04);
    if (!sub_0000000140A35850(pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
    {
        return 1;
    }
    if (!aLocal11[0])
    {
        pArg2->n00 = ((int*)pArg2->p20)[pArg2->n00];
        pArg2->n0C = (unsigned short)(pArg2->n08 + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n00);
        pArg2->n0E = (unsigned short)(pArg2->n0A + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n04);
        if (!sub_0000000140A35850(pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
        {
            return 1;
        }
    }
    if (!aLocal11[1])
    {
        pArg2->n00 = ((int*)pArg2->p20)[pArg2->n00];
        pArg2->n0C = (unsigned short)(pArg2->n08 + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n00);
        pArg2->n0E = (unsigned short)(pArg2->n0A + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n04);
        if (!sub_0000000140A35850(pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
        {
            return 1;
        }
    }
    pArg2->n10 = 1;
    pArg2->n00 = ((int*)pArg2->p20)[pArg2->n00];
    pArg2->n0C = (unsigned short)(pArg2->n08 + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n00);
    pArg2->n0E = (unsigned short)(pArg2->n0A + ((Object_140B7DBD0_4*)((void*)""))[pArg2->n00].n04);
    if (!sub_0000000140A35850(pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
    {
        return 1;
    }
    return 0;
}
