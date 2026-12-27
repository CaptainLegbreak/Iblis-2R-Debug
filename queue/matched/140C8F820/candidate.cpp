// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140C82090_1;
struct D2GameStrc
{
    char _unk0x00[0x1D8];
    void* ap1D8[1];                         // 0x1D8
    char _unk0x1E0[0x5650];
    unsigned char n5830;                    // 0x5830
};

void* sub_0000000140C82050(void*);   // 0x0000000140C82050
void* sub_0000000140C82090(Object_140C82090_1*);   // 0x0000000140C82090
bool sub_0000000140C92820(void*, void*, int);   // 0x0000000140C92820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C92F70(void*, void*);   // 0x0000000140C92F70
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
bool sub_0000000140D8A3A0(D2MonsterRegionStrc*);   // 0x0000000140D8A3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C8F820
bool sub_0000000140C8F820(D2GameStrc* pArg1, int nArg2)
{
    D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), nArg2);
    if (!pLocal1)
        return false;
    Object_140C82090_1* pLocal2 = (Object_140C82090_1*)(&pArg1->n5830);
    int nLocal3;
    int nLocal4 = *(int*)sub_0000000140C92F70(&nLocal3, &nArg2);
    int nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140C82090(pLocal2);
    void* pLocal7 = sub_0000000140C82050(pLocal2);
    bool inArray = sub_0000000140C92820(pLocal7, pLocal6, nLocal5);
    bool regionIsDesecrated = sub_0000000140D8A3A0((D2MonsterRegionStrc*)pLocal1);
#line 641 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_MESSAGE(inArray == regionIsDesecrated, "Desecration mismatch between monster region and array");
    if (inArray != regionIsDesecrated)
        return false;
    return inArray;
}
