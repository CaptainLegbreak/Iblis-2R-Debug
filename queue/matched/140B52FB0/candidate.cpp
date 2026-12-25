// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;
struct Object_140B52FB0;
struct Object_140B52FB0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned int sub_0000000140A5F730(char(&)[8]);   // 0x0000000140A5F730
void D2Common_10885_COMPOSIT_unk(UNIT*, char*, int*, void*, int, int, D2InventoryStrc*, int, bool);   // 0x0000000140AEE770
void* DATATBLS_GetAnimDataRecordFromPath(unsigned char, void*);   // 0x0000000140B53680
extern "C" void exit(int);

// 0x0000000140B52FB0
void sub_0000000140B52FB0(unsigned char nArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    char aLocal4[8] = "";
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 338);
    void* pLocal3 = (void*)(unsigned long long)sub_0000000140A5F730(*(char(*)[8])aLocal4);
    D2Common_10885_COMPOSIT_unk((UNIT*)pArg2, (char*)aLocal4, (int*)pLocal3, &nLocal1, 0, 1, (D2InventoryStrc*)pLocal2, -1, *(bool*)&nArg1);
    Object_140B52FB0* pLocal5 = (Object_140B52FB0*)DATATBLS_GetAnimDataRecordFromPath(nArg1, aLocal4);
    if (pLocal5)
    {
        pLocal5->n0C = nArg3;
        return;
    }
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT_MESSAGE(false, "0", "DataTablesUnitAnimInfoDebugSet");
    exit(-1);
}
