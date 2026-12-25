// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416FDCB0;
struct Object_14483FEA0;
struct Object_14483FEA0_1;
struct Object_14483FEA0_2;
struct Object_14483FEA0
{
    void* _unk0x00[2];
};
struct Object_14483FEA0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                  // 0xA0
};
struct Object_14483FEA0_2
{
    long long _unk0x00[10];
};

void* sub_00000001416FDCB0(Object_1416FDCB0*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_000000014481AB00(void*, void*);   // 0x000000014481AB00
void sub_00000001448430A0(void*, void*, void*);   // 0x00000001448430A0
void sub_0000000144854A20(void*);   // 0x0000000144854A20
void* sub_00000001448552D0(void*);   // 0x00000001448552D0
void* sub_0000000144A596C0(void*);   // 0x0000000144A596C0
void sub_0000000144A5BEE0(void*, void*);   // 0x0000000144A5BEE0
void* sub_0000000144A5C440(void*, void*);   // 0x0000000144A5C440

// 0x000000014483FEA0
void* sub_000000014483FEA0(Object_14483FEA0_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg4)
    {
        Object_14483FEA0 tLocal1;
        sub_000000014481AB00(pArg4, sub_00000001416FDCB0((Object_1416FDCB0*)(&tLocal1), &pArg1->n70));
        sub_00000001416FDD60(&tLocal1);
    }
    Object_14483FEA0_2 tLocal2;
    sub_00000001448430A0(&tLocal2, &pArg1->nA0, pArg2);
    void* pLocal3 = sub_0000000144A596C0(sub_00000001448552D0(&pArg1->n68));
    void* pLocal4 = sub_0000000144A5C440(pLocal3, &tLocal2);
    if (!pLocal4 && nArg3)
    {
        void* pLocal5 = sub_0000000144A596C0(sub_00000001448552D0(&pArg1->n68));
        sub_0000000144A5BEE0(pLocal5, &tLocal2);
        void* pLocal6 = sub_0000000144A596C0(sub_00000001448552D0(&pArg1->n68));
        pLocal4 = sub_0000000144A5C440(pLocal6, &tLocal2);
    }
#line 1296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp"
    D2_ASSERT_TEXT((!nArg3 || pLocal4), "!createIfMissing || nullptr != record");
    void* pLocal7 = pLocal4;
    sub_0000000144854A20(&tLocal2);
    return pLocal7;
}
