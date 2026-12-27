// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct D2SeedStrc;
struct UNIT;
struct Object_140E7D2D0;
struct Object_140E7D2D0_1;
struct Object_140E7D2D0
{
    unsigned char n00;                  // 0x00
};
struct Object_140E7D2D0_1
{
    char _unk0x00[0x121];
    unsigned char n121;                 // 0x121
};

int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E910(unsigned char);   // 0x000000014095E910
void* sub_00000001409A1BB0(void*);   // 0x00000001409A1BB0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
int SKILLITEM_PercentWithMinimum(int, int, int);   // 0x0000000140E79E80

// 0x0000000140E7D2D0
int ITEMS_ApplyLegacyLowQuality(void* pArg1, void* pArg2)
{
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7D2D0* pLocal3 = (Object_140E7D2D0*)sub_000000014095E910(nLocal2);
    Object_140E7D2D0_1* pLocal4 = (Object_140E7D2D0_1*)DataTables_GetItemsTxt(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x619));
    if (!pLocal3)
    {
        return 0;
    }
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000140382210(sub_00000001409A1BB0(&pLocal3->n00));
    void* pLocal6 = ITEMS_GetItemSeed((UNIT*)pArg1);
    int nLocal7 = sub_0000000140A3ED60(pLocal6, nLocal5);
    ITEMS_SetItemRow((UNIT*)pArg1, nLocal7);
    int nLocal1 = 0;
    if (sub_0000000140A47440((UNIT*)pArg1))
    {
        pLocal4 = (Object_140E7D2D0_1*)DataTables_GetItemsTxt(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x626));
        if (pLocal4)
        {
            unsigned int nLocal8 = pLocal4->n121 / 3;
            if (nLocal8 <= 0)
            {
                nLocal8 = 1;
            }
            unsigned int nLocal10 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg1), (nLocal8 >> 1)) + (nLocal8 >> 1);
            if (nLocal10 <= 0)
            {
                nLocal10 = 1;
            }
            sub_00000001409127B0((UNIT*)pArg1, 72, nLocal10, 0);
            sub_00000001409127B0((UNIT*)pArg1, 73, nLocal8, 0);
        }
    }
    int nLocal11 = 75;
    if (ITEMSIsA((UNIT*)pArg1, 45))
    {
        int nLocal12 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 22, 0), nLocal11, 2);
        sub_00000001409127B0((UNIT*)pArg1, 22, nLocal12, 0);
        int nLocal13 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 21, 0), nLocal11, 1);
        sub_00000001409127B0((UNIT*)pArg1, 21, nLocal13, 0);
        nLocal12 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 24, 0), nLocal11, 2);
        sub_00000001409127B0((UNIT*)pArg1, 24, nLocal12, 0);
        nLocal13 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 23, 0), nLocal11, 1);
        sub_00000001409127B0((UNIT*)pArg1, 23, nLocal13, 0);
        if (sub_0000000140A42290((UNIT*)pArg1))
        {
            int nLocal14 = SKILLITEM_PercentWithMinimum(sub_0000000140912590((UNIT*)pArg1, 159, 0), nLocal11, 2);
            sub_00000001409127B0((UNIT*)pArg1, 159, nLocal14, 0);
            int nLocal15 = SKILLITEM_PercentWithMinimum(sub_0000000140912590((UNIT*)pArg1, 160, 0), nLocal11, 1);
            sub_00000001409127B0((UNIT*)pArg1, 160, nLocal15, 0);
        }
        nLocal1 = 1;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 50))
        {
            int nLocal16 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 31, 0);
            int nLocal17 = nLocal16 * nLocal11 / 100;
            if (nLocal17 <= 0)
            {
                nLocal17 = 1;
            }
            sub_00000001409127B0((UNIT*)pArg1, 31, nLocal17, 0);
            nLocal1 = 1;
        }
    }
    return nLocal1;
}
