// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2ClientGlobalsStrc;
struct Object_14064FA50;
struct Object_14064FA50_1;
struct UNIT;
struct Object_14064FA50_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_14064FA50
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
bool sub_0000000140C6BCC0(void*, int);   // 0x0000000140C6BCC0
bool sub_0000000140C6BD10(void*, void*);   // 0x0000000140C6BD10
void* sub_0000000140C6BF30(void*, int);   // 0x0000000140C6BF30

// 0x000000014064FA50
void sub_000000014064FA50(Object_14064FA50* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    Object_14064FA50_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* proxy = sub_000000014039C750(pArg1->n09, pArg1->n08);
#line 3422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFIED(proxy, "proxy"))
        return;
    UNIT* hItem = (UNIT*)sub_000000014039C750(pArg1->n04, 4);
#line 3428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFIED(hItem, "hItem"))
        return;
    int nLocal4 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD69);
    if (!sub_0000000140C6BCC0(proxy, nLocal4))
        sub_0000000140C6BD10(proxy, hItem);
    sub_0000000140C6BF30(proxy, nLocal4);
}
