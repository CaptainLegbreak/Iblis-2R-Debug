// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143CB8440;
struct Object_143CB8440_1;
struct Object_143CB8440_2;
struct Object_143CB8440_3;
struct Object_143CB8440_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143CB8440_2
{
    void* _unk0x00[4];
};
struct Object_143CB8440_1
{
    void* _unk0x00[3];
};
struct Object_143CB8440
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_0000000140BA54F0(void*);   // 0x0000000140BA54F0
bool sub_0000000141589410(void*, void*);   // 0x0000000141589410
void* sub_0000000143CB89A0(void*);   // 0x0000000143CB89A0
void* sub_0000000143CB8D90(void*, void*);   // 0x0000000143CB8D90
void* sub_0000000143CB8E00(void*, void*, void*);   // 0x0000000143CB8E00

// 0x0000000143CB8440
int sub_0000000143CB8440(Object_143CB8440* pArg1, unsigned char* pArg2)
{
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp"
    D2_ASSERT_TEXT(*pArg2 < 3, "gameType.gameVersion < DiabloCloneGameType::GameVersion::Count");
    int nLocal1 = sub_0000000140BA54F0(pArg2);
    void* pLocal2 = &pArg1->n20;
    Object_143CB8440_1 tLocal3;
    sub_0000000143CB8E00(pLocal2, &tLocal3, &nLocal1);
    void* pLocal4 = &pArg1->n20;
    Object_143CB8440_2 tLocal5;
    if (sub_0000000141589410(&tLocal3, sub_0000000143CB8D90(pLocal4, &tLocal5)))
        return ((Object_143CB8440_3*)sub_0000000143CB89A0(&tLocal3))->n04;
    return 0;
}
