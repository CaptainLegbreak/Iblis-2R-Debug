// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CCBEC0;
struct Object_140CCBEC0_1;
struct Object_140CCBEC0_2;
struct Object_140CCBEC0_3;
struct UNIT;
struct Object_140CCBEC0_3
{
    void* _unk0x00[7];
};
struct Object_140CCBEC0_2
{
    char _unk0x00[0x5818];
    unsigned char n5818;                    // 0x5818
    char _unk0x5819[0x15297];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140CCBEC0_1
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
    virtual void* Slot14();
};
struct Object_140CCBEC0
{
    char _unk0x00[0x28];
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
int sub_0000000140CE0350(void*, void*, void*, unsigned char);   // 0x0000000140CE0350
void* sub_0000000140CFDA20(void*, void*, void*, void*);   // 0x0000000140CFDA20
void* sub_0000000140CFDD50(void*, void*);   // 0x0000000140CFDD50
void* sub_0000000140CFDF10(void*, void*);   // 0x0000000140CFDF10
void* sub_0000000140D08BC0(void*, int, void*, void*);   // 0x0000000140D08BC0

// 0x0000000140CCBEC0
int sub_0000000140CCBEC0(Object_140CCBEC0_2* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 5441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 36, "len == sizeof(command)");
    Object_140CCBEC0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    Object_140CCBEC0_1* pLocal2 = (Object_140CCBEC0_1*)sub_0000000140BA3EF0(&pArg1->n1AAB0);
    void* pLocal3 = pLocal2->Slot14();
    int nLocal4 = sub_0000000140CE0350(pArg1, pArg2, &tLocal1, 0);
    if (nLocal4 != 4)
        return nLocal4;
    void* pLocal5 = &pArg1->n5818;
    Object_140CCBEC0_3 tLocal6;
    void* pLocal7;
    void* pLocal8 = sub_0000000140CFDF10(&pLocal7, sub_0000000140D08BC0(&tLocal6, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x154D), &pArg1, &tLocal1));
    void* pLocal9;
    void* pLocal10 = sub_0000000140CFDD50(&pLocal9, &pLocal3);
    sub_0000000140CFDA20(pLocal5, g_0000000145BDCC78, pLocal10, pLocal8);
    return 0;
}
