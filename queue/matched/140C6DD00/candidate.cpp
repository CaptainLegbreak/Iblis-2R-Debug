// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2InventoryStrc;
struct Object_140A6CA10;
struct Object_140C63070;
struct Object_140C631F0;
struct UNIT;
struct Object_140C63070
{
    char _unk0x00[0x28];
};
struct D2GameStrc
{
    char _unk0x00[0x1A900];
    unsigned char n1A900;                   // 0x1A900
};

void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
void sub_00000001409F8860(void*, int);   // 0x00000001409F8860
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
void D2GAME_ITEMS_UpdateTransferredProperties(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140C62BB0
void sub_0000000140C63070(UNIT*, Object_140C63070*);   // 0x0000000140C63070
void sub_0000000140C631F0(UNIT*, Object_140C631F0*);   // 0x0000000140C631F0
void sub_0000000140C6CCB0(void*, void*, void*, int);   // 0x0000000140C6CCB0
void ITEMMODE_DetachItemAndUpdate(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C6D800
void sub_0000000140C6D880(void*, UNIT*, UNIT*);   // 0x0000000140C6D880
int sub_0000000140C6D960(UNIT*, UNIT*);   // 0x0000000140C6D960
void* sub_0000000140C6DA50(void*);   // 0x0000000140C6DA50
void sub_0000000140C6DAC0(void*, void*);   // 0x0000000140C6DAC0
void sub_0000000140C6DC50(void*, void*);   // 0x0000000140C6DC50
bool sub_0000000140C74CA0(void*);   // 0x0000000140C74CA0
void sub_0000000140C7D4D0(void*, void*, int);   // 0x0000000140C7D4D0
void sub_0000000140D77830(void*, void*);   // 0x0000000140D77830

// 0x0000000140C6DD00
void sub_0000000140C6DD00(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) && !sub_00000001409F5900(pArg2))
        return;
    Object_140C63070 tLocal1;
    sub_0000000140C63070(pArg2, &tLocal1);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x67D));
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(sub_0000000140C74CA0(&pArg1->n1A900), "ptGame->savedActiveItemAuras.empty()");
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x682);
    if (!pLocal3)
        return;
    UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3);
    while (pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_0000000140A72430(pLocal4);
        if (pLocal5 && sub_0000000140A725A0(pLocal4) == 1 && sub_0000000140A4A520(pLocal5, pArg2) && !sub_0000000140913120(pLocal5, nullptr) && sub_0000000140C6D960(pArg2, pLocal5))
        {
            sub_0000000140A40250(pLocal5, 0x4000, 0);
            sub_0000000140C6D880(pArg1, pArg2, pLocal5);
        }
        pLocal4 = (UNIT*)sub_0000000140A72320(pLocal4);
    }
    for (int nLocal6 = 1; nLocal6 < 11; ++nLocal6)
    {
        UNIT* pLocal7 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal6);
        if (!pLocal7)
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal7, 256, 0x6A5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !sub_0000000140913120(pLocal7, nullptr))
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal7, 0x4000, 0x6A9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !sub_0000000140913120(pLocal7, nullptr))
            continue;
        sub_0000000140A40250(pLocal7, 0x4000, 1);
        UNITS_SetFlag(pArg2, 0x80000000, 1);
        ITEMMODE_DetachItemAndUpdate(pArg1, pArg2, pLocal7);
        UNITS_SetFlag(pArg2, 0x80000000, 0);
    }
    int nLocal8 = 0;
    int nLocal9;
    do
    {
        nLocal9 = 0;
        for (int nLocal10 = 1; nLocal10 < 11; ++nLocal10)
        {
            UNIT* pLocal11 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal10);
            if (!pLocal11)
                continue;
            if (ITEMSDataTestFlagsDebug(pLocal11, 256, 0x6C2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
                continue;
            if (!ITEMSDataTestFlagsDebug(pLocal11, 0x4000, 0x6C6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && sub_0000000140913120(pLocal11, nullptr))
                continue;
            if (!sub_0000000140C6D960(pArg2, pLocal11))
                continue;
            if (nLocal8 == 0 && pLocal2 && ITEMSIsA(pLocal11, 45) && (nLocal10 == 5 || nLocal10 == 4) && pLocal11 != pLocal2)
                continue;
            sub_0000000140A40250(pLocal11, 0x4000, 0);
            UNITS_SetFlag(pArg2, 0x80000000, 1);
            sub_0000000140C6D880(pArg1, pArg2, pLocal11);
            UNITS_SetFlag(pArg2, 0x80000000, 0);
            nLocal9 = 1;
        }
        for (int nLocal12 = 1; nLocal12 < 11; ++nLocal12)
        {
            UNIT* pLocal13 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal12);
            if (!pLocal13)
                continue;
            if (sub_0000000140A3F7E0(pLocal13) != 5 || ITEMSDataTestFlagsDebug(pLocal13, 256, 0x6E5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") || ITEMSDataTestFlagsDebug(pLocal13, 0x4000, 0x6E5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
                continue;
            UNITS_SetFlag(pArg2, 0x80000000, 1);
            D2GAME_ITEMS_UpdateTransferredProperties(pArg1, pLocal13, pArg2, 1, 1);
            sub_0000000140C6CCB0(pArg1, pLocal13, pArg2, 1);
            UNITS_SetFlag(pArg2, 0x80000000, 0);
        }
        if (nLocal9 == 0)
            nLocal8 = nLocal8 == 0 ? 1 : 0;
    } while (nLocal9 != 0 || nLocal8 != 0);
    sub_0000000140C631F0(pArg2, (Object_140C631F0*)(&tLocal1));
    sub_0000000140C6DAC0(pArg1, pArg2);
    sub_0000000140D77830(pArg1, pArg2);
    sub_0000000140C6DC50(pArg1, pArg2);
    sub_00000001409F8860(pArg2, 1);
    if (nArg3 != 0)
    {
        void* pLocal14 = sub_0000000140C6DA50(pArg2);
        if (pLocal14)
            sub_0000000140C7D4D0(pLocal14, pArg2, 0);
    }
}
