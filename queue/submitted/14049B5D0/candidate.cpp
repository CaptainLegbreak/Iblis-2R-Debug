// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_14049B5D0;
struct Object_14049B5D0_1;
struct Object_14049B5D0
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};
struct Object_14049B5D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x188];
    unsigned char n18C;                 // 0x18C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
float sub_0000000140369130();   // 0x0000000140369130
void sub_00000001404A1940(UNIT*);   // 0x00000001404A1940
void sub_00000001405F1D90(UNIT*, float);   // 0x00000001405F1D90
void sub_0000000140611B80(void*);   // 0x0000000140611B80
void sub_000000014061C590(UNIT*);   // 0x000000014061C590
void sub_000000014064A740(UNIT*);   // 0x000000014064A740
void sub_00000001406574E0(void*);   // 0x00000001406574E0

// 0x000000014049B5D0
void sub_000000014049B5D0(Object_14049B5D0_1* pArg1)
{
#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT_TEXT(1.0f > ((Object_14049B5D0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18, "sgpGame->rTimeScale < 1.0f");
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT_TEXT(pArg1->n18C, "hUnit->tSimulationStateCopy.bInitialized");
    sub_00000001405F1D90((UNIT*)pArg1, sub_0000000140369130());
    switch (pArg1->n00)
    {
    case 0:
        sub_00000001404A1940((UNIT*)pArg1);
        return;
    case 1:
        sub_0000000140611B80(pArg1);
        return;
    case 2:
        sub_00000001406574E0(pArg1);
        return;
    case 3:
        sub_000000014061C590((UNIT*)pArg1);
        return;
    case 4:
        sub_000000014064A740((UNIT*)pArg1);
    }
}
