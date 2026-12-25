// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2LogLockStrc;
struct Object_14149D4B0;
struct Object_14149D4B0_1;
struct Object_14149D4B0_2;
struct Object_14149D4B0_3;
struct Object_14149D4B0_4;
struct Object_14149D4B0_5;
struct Object_14149D8A0;
struct Object_14149D4B0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14149D4B0_4
{
    void* _unk0x00[4];
};
struct Object_14149D4B0_3
{
    void* _unk0x00[3];
};
struct Object_14149D4B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14149D4B0_1
{
    void* _unk0x00[3];
};
struct Object_14149D4B0
{
    void* _unk0x00[3];
};
struct Object_14149D8A0
{
    void sub_000000014149D8A0();   // 0x000000014149D8A0
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x77];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x142F];
    unsigned char n1570;                    // 0x1570
    char _unk0x1571[0x230];
    unsigned char n17A1;                    // 0x17A1
};

void sub_00000001414A4120(void*);   // 0x00000001414A4120
bool sub_00000001414C48A0(void*, void*);   // 0x00000001414C48A0
void* sub_00000001414C6360(void*);   // 0x00000001414C6360
void* sub_00000001414C6520(void*);   // 0x00000001414C6520
bool sub_00000001414CBC60(void*);   // 0x00000001414CBC60
void* sub_00000001414D2770(void*, void*);   // 0x00000001414D2770
void sub_00000001414D3780(void*);   // 0x00000001414D3780
void* sub_00000001414D4AE0(void*, void*);   // 0x00000001414D4AE0
void sub_000000014185D5A0(void*);   // 0x000000014185D5A0
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700

// 0x000000014149D4B0
void sub_000000014149D4B0(Object_14149D8A0* pArg1)
{
    if (!pArg1->n17A1)
        return;
    pArg1->sub_000000014149D8A0();
    sub_00000001437AC700((D2LogLockStrc*)(&pArg1->n138));
    sub_000000014378F680(&pArg1->n140);
    sub_00000001414A4120(pArg1);
    void* pLocal1 = &pArg1->nA0;
    Object_14149D4B0 tLocal2;
    sub_00000001414D2770(pLocal1, &tLocal2);
    Object_14149D4B0_1 tLocal3;
    sub_00000001414D4AE0(pLocal1, &tLocal3);
    for (; sub_00000001414C48A0(&tLocal2, &tLocal3); sub_00000001414C6520(&tLocal2))
    {
        Object_14149D4B0_2* pLocal4 = (Object_14149D4B0_2*)sub_00000001414C6360(&tLocal2);
        sub_000000014185D5A0(&pLocal4->n08);
    }
    sub_00000001414D3780(&pArg1->nA0);
    void* pLocal5 = &pArg1->nC0;
    Object_14149D4B0_3 tLocal6;
    sub_00000001414D2770(pLocal5, &tLocal6);
    Object_14149D4B0_4 tLocal7;
    sub_00000001414D4AE0(pLocal5, &tLocal7);
    for (; sub_00000001414C48A0(&tLocal6, &tLocal7); sub_00000001414C6520(&tLocal6))
    {
        Object_14149D4B0_5* pLocal8 = (Object_14149D4B0_5*)sub_00000001414C6360(&tLocal6);
        sub_000000014185D5A0(&pLocal8->n08);
    }
    sub_00000001414D3780(&pArg1->nC0);
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    D2_ASSERT_TEXT(sub_00000001414CBC60(&pArg1->n1570), "m_physicsMeshAssetCache.Empty()");
}
