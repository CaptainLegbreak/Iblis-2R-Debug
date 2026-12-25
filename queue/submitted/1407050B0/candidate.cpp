// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14057F5D0;
struct Object_14061AB90;
struct Object_140704A20;
struct UNIT;
struct Object_1407050B0;
struct Object_1407050B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char sub_0000000140704A20(UNIT*, Object_140704A20*);   // 0x0000000140704A20
bool sub_0000000140A003D0(UNIT*);   // 0x0000000140A003D0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001407050B0
void* sub_00000001407050B0(int nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_1407050B0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = UnitGetGameX((UNIT*)pArg2) + nArg6;
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg2) + nArg7;
    tLocal1.n3C = nArg3;
    tLocal1.n40 = nArg4;
    tLocal1.n68 = nArg5;
    tLocal1.n20 = nArg1;
    if (nArg8 && nArg9)
    {
        tLocal1.n2C = nArg8;
        tLocal1.n30 = nArg9;
    }
    else
    {
        if ((!sub_0000000140A003D0((UNIT*)pArg2) || !sub_0000000140704A20((UNIT*)pArg2, (Object_140704A20*)(&tLocal1))) && !sub_0000000140704960((UNIT*)pArg2, &tLocal1.n2C, &tLocal1.n30))
        {
            return 0;
        }
    }
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(tLocal1.n2C && tLocal1.n30, "tMissile.nDX && tMissile.nDY");
    if (!tLocal1.n2C || !tLocal1.n30)
    {
        return 0;
    }
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
}
