// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140A6CA10;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A47EC0(UNIT*);   // 0x0000000140A47EC0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140650F10
void sub_0000000140650F10(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (pArg2)
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
        if (ITEMSIsA(pArg1, 20))
        {
            (void)(UnitGetType(pArg2) == 4 || (_wassert((wchar_t const*)L"UnitGetType(hUnit) == UNIT_ITEM", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 106), 0));
            D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 107));
            (void)(pLocal2 || (_wassert((wchar_t const*)L"ptItemStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 108), 0));
            void* pLocal3 = sub_000000014095ED90(nLocal1, pLocal2->nF8);
            (void)(pLocal3 || (_wassert((wchar_t const*)L"ptGemMods", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 110), 0));
            sub_0000000140B1AF00(2, nullptr, pArg1, pLocal3, sub_0000000140A47EC0(pArg2), 0);
        }
        else if (ITEMSIsA(pArg1, 75))
        {
            (void)(UnitGetType(pArg2) == 4 || (_wassert((wchar_t const*)L"UnitGetType(hUnit) == UNIT_ITEM", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 116), 0));
            D2ItemsTxt* pLocal4 = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 117));
            (void)(pLocal4 || (_wassert((wchar_t const*)L"ptItemStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 118), 0));
            void* pLocal5 = sub_000000014095ED90(nLocal1, pLocal4->nF8);
            (void)(pLocal5 || (_wassert((wchar_t const*)L"ptGemMods", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 120), 0));
            sub_0000000140B1AF00(5, pArg2, pArg1, pLocal5, sub_0000000140A47EC0(pArg2), 0);
        }
        else
            sub_0000000140B2A730(pArg2, pArg1, 0, 0);
        if (ITEMSDataTestFlagsDebug(pArg1, 0x4000, 130, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
            return;
        int nLocal6 = UnitGetType(pArg2);
        UNIT* pLocal7 = nullptr;
        D2InventoryStrc* pLocal8 = nullptr;
        if (nLocal6 == 0)
            pLocal8 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 139);
        if (nLocal6 == 1)
            pLocal8 = sub_0000000140ADD250(pArg2);
        if (pLocal8)
            pLocal7 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal8);
        if ((nLocal6 == 0 || nLocal6 == 1) && sub_00000001409FF3C0(pArg2))
        {
            int nLocal9 = 1;
            int nLocal10 = 1;
            if (pLocal7 && pArg1 != pLocal7 && ITEMSIsA(pArg1, 45))
                nLocal10 = 0;
            if (ITEMSDataTestFlagsDebug(pArg1, 256, 162, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && nArg4 == 0)
                nLocal9 = 0;
            if (nLocal9 != 0)
                sub_0000000140912FC0(pArg2, pArg1, nLocal10);
        }
        else
        {
            int nLocal11 = 1;
            int nLocal12 = 1;
            if (ITEMSDataTestFlagsDebug(pArg1, 256, 176, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && nArg4 == 0)
                nLocal11 = 0;
            if (nLocal11 != 0)
                sub_0000000140912FC0(pArg2, pArg1, nLocal12);
        }
        if (sub_00000001409F41F0(pArg2))
            UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 190);
    }
}
