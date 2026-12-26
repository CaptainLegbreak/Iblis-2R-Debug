// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A5F5E0;
struct Object_140A4B940;
struct Object_140A4B940_1;
struct Object_140A4B940_2;
struct Object_140A4B940
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
};
enum class ItemModifierParam : unsigned short { None = 0 };
struct ItemModifier
{
    short nCode;                        // 0x00
    ItemModifierParam nParam;              // 0x02
};
struct Object_140A4B940_1
{
    void* p00;                          // 0x00
};
struct Object_140A4B940_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xD];
    unsigned char n2E;                  // 0x2E
};

void* sub_00000001408B8010(void*, void*);   // 0x00000001408B8010
void* sub_00000001408B8650(void*);   // 0x00000001408B8650
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char sub_0000000140A5F5E0(Object_140A5F5E0*, Object_140A5F5E0*, void*);   // 0x0000000140A5F5E0
void* sub_0000000140A5FC20(void*, void*);   // 0x0000000140A5FC20

// 0x0000000140A4B940
unsigned char sub_0000000140A4B940(unsigned char nArg1, ItemModifier nArg2, int nArg3)
{
    if (nArg2.nParam != ItemModifierParam::None)
    {
        return 0;
    }
    Object_140A4B940* pLocal1 = (Object_140A4B940*)DataTablesGetInstance(nArg1);
    int nLocal2 = nArg2.nCode;
#line 9074 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_00000001408B8650(&pLocal1->n240), "idx >= 0 && size_t(idx) < dataTable->magicPropCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_00000001408B8650(&pLocal1->n240))
    {
        return 0;
    }
    if ((nLocal2 == 27 && (nArg3 == 21 || nArg3 == 23)) || (nLocal2 == 28 && (nArg3 == 22 || nArg3 == 24)))
    {
        return 1;
    }
    void* pLocal3 = &pLocal1->n240;
    Object_140A4B940_2* pLocal4 = (Object_140A4B940_2*)sub_00000001408B8010(pLocal3, (void*)(long long)nLocal2);
    void* pLocal5;
    return sub_0000000140A5F5E0((Object_140A5F5E0*)(&pLocal4->n20), (Object_140A5F5E0*)(&pLocal4->n2E), ((Object_140A4B940_1*)sub_0000000140A5FC20(&pLocal5, &nArg3))->p00);
}
