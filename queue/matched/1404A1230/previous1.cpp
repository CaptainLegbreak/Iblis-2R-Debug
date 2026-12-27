// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Made_1403837F0;
struct Object_140520240;
struct UNIT;
struct Object_1404A1230;
struct Object_1404A1230_1;
struct Object_1404A1230_2;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1404A1230
{
    char _unk0x00[0x6C];
    unsigned char n6C;                  // 0x6C
};
struct Object_1404A1230_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1404A1230_2
{
    unsigned short n00;                 // 0x00
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404822B0(unsigned char, unsigned short, unsigned short, void*, unsigned char);   // 0x00000001404822B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_0000000140520240(Object_140520240*, int);   // 0x0000000140520240
bool sub_00000001406A5C40();   // 0x00000001406A5C40
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001404A1230
void sub_00000001404A1230(Object_1404A1230_1* pArg1)
{
    if (sub_00000001406A5C40() || ((Object_1404A1230*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C)
    {
        return;
    }
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT((void*)pArg1 == sub_000000014039CEC0(sub_0000000140367E00()), "playerUnit == UnitGetControl()");
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(pArg1->n0C != 2 && pArg1->n0C != 3 && pArg1->n0C != 6, "playerUnit->playerMode != PMODE_WALK && playerUnit->playerMode != PMODE_RUN && playerUnit->playerMode != PMODE_TOWNWALK");
    void* pLocal1 = sub_000000014051D4C0();
    int nLocal2 = sub_0000000140367E00();
    sub_0000000140520240((Object_140520240*)pLocal1, nLocal2);
    Object_1404A1230_2 tLocal3;
    tLocal3.n00 = sub_00000001403682C0();
    int nLocal4 = *(unsigned char*)((char*)&tLocal3 + 1) ? sub_0000000140381860(Made_1403837F0(3)) : sub_0000000140381860(Made_1403837F0(1));
    unsigned char nLocal5 = 0;
    void* pLocal6 = sub_00000001409F41F0((UNIT*)pArg1);
    alignas(2) unsigned short nLocal7 = (unsigned short)UnitGetGameY((UNIT*)pArg1);
    alignas(2) unsigned short nLocal8 = (unsigned short)UnitGetGameX((UNIT*)pArg1);
    sub_00000001404822B0(*(unsigned char*)((char*)&nLocal4 + 0), nLocal8, nLocal7, pLocal6, nLocal5);
}
