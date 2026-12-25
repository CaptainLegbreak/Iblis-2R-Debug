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

bool sub_00000001408DB8B0(D2AssertSite*, const char*, ...);   // 0x00000001408DB8B0
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001408DB8B0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_143E94910_1;
struct Object_143E94B30;
struct Object_143E94B30_1;
struct Object_143E94CC0;
struct Object_143E94B30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                      // 0xB0
};
struct Object_143E94B30
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143E94CC0
{
    char _unk0x00[0x8];
    int nNumItems;                          // 0x08
    char _unk0x0C[0x50014];
    Object_143E94910_1* p50020;             // 0x50020
};
struct Object_143E94910_1
{
    char _unk0x00[0x18];
    Object_143E94B30* p18;                  // 0x18
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_143E94910_1* p30;                // 0x30
};

bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
void sub_0000000143E94910(Object_143E94CC0*, Object_143E94910_1*);   // 0x0000000143E94910
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0

// 0x0000000143E94B30
void sub_0000000143E94B30(Object_143E94CC0* ptCache)
{
    Object_143E94910_1* pLocal1 = ptCache->p50020;
    int iterations = 0;
    while (pLocal1)
    {
        Object_143E94910_1* pLocal2 = pLocal1->p30;
        if (!(pLocal1->n20 & 2))
        {
            Object_143E94B30* ptHashTableElement = pLocal1->p18;
#line 2204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
            if (BC_VERIFIED(ptHashTableElement, "ptHashTableElement"))
            {
                Object_143E94B30_1* pLocal3 = (Object_143E94B30_1*)sub_0000000143EA56C0(&ptHashTableElement->n20);
                if (pLocal3 && (sub_0000000143EA01D0(&pLocal3->nB0) && sub_0000000140490EA0(sub_0000000143EA0290(&pLocal3->nB0)) || pLocal3->n20 & 1))
                    sub_0000000143E94910(ptCache, pLocal1);
            }
        }
        pLocal1 = pLocal2;
        ++iterations;
#line 2223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        if (!BC_VERIFIED_MESSAGE(iterations <= ptCache->nNumItems, "iterations <= ptCache->nNumItems", "Encountered more async items than counted by the cache. The list is likely corrupt"))
            break;
    }
}
