// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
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
        return sub_0000000140608A10((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct LootFilterString;
struct Object_14069E350;
struct Object_1416AF620;
struct Object_1416AF620
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14069E350
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_00000001416B0720(void*);   // 0x00000001416B0720
void* sub_00000001416B0830(void*, int);   // 0x00000001416B0830

// 0x00000001416AF620
void sub_00000001416AF620(Object_14069E350* pArg1)
{
    if (pArg1->nD0)
    {
        void* pLocal1 = nullptr;
        for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_000000014069E350(pArg1); ++nLocal2)
        {
            void* rowWidget = sub_00000001416B0830(pArg1, nLocal2);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TableWidget.cpp"
            if (BC_VERIFIED_MESSAGE(rowWidget, "rowWidget", "All children of a table must be TableRowWidgets."))
            {
                void* pLocal3 = sub_00000001416B0720(rowWidget);
                if (pLocal3)
                {
                    if (pLocal1)
                    {
                        void* pLocal4 = sub_0000000140699950(pLocal3);
                        sub_0000000140387B90((LootFilterString*)(&((Object_1416AF620*)sub_00000001406A3DB0(pLocal1))->n30), pLocal4);
                        void* pLocal5 = sub_0000000140699950(pLocal1);
                        sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(pLocal3), pLocal5);
                    }
                    pLocal1 = pLocal3;
                }
            }
        }
    }
}
