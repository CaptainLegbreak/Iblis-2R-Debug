// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140651B00;
struct Object_140651D90;
struct Object_140A6CA10;
struct UNIT;
struct Object_140651D90
{
    bool ab00[1];                           // 0x00
    char _unk0x01[0xF];
};
struct Object_140651B00
{
    void* _unk0x00[5];
};

int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140611CB0(int, UNIT*, void*, int);   // 0x0000000140611CB0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140650F10(void*, void*, int, int);   // 0x0000000140650F10
int sub_00000001406518C0(UNIT*, UNIT*);   // 0x00000001406518C0
void sub_00000001406519D0(void*, void*);   // 0x00000001406519D0
void sub_0000000140651B00(UNIT*, Object_140651B00*);   // 0x0000000140651B00
void sub_0000000140651C10(void*, void*, int, unsigned char);   // 0x0000000140651C10
void sub_0000000140651CB0(UNIT*, UNIT*, int, unsigned char);   // 0x0000000140651CB0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
unsigned char sub_00000001409FE730(UNIT*, UNIT*);   // 0x00000001409FE730
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0

// 0x0000000140651D90
void sub_0000000140651D90(UNIT* pArg1)
{
    if (UnitGetType(pArg1) && !sub_00000001409F5900(pArg1))
        return;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 489);
    if (!pLocal1)
        return;
    Object_140651D90 tLocal3;
    for (int nLocal2 = 0; nLocal2 < 11; ++nLocal2)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal2);
        tLocal3.ab00[nLocal2] = pLocal4 && !ITEMSDataTestFlagsDebug(pLocal4, 0x4000, 500, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
    }
    Object_140651B00 tLocal5;
    sub_00000001406519D0(pArg1, &tLocal5);
    UNIT* pLocal6 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 505));
    UNIT* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal7)
    {
        UNIT* pLocal8 = (UNIT*)sub_0000000140A72430(pLocal7);
        if (pLocal8 && sub_0000000140A725A0(pLocal7) == 1 && sub_0000000140A4A520(pLocal8, pArg1) && !sub_0000000140913120(pLocal8, nullptr) && sub_00000001406518C0(pArg1, pLocal8))
        {
            sub_0000000140A40250(pLocal8, 0x4000, 0);
            sub_0000000140650F10(pLocal8, pArg1, 0, 0);
        }
        pLocal7 = (UNIT*)sub_0000000140A72320(pLocal7);
    }
    for (int nLocal9 = 1; nLocal9 < 11; ++nLocal9)
    {
        UNIT* pLocal10 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal9);
        if (!pLocal10)
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal10, 256, 538, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && !sub_0000000140913120(pLocal10, nullptr))
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal10, 0x4000, 542, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && !sub_0000000140913120(pLocal10, nullptr))
            continue;
        sub_0000000140A40250(pLocal10, 0x4000, 1);
        unsigned char nLocal11 = sub_00000001409FE730(pArg1, pLocal10);
        unsigned int nLocal12 = UnitGetMode((UNIT const*)pLocal10);
        UNITS_SetFlag(pArg1, 0x80000000, 1);
        sub_0000000140651C10(pArg1, pLocal10, nLocal12, nLocal11);
        UNITS_SetFlag(pArg1, 0x80000000, 0);
    }
    int nLocal13 = 0;
    int nLocal14;
    do
    {
        nLocal14 = 0;
        for (int nLocal15 = 1; nLocal15 < 11; ++nLocal15)
        {
            UNIT* pLocal16 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal15);
            if (!pLocal16)
                continue;
            if (ITEMSDataTestFlagsDebug(pLocal16, 256, 568, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
                continue;
            if (!ITEMSDataTestFlagsDebug(pLocal16, 0x4000, 572, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && sub_0000000140913120(pLocal16, nullptr))
                continue;
            if (!sub_00000001406518C0(pArg1, pLocal16))
                continue;
            if (nLocal13 == 0 && pLocal6 && ITEMSIsA(pLocal16, 45) && (nLocal15 == 5 || nLocal15 == 4) && pLocal16 != pLocal6)
                continue;
            sub_0000000140A40250(pLocal16, 0x4000, 0);
            unsigned char nLocal17 = sub_00000001409FE730(pArg1, pLocal16);
            unsigned int nLocal18 = UnitGetMode((UNIT const*)pLocal16);
            UNITS_SetFlag(pArg1, 0x80000000, 1);
            sub_0000000140651CB0(pArg1, pLocal16, nLocal18, nLocal17);
            UNITS_SetFlag(pArg1, 0x80000000, 0);
            nLocal14 = 1;
        }
        for (int nLocal19 = 1; nLocal19 < 11; ++nLocal19)
        {
            UNIT* pLocal20 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal19);
            if (!pLocal20)
                continue;
            if (sub_0000000140A3F7E0(pLocal20) != 5 || ITEMSDataTestFlagsDebug(pLocal20, 256, 603, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") || ITEMSDataTestFlagsDebug(pLocal20, 0x4000, 603, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
                continue;
            UNITS_SetFlag(pArg1, 0x80000000, 1);
            sub_000000014064A1A0(pLocal20, pArg1, 1, 0);
            sub_0000000140650F10(pLocal20, pArg1, 1, 0);
            UNITS_SetFlag(pArg1, 0x80000000, 0);
        }
        if (nLocal14 == 0)
            nLocal13 = nLocal13 == 0 ? 1 : 0;
    } while (nLocal14 != 0 || nLocal13 != 0);
    sub_0000000140651B00(pArg1, &tLocal5);
    UNIT* pLocal21 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 4);
    bool bLocal22 = pLocal21 && !ITEMSDataTestFlagsDebug(pLocal21, 0x4000, 624, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
    bool bLocal23 = tLocal3.ab00[4] != bLocal22;
    UNIT* pLocal24 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 5);
    bool bLocal25 = pLocal24 && !ITEMSDataTestFlagsDebug(pLocal24, 0x4000, 628, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
    bool bLocal26 = tLocal3.ab00[5] != bLocal25;
    if (bLocal23 || bLocal26)
    {
        if (!UnitGetType(pArg1))
        {
            sub_0000000140650DB0(pArg1);
            sub_000000014053CA60(pArg1, 0);
            return;
        }
        sub_0000000140611CB0(7, pArg1, nullptr, 0);
    }
}
