// iblis: std:c++17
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

struct Object_140724760;
struct Object_140724760_1;
struct UNIT;
struct Object_140724760_1
{
    int n00;                                // 0x00
};
struct Object_140724760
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void* Slot25(void*);
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_00000001403851E0(void*, void*);   // 0x00000001403851E0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* GetItemInCursor();   // 0x000000014054CA80
void sub_0000000140551CD0(void*, void*, unsigned char, unsigned char, void*);   // 0x0000000140551CD0
void sub_00000001405534D0(void*, unsigned int);   // 0x00000001405534D0
void sub_00000001405535C0(void*, void*, int);   // 0x00000001405535C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
int sub_00000001406509C0(void*);   // 0x00000001406509C0
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440

// 0x0000000140724760
void sub_0000000140724760(Object_140724760* pArg1, Object_140724760_1* pArg2)
{
    UNIT* itemInCursor = (UNIT*)GetItemInCursor();
#line 563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFIED(itemInCursor && ITEMSIsBeltable(itemInCursor), "itemInCursor && ITEMSIsBeltable(itemInCursor)"))
    {
        if (!sub_00000001406509C0(itemInCursor))
        {
            if (sub_00000001404032B0(22))
            {
                void* pLocal1 = pArg1->Slot25(pArg2);
                if (pLocal1)
                    sub_00000001405535C0(itemInCursor, pLocal1, pArg2->n00);
                else
                    sub_00000001405534D0(itemInCursor, pArg2->n00);
                sub_0000000140601530(sub_000000014064FEF0(itemInCursor), nullptr, 0, 0, 0);
                return;
            }
            unsigned char nLocal2 = 0;
            void* pLocal3;
            void* pLocal4 = &pLocal3;
            void* pLocal5 = sub_00000001403851E0(pLocal4, &pArg2->n00);
            UNIT* pLocal6 = UnitGetControl(sub_0000000140367E00());
            sub_0000000140551CD0(itemInCursor, pLocal6, 255, 0, pLocal5);
        }
    }
}
