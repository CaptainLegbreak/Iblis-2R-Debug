// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001416B05E0(D2AssertSite*, const char*, ...);   // 0x00000001416B05E0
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
        return sub_00000001416B05E0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_14038FF10;
struct Object_14069E350;
struct Object_14038FF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0C20(void*, int);   // 0x00000001415B0C20
float sub_00000001415B0CE0(void*, int);   // 0x00000001415B0CE0
void* sub_00000001416B0830(void*, int);   // 0x00000001416B0830

// 0x00000001416AF490
void sub_00000001416AF490(Object_14069E350* pArg1, int nArg2, unsigned char nArg3)
{
    Object_14038FF10* rowWidget = (Object_14038FF10*)sub_00000001416B0830(pArg1, nArg2);
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TableWidget.cpp"
    if (BC_VERIFIED_MESSAGE(rowWidget, "rowWidget", "Row not found."))
    {
        if (sub_000000014038FF10(rowWidget) != nArg3)
        {
            rowWidget->Slot9(*(bool*)&nArg3);
            rowWidget->Slot10(*(bool*)&nArg3);
            for (int nLocal1 = nArg2 + 1; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_000000014069E350(pArg1); ++nLocal1)
            {
                void* pLocal2 = sub_00000001416B0830(pArg1, nLocal1);
                if (pLocal2)
                {
                    int nLocal3 = (nArg3 ? 1 : -1) * sub_00000001408DC000(rowWidget);
                    sub_00000001415B0C20(pLocal2, sub_000000014069E540(pLocal2) + nLocal3);
                    sub_00000001415B0CE0(pArg1, sub_00000001408DC000(pArg1) + nLocal3);
                }
            }
        }
    }
}
