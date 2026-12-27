// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140D8A420_1;
struct Object_140D8A420_3;
struct Object_140D8A420_1
{
    long long _unk0x00[1];
};
struct D2GameStrc
{
    char _unk0x00[0x1D8];
    Object_140D8A420_1 a1D8[1];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2EC];
    int n2EC;                           // 0x2EC
    unsigned char n2F0;                 // 0x2F0
};
struct Object_140D8A420_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

int sub_0000000140A0DE30(int, int, int, int, int);   // 0x0000000140A0DE30
// iblis: differs the caller passes 4 bytes
bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
unsigned char sub_0000000140C906C0(D2GameStrc*, int);   // 0x0000000140C906C0
// iblis: differs the types here are placeholders, and the code is the same
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8A420
int MonsterRegion_AdjustMonsterLevel(D2GameStrc* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140C8F820((D2GameStrc*)pArg1, nArg2))
    {
        if (!sub_0000000140C906C0((D2GameStrc*)pArg1, nArg2))
        {
            LogWrite("\"Desecrate\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 470, "MonsterRegionAdjustMonsterLevel Could not fix desecrate!");
            return nArg3;
        }
        D2MonsterRegionStrc* region = (D2MonsterRegionStrc*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nArg2);
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
        D2_ASSERT_TEXT(region, "region");
        if (!region)
        {
            LogWrite("\"Desecrate\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 478, "MonsterRegionAdjustMonsterLevel Could not find region %d", nArg2);
            return nArg3;
        }
        int nLocal2 = region->n2EC;
        Object_140D8A420_3* pLocal3 = (Object_140D8A420_3*)(&region->n2F0);
        return sub_0000000140A0DE30(nLocal2, nArg3, pLocal3->n08, pLocal3->n00, pLocal3->n04);
    }
    else
    {
        return nArg3;
    }
}
