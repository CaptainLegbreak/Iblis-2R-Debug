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

struct Object_140A6A870;
struct Object_140A6A870_1;
struct Object_140A6A870_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B;
    int _unk0x0C;
    Object_140A6A870_1* p10;                // 0x10
};
struct Object_140A6A870
{
    char _unk0x00[0x68];
    Object_140A6A870_1* p68;                // 0x68
    Object_140A6A870_1* p70;                // 0x70
    int n78;                                // 0x78
};

void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
void* sub_0000000140A7B0A0(void*);   // 0x0000000140A7B0A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A6A870
void* sub_0000000140A6A870(Object_140A6A870* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    void* stash = sub_0000000140A6AB90(pArg1, nArg2);
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    if (!BC_VERIFIED(!stash, "!stash"))
        return nullptr;
    Object_140A6A870_1* pLocal1 = (Object_140A6A870_1*)sub_0000000140A7B0A0(sub_0000000141A00380());
    Object_140A6A870_1 tLocal2;
    tLocal2.n00 = nArg2;
    tLocal2.n04 = nArg3;
    tLocal2.n08 = nArg4;
    tLocal2.n09 = nArg5;
    tLocal2.n0A = nArg6;
    tLocal2.p10 = nullptr;
    *pLocal1 = tLocal2;
    if (pArg1->p70)
        pArg1->p70->p10 = pLocal1;
    else
        pArg1->p68 = pLocal1;
    pArg1->p70 = pLocal1;
    ++pArg1->n78;
    return pLocal1;
}
