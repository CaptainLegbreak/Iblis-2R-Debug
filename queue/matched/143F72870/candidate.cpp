// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_1409F4B40;
struct Object_1415B02A0_1;
struct UNIT;
struct Object_143F72870;
struct Object_143F72870_1;
struct Object_143F72870_2;
struct Object_143F72870_3;
struct Object_143F72870_4;
struct Object_143F72870_5;
struct Object_143F72870_6;
struct Object_143F72870_7;
struct Object_143F72870_5
{
    char _unk0x00[12];
};
struct Object_143F72870
{
    char _unk0x00[0x51];
    unsigned char n51;                  // 0x51
    char _unk0x52[0x3A];
    Object_143F72870_5 a8C[6];
    char _unk0xD4[0x4];
    unsigned char nD8;                  // 0xD8
};
struct Object_143F72870_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F72870_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F72870_3
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_143F72870_4
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_143F72870_6
{
    Object_143F72870_6() = default; Object_143F72870_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143F72870_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014040F370(void*);   // 0x000000014040F370
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45EE0(UNIT*);   // 0x0000000140A45EE0
bool sub_0000000140A46FC0(UNIT*);   // 0x0000000140A46FC0
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_0000000143F74410(void*);   // 0x0000000143F74410
bool sub_0000000143F744C0(void*);   // 0x0000000143F744C0
void sub_0000000143F74540(void*, void*);   // 0x0000000143F74540

// 0x0000000143F72870
void sub_0000000143F72870(Object_143F72870* pArg1)
{
    if (sub_000000014040F370(pArg1))
    {
        sub_0000000143F74410(&pArg1->nD8);
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        if (!pLocal1)
        {
            return;
        }
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp", 47);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, 5);
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, 4);
        int nLocal5 = sub_0000000140A45EE0((UNIT*)pLocal3);
        int nLocal6 = sub_0000000140A45EE0((UNIT*)pLocal4);
        if ((nLocal5 && !ITEMSIsA((UNIT*)pLocal4, nLocal5)) || (nLocal6 && !ITEMSIsA((UNIT*)pLocal3, nLocal6)))
        {
            void* pLocal7 = &pArg1->nD8;
            Object_143F72870_1 tLocal8;
            tLocal8.n00 = 0;
            tLocal8.n04 = 2;
            sub_0000000143F74540(pLocal7, &tLocal8);
        }
        std::initializer_list<void*>&& list90 = { pLocal3, pLocal4 };
        Object_143F72870_2* pLocal9 = (Object_143F72870_2*)std::begin(list90);
        void* pLocal10 = (void*)std::end(list90);
        for (; pLocal9 != pLocal10; pLocal9 = (Object_143F72870_2*)(&pLocal9->n08))
        {
            void* pLocal11 = pLocal9->p00;
            if (!pLocal11)
            {
                continue;
            }
            int nLocal12 = sub_0000000140A46FC0((UNIT*)pLocal11);
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp"
            D2_ASSERT_TEXT(nLocal12 < 6, "dataWarningType < NUM_QUANTITYWARNINGS");
            if (!nLocal12)
            {
                continue;
            }
            unsigned char nLocal13 = UnitGetGameVersion((UNIT const*)pLocal11);
            int nLocal14 = nLocal12 - 1;
            Object_143F72870_4* pLocal15 = (Object_143F72870_4*)DataTables_GetItemsTxt(nLocal13, UnitGetClassEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp", 78));
            int nLocal16 = StatsGetCurrentStat((UNIT*)pLocal11, 70, 0);
            if (!sub_0000000140A48C70(pLocal11))
            {
                void* pLocal17 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
                for (; pLocal17; pLocal17 = sub_0000000140A72320((UNIT*)pLocal17))
                {
                    void* pLocal18 = sub_0000000140A72430((UNIT*)pLocal17);
                    if (pLocal18 != pLocal11 && !sub_0000000140A43D20((UNIT*)pLocal18))
                    {
                        Object_143F72870_3* pLocal19 = (Object_143F72870_3*)DataTables_GetItemsTxt(nLocal13, UnitGetClassEx((UNIT*)pLocal18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp", 90));
                        if (pLocal19->n80 == pLocal15->n80)
                        {
                            nLocal16 += StatsGetCurrentStat((UNIT*)pLocal18, 70, 0);
                        }
                    }
                }
            }
            Object_143F72870_7* pLocal20;
            Object_143F72870_6 tLocal22;
            if (nLocal16 <= *(int*)((char*)(pLocal20 = (Object_143F72870_7*)(&pArg1->a8C[nLocal14])) + 8))
            {
                void* pLocal21 = &pArg1->nD8;
                tLocal22.n00 = nLocal14;
                tLocal22.n04 = 2;
                sub_0000000143F74540(pLocal21, &tLocal22);
            }
            else
            {
                if (nLocal16 <= pLocal20->n04)
                {
                    void* pLocal23 = &pArg1->nD8;
                    tLocal22.n08 = nLocal14;
                    tLocal22.n0C = 1;
                    sub_0000000143F74540(pLocal23, &tLocal22.n08);
                }
                else
                {
                    if (nLocal16 <= pLocal20->n00)
                    {
                        void* pLocal24 = &pArg1->nD8;
                        tLocal22.n10 = nLocal14;
                        tLocal22.n14 = 0;
                        sub_0000000143F74540(pLocal24, &tLocal22.n10);
                    }
                }
            }
        }
        pArg1->n51 = !sub_0000000143F744C0(&pArg1->nD8) ? 1 : 0;
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
