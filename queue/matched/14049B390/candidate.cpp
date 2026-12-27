// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_14049B390;
struct Object_14049B390
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x4];
    int dwId;                           // 0x08
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140369130();   // 0x0000000140369130
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void UnitProcessPlayerModeSimulation(void*);   // 0x00000001404A1460
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404F14D0(void*);   // 0x00000001404F14D0
void sub_000000014053C400(UNIT*, float);   // 0x000000014053C400
void sub_00000001405F1790(UNIT*, float);   // 0x00000001405F1790
void sub_0000000140611610(UNIT*);   // 0x0000000140611610
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014061C2E0(UNIT*);   // 0x000000014061C2E0
void ITEM_UpdateItemAnim(void*);   // 0x000000014064A5D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140657450(void*);   // 0x0000000140657450
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140913F90(UNIT*, int, float);   // 0x0000000140913F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void sub_00000001409F43D0(void*, int);   // 0x00000001409F43D0
int sub_00000001409F4400(void*);   // 0x00000001409F4400
// iblis: differs the result is used here
void sub_00000001409F4430(UNIT*, int);   // 0x00000001409F4430
int sub_00000001409F4460(void*);   // 0x00000001409F4460

// 0x000000014049B390
void sub_000000014049B390(void* pArg1)
{
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT_TEXT(((Object_14049B390*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 == 1.0f, "sgpGame->rTimeScale == 1.0f");
    UNIT* pLocal1 = (UNIT*)pArg1;
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal2 != pArg1 && sub_00000001409F4400(pLocal1))
    {
        if (sub_00000001409F4460(pArg1))
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 464);
            int nLocal4 = UnitGetType((UNIT*)pArg1);
            MSG_SendTwoDwords(67, nLocal4, nLocal3);
            sub_00000001409F43D0(pArg1, 0);
            sub_00000001409F4430((UNIT*)pArg1, 0);
        }
        if (sub_00000001409F4340(pLocal1))
        {
            sub_000000014039AB00(pLocal1->dwId, pLocal1->eType);
        }
        return;
    }
    sub_0000000140913F90((UNIT*)pLocal1, 0, sub_0000000140369130());
    sub_00000001405F1790((UNIT*)pArg1, sub_0000000140369130());
    int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 487);
    int nLocal6 = UnitGetType((UNIT*)pArg1);
    int nLocal7 = sub_00000001409F4340(pArg1);
    sub_000000014053C400((UNIT*)pArg1, sub_0000000140369130());
    switch (pLocal1->eType)
    {
    case 0:
        UnitProcessPlayerModeSimulation(pLocal1);
        break;
    case 1:
        sub_0000000140611610((UNIT*)pLocal1);
        break;
    case 2:
        sub_0000000140657450(pLocal1);
        break;
    case 3:
        sub_000000014061C2E0((UNIT*)pLocal1);
        break;
    case 4:
        ITEM_UpdateItemAnim(pLocal1);
    }
    if (nLocal7)
    {
        pLocal1 = (UNIT*)sub_000000014039C7B0(nLocal5, nLocal6);
    }
    else
    {
        pLocal1 = (UNIT*)sub_000000014039C750(nLocal5, nLocal6);
    }
    if (pLocal1)
    {
        sub_00000001404F14D0(pLocal1);
    }
}
