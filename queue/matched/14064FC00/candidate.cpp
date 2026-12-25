// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct UNIT;
struct Object_14064FC00;
struct Object_14064FC00_1;
struct Object_14064FC00_2;
#pragma pack(push, 1)
struct Object_14064FC00
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064FC00_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064FC00_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x10];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140C6BC20(void*, int, unsigned char);   // 0x0000000140C6BC20
bool sub_0000000140C6BCC0(void*, int);   // 0x0000000140C6BCC0
bool sub_0000000140C6BD10(UNIT*, UNIT*);   // 0x0000000140C6BD10
bool sub_0000000140C6C240(unsigned short, unsigned short);   // 0x0000000140C6C240

// 0x000000014064FC00
void sub_000000014064FC00(Object_14064FC00* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064FC00_1*)GetGlobalInitParams())->n9CF;
    Object_14064FC00_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039C750(pArg1->n09, pArg1->n08);
#line 3455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(pLocal4, "proxy"))
    {
        return;
    }
    void* pLocal5 = sub_000000014039C750(pArg1->n04, 4);
    if (!pLocal5)
    {
        pLocal5 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
    }
    int nLocal6 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD8A);
    if (!sub_0000000140C6BCC0(pLocal4, nLocal6))
    {
        sub_0000000140C6BD10((UNIT*)pLocal4, (UNIT*)pLocal5);
    }
    unsigned char nLocal7 = (unsigned char)sub_0000000140C6C240(tLocal3.n04, tLocal3.n06);
    sub_0000000140C6BC20(pLocal4, nLocal6, nLocal7);
}
