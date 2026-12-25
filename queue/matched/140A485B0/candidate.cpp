// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A485B0;
struct Object_140A485B0_1;
struct Object_140A485B0_2;
struct Object_140A485B0
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
};
struct Object_140A485B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A485B0_2
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x5];
    unsigned short a4A[6];
    unsigned short a56[3];
    int a5C[1];
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095EBC0(unsigned char);   // 0x000000014095EBC0
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
bool sub_0000000140A47920(UNIT*);   // 0x0000000140A47920
// iblis: differs the caller takes one byte
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140A485B0
void* ITEMS_GetRunesTxtRecordFromItem(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (sub_0000000140A3F7E0((UNIT*)pArg1))
    {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return 0;
    default:
    {
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x11B3);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A485B0* pLocal3 = (Object_140A485B0*)DataTables_GetItemsTxt(nLocal2, nLocal1);
        if (pLocal3->n13A)
        {
            return 0;
        }
        void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x11B9);
        if (!pLocal4)
        {
            return 0;
        }
        void* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
        if (!pLocal5)
        {
            return 0;
        }
        int nLocal6 = 0;
            int aLocal8[6];
        while (pLocal5)
        {
            void* pLocal7 = sub_0000000140A72430((UNIT*)pLocal5);
            if (!pLocal7)
            {
                return 0;
            }
            aLocal8[nLocal6] = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x11CF);
            ++nLocal6;
            pLocal5 = sub_0000000140A72320((UNIT*)pLocal5);
        }
        int nLocal9 = !sub_0000000140A406E0(pArg1) ? sub_0000000140A47920((UNIT*)pArg1) : nLocal6;
        if (nLocal9 != nLocal6)
        {
            return 0;
        }
        Object_140A485B0_1* ptRuneWordsTbl = (Object_140A485B0_1*)sub_000000014095EBC0(UnitGetGameVersion((UNIT const*)pArg1));
#line 4575 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(ptRuneWordsTbl, "ptRuneWordsTbl");
        if (!ptRuneWordsTbl)
        {
            return 0;
        }
        unsigned long long nLocal11 = 0;
        while ((void*)nLocal11 < sub_00000001409A1BF0(&ptRuneWordsTbl->n00))
        {
            void* pLocal12 = ptRuneWordsTbl;
            Object_140A485B0_2* pLocal13 = (Object_140A485B0_2*)sub_000000014098BDA0(pLocal12, (void*)nLocal11);
            if (!pLocal13->n44)
            {
                goto L_A48978;
            }
            int nLocal14 = 0;
            while (nLocal14 < 6 && pLocal13->a5C[nLocal14] > 0)
            {
                if (nLocal6 < nLocal14 || aLocal8[nLocal14] != pLocal13->a5C[nLocal14])
                {
                    goto L_A48978;
                }
                ++nLocal14;
            }
            if (nLocal14 < nLocal9)
            {
                goto L_A48978;
            }
            int nLocal15 = 0;
            for (; nLocal15 < 3 && (short)pLocal13->a56[nLocal15] && !sub_0000000140A406E0(pArg1); ++nLocal15)
            {
                if (ITEMSIsA((UNIT*)pArg1, (short)pLocal13->a56[nLocal15]))
                {
                    goto L_A48978;
                }
            }
            nLocal15 = 0;
            for (; nLocal15 < 6 && (short)pLocal13->a4A[nLocal15]; ++nLocal15)
            {
                if (ITEMSIsA((UNIT*)pArg1, (short)pLocal13->a4A[nLocal15]) || sub_0000000140A406E0(pArg1))
                {
                    return pLocal13;
                }
            }
L_A48978:;
            ++nLocal11;
        }
        return 0;
    }
    }
}
