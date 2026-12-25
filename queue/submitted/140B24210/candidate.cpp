// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B299E0;
struct Object_140B24210;
struct Object_140B24210_1;
struct Object_140B24210_2;
struct Object_140B24210_1
{
    long long _unk0x00[3];
};
struct Object_140B24210
{
    char _unk0x00[0x8];
    Object_140B24210_1 a08[1];
};
struct Object_140B24210_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

bool sub_0000000140B1BDA0(short*);   // 0x0000000140B1BDA0
int sub_0000000140B299E0(Object_140B299E0*);   // 0x0000000140B299E0
void* sub_0000000140B2A2B0(void*);   // 0x0000000140B2A2B0
void sub_0000000140B2A4E0(void*, void*);   // 0x0000000140B2A4E0

// 0x0000000140B24210
int sub_0000000140B24210(Object_140B24210* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (sub_0000000140B1BDA0((short*)(&pArg1->a08[nLocal2])))
        {
            nLocal1 += sub_0000000140B299E0((Object_140B299E0*)(&pArg1->a08[nLocal2]));
            unsigned int nLocal3 = nLocal2;
            int nLocal4 = nLocal1;
            sub_0000000140B2A4E0(pArg2, &nLocal3);
        }
    }
#line 3761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 == ((Object_140B24210_2*)sub_0000000140B2A2B0(pArg2))->n04, "totalChance == candidateList.back().chance");
    return nLocal1;
}
