// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2InventoryStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x13C];
    unsigned char n13C;                     // 0x13C
    unsigned char n13D;                     // 0x13D
};

void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_000000014054A400(void*);   // 0x000000014054A400
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x00000001405F4780
int sub_00000001405F4780(UNIT* pArg1, unsigned char nArg2, int* pArg3, int nArg4)
{
    int nLocal1 = sub_000000014054A400(pArg1);
    int nLocal2;
    int nLocal3;
    switch (nLocal1)
    {
    case 0:
        nLocal2 = StatsGetCurrentStat(pArg1, 181, 0);
        if (nLocal2 != 0)
        {
            *pArg3 = 1;
            return 1;
        }
        break;
    case 1:
        nLocal3 = StatsGetCurrentStat(pArg1, 181, 0);
        if (nLocal3 > 0)
        {
            if (nLocal3 > 15)
            {
                D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x600);
                if (pLocal4)
                {
                    UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
                    while (pLocal5)
                    {
                        UNIT* pLocal6 = (UNIT*)sub_0000000140A72430(pLocal5);
                        if (pLocal6 && ITEMSDataTestFlagsDebug(pLocal6, 0x400000, 0x608, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
                        {
                            *pArg3 = 1;
                            return 1;
                        }
                        pLocal5 = (UNIT*)sub_0000000140A72320(pLocal5);
                    }
                }
                return 0;
            }
            *pArg3 = 1;
            return 1;
        }
    }
    if (nArg4 != -1)
    {
        D2ItemsTxt* pLocal7 = DATATBLS_GetItemsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg4);
        if (pLocal7 && pLocal7->n13C)
        {
            *pArg3 = pLocal7->n13D;
            return 1;
        }
    }
    if (nLocal1 == 0)
    {
        void* pLocal8 = sub_000000014054A2F0(pArg1, nullptr);
        if (!pLocal8)
            return 0;
        UNIT* pLocal9;
        UNIT* pLocal10;
        UNIT* pLocal11;
        switch (Byte(nArg2))
        {
        case Byte(5):
            pLocal11 = (UNIT*)sub_0000000140A6CD30(pLocal8, 5);
            if (pLocal11 && ITEMSDataTestFlagsDebug(pLocal11, 0x400000, 0x633, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                *pArg3 = 1;
                return 1;
            }
            break;
        case Byte(6):
            pLocal10 = (UNIT*)sub_0000000140A6CD30(pLocal8, 6);
            if (pLocal10 && ITEMSDataTestFlagsDebug(pLocal10, 0x400000, 0x63E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                *pArg3 = 1;
                return 1;
            }
            break;
        case Byte(7):
            pLocal9 = (UNIT*)sub_0000000140A6CD30(pLocal8, 7);
            if (pLocal9 && ITEMSDataTestFlagsDebug(pLocal9, 0x400000, 0x649, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"))
            {
                *pArg3 = 2;
                return 1;
            }
        }
    }
    return 0;
}
