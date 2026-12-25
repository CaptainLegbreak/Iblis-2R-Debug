// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A5F0C0(D2AssertSite*, const char*, ...);   // 0x0000000140A5F0C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A5F0C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Object_140B0CF10;
struct Object_140B0CF10_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B0CF10
{
    char _unk0x00[0x1588];
    unsigned char n1588;                // 0x1588
};
struct Object_140B0CF10_1
{
    void* _unk0x00[4];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948030(void*);   // 0x0000000140948030
void* sub_0000000140B0EB20(void*, unsigned char, void*, void*);   // 0x0000000140B0EB20
void sub_0000000140B0F810(void*, void*);   // 0x0000000140B0F810
void* sub_0000000140B10860(void*);   // 0x0000000140B10860

// 0x0000000140B0CF10
void sub_0000000140B0CF10(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"invLeft", 2, 0, 0, nullptr},
        {"invRight", 2, 0, 4, nullptr},
        {"invTop", 2, 0, 8, nullptr},
        {"invBottom", 2, 0, 12, nullptr},
        {"gridX", 4, 0, 16, nullptr},
        {"gridY", 4, 0, 17, nullptr},
        {"gridLeft", 2, 0, 20, nullptr},
        {"gridRight", 2, 0, 24, nullptr},
        {"gridTop", 2, 0, 28, nullptr},
        {"gridBottom", 2, 0, 32, nullptr},
        {"gridBoxWidth", 4, 0, 36, nullptr},
        {"gridBoxHeight", 4, 0, 37, nullptr},
        {"rArmLeft", 2, 0, 40, nullptr},
        {"rArmRight", 2, 0, 44, nullptr},
        {"rArmTop", 2, 0, 48, nullptr},
        {"rArmBottom", 2, 0, 52, nullptr},
        {"rArmWidth", 4, 0, 56, nullptr},
        {"rArmHeight", 4, 0, 57, nullptr},
        {"torsoLeft", 2, 0, 60, nullptr},
        {"torsoRight", 2, 0, 64, nullptr},
        {"torsoTop", 2, 0, 68, nullptr},
        {"torsoBottom", 2, 0, 72, nullptr},
        {"torsoWidth", 4, 0, 76, nullptr},
        {"torsoHeight", 4, 0, 77, nullptr},
        {"lArmLeft", 2, 0, 80, nullptr},
        {"lArmRight", 2, 0, 84, nullptr},
        {"lArmTop", 2, 0, 88, nullptr},
        {"lArmBottom", 2, 0, 92, nullptr},
        {"lArmWidth", 4, 0, 96, nullptr},
        {"lArmHeight", 4, 0, 97, nullptr},
        {"headLeft", 2, 0, 100, nullptr},
        {"headRight", 2, 0, 104, nullptr},
        {"headTop", 2, 0, 108, nullptr},
        {"headBottom", 2, 0, 112, nullptr},
        {"headWidth", 4, 0, 116, nullptr},
        {"headHeight", 4, 0, 117, nullptr},
        {"neckLeft", 2, 0, 120, nullptr},
        {"neckRight", 2, 0, 124, nullptr},
        {"neckTop", 2, 0, 128, nullptr},
        {"neckBottom", 2, 0, 132, nullptr},
        {"neckWidth", 4, 0, 136, nullptr},
        {"neckHeight", 4, 0, 137, nullptr},
        {"rHandLeft", 2, 0, 140, nullptr},
        {"rHandRight", 2, 0, 144, nullptr},
        {"rHandTop", 2, 0, 148, nullptr},
        {"rHandBottom", 2, 0, 152, nullptr},
        {"rHandWidth", 4, 0, 156, nullptr},
        {"rHandHeight", 4, 0, 157, nullptr},
        {"lHandLeft", 2, 0, 160, nullptr},
        {"lHandRight", 2, 0, 164, nullptr},
        {"lHandTop", 2, 0, 168, nullptr},
        {"lHandBottom", 2, 0, 172, nullptr},
        {"lHandWidth", 4, 0, 176, nullptr},
        {"lHandHeight", 4, 0, 177, nullptr},
        {"beltLeft", 2, 0, 180, nullptr},
        {"beltRight", 2, 0, 184, nullptr},
        {"beltTop", 2, 0, 188, nullptr},
        {"beltBottom", 2, 0, 192, nullptr},
        {"beltWidth", 4, 0, 196, nullptr},
        {"beltHeight", 4, 0, 197, nullptr},
        {"feetLeft", 2, 0, 200, nullptr},
        {"feetRight", 2, 0, 204, nullptr},
        {"feetTop", 2, 0, 208, nullptr},
        {"feetBottom", 2, 0, 212, nullptr},
        {"feetWidth", 4, 0, 216, nullptr},
        {"feetHeight", 4, 0, 217, nullptr},
        {"glovesLeft", 2, 0, 220, nullptr},
        {"glovesRight", 2, 0, 224, nullptr},
        {"glovesTop", 2, 0, 228, nullptr},
        {"glovesBottom", 2, 0, 232, nullptr},
        {"glovesWidth", 4, 0, 236, nullptr},
        {"glovesHeight", 4, 0, 237, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B0CF10* pLocal1 = (Object_140B0CF10*)DataTablesGetInstance(nArg1);
    Object_140B0CF10_1 tLocal2;
    sub_0000000140B0F810(&pLocal1->n1588, sub_0000000140B0EB20(&tLocal2, nArg1, (void*)"inventory", aLocal3));
    sub_0000000140948030(&tLocal2);
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\InvTbls.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000140B10860(&pLocal1->n1588) == (void*)30, "dataTable->inventoryInitStats.size() == NUM_INVENTORY_PAGE_STATS * NUM_GAME_RESOLUTIONS", "Mismatched Inventory.txt data and inventory code, there should be 2 rows of inventory stats per inventory page");
}
